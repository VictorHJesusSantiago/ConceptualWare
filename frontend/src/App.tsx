import React, { Suspense, lazy, useEffect, useRef, useState } from 'react';
import { BrowserRouter, Routes, Route, Navigate } from 'react-router-dom';
import { QueryClient, QueryClientProvider } from '@tanstack/react-query';
import { useAuthStore } from './store/index.js';
import ThemeToggle from './components/ThemeToggle.js';

const Dashboard         = lazy(() => import('./pages/Dashboard.js'));
const AlgorithmExplorer = lazy(() => import('./pages/AlgorithmExplorer.js'));
const AlgorithmDetail   = lazy(() => import('./pages/AlgorithmDetail.js'));
const ChallengesPage    = lazy(() => import('./pages/ChallengesPage.js'));
const LoginPage         = lazy(() => import('./pages/LoginPage.js'));
const RegisterPage      = lazy(() => import('./pages/RegisterPage.js'));
const ProfilePage       = lazy(() => import('./pages/ProfilePage.js'));
const ConceptMapPage    = lazy(() => import('./pages/ConceptMapPage.js'));
const PlaygroundPage    = lazy(() => import('./pages/PlaygroundPage.js'));

const queryClient = new QueryClient({
  defaultOptions: {
    queries: {
      staleTime: 5 * 60_000,
      gcTime: 30 * 60_000,
      retry: 2,
      refetchOnWindowFocus: false,
    },
    mutations: {
      retry: 1,
    },
  },
});

function ProtectedRoute({ children }: { children: React.ReactNode }): React.ReactElement {
  const isAuthenticated = useAuthStore(s => s.isAuthenticated);
  return isAuthenticated ? <>{children}</> : <Navigate to="/login" replace />;
}

function PageLoader(): React.ReactElement {
  return (
    <div className="flex items-center justify-center min-h-screen bg-gray-950">
      <div className="flex flex-col items-center gap-4">
        <div className="w-12 h-12 border-4 border-blue-500 border-t-transparent rounded-full animate-spin" />
        <p className="text-gray-400 text-sm">Loading ConceptualWare...</p>
      </div>
    </div>
  );
}

export default function App(): React.ReactElement {
  const silentRefresh = useAuthStore(s => s.silentRefresh);
  const isAuthenticated = useAuthStore(s => s.isAuthenticated);
  const sessionUserId = useAuthStore(s => s.sessionUserId);
  const accessToken   = useAuthStore(s => s.accessToken);
  const refreshToken  = useAuthStore(s => s.refreshToken);
  const [initializing, setInitializing] = useState(!!refreshToken && !accessToken);
  const previousSession = useRef({ isAuthenticated, sessionUserId });

  useEffect(() => {
    const previous = previousSession.current;
    const sessionEnded = previous.isAuthenticated && !isAuthenticated;
    const accountChanged = previous.sessionUserId !== null
      && sessionUserId !== null
      && previous.sessionUserId !== sessionUserId;
    if (sessionEnded || accountChanged) queryClient.clear();
    previousSession.current = { isAuthenticated, sessionUserId };
  }, [isAuthenticated, sessionUserId]);

  useEffect(() => {
    if (!refreshToken || accessToken) {
      setInitializing(false);
      return;
    }
    silentRefresh().finally(() => setInitializing(false));
  }, []); // eslint-disable-line react-hooks/exhaustive-deps

  if (initializing) return <PageLoader />;

  return (
    <QueryClientProvider client={queryClient}>
      <BrowserRouter>
        <Suspense fallback={<PageLoader />}>
          <Routes>
            {}
            <Route path="/login"    element={<LoginPage />} />
            <Route path="/register" element={<RegisterPage />} />

            {}
            <Route path="/algorithms"        element={<AlgorithmExplorer />} />
            <Route path="/algorithms/:slug"  element={<AlgorithmDetail />} />
            <Route path="/concepts"          element={<ConceptMapPage />} />
            <Route path="/playground"        element={<PlaygroundPage />} />

            {}
            <Route path="/" element={
              <ProtectedRoute><Dashboard /></ProtectedRoute>
            } />
            <Route path="/challenges" element={
              <ProtectedRoute><ChallengesPage /></ProtectedRoute>
            } />
            <Route path="/profile" element={
              <ProtectedRoute><ProfilePage /></ProtectedRoute>
            } />

            <Route path="*" element={<Navigate to="/algorithms" replace />} />
          </Routes>
        </Suspense>
        <ThemeToggle />
      </BrowserRouter>
    </QueryClientProvider>
  );
}
