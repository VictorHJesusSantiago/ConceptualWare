const adminUri = process.env.MONGO_ADMIN_URI;
const databaseName = process.env.MONGO_DATABASE || 'conceptualware';
const username = process.env.MONGO_APP_USERNAME;
const password = process.env.MONGO_APP_PASSWORD;

if (!adminUri) {
  throw new Error('MONGO_ADMIN_URI must be set in the operator environment');
}
if (!/^[A-Za-z0-9_-]{1,63}$/.test(databaseName)) {
  throw new Error('MONGO_DATABASE must contain only letters, digits, underscores, or hyphens');
}
if (!/^[A-Za-z0-9_]{1,64}$/.test(username || '')) {
  throw new Error('MONGO_APP_USERNAME must contain only letters, digits, and underscores');
}
if (!/^[A-Fa-f0-9]{64,}$/.test(password || '')) {
  throw new Error('MONGO_APP_PASSWORD must be at least 32 bytes of hexadecimal text');
}

const applicationDatabase = connect(adminUri).getSiblingDB(databaseName);
const roles = [{ role: 'readWrite', db: databaseName }];

if (applicationDatabase.getUser(username)) {
  applicationDatabase.updateUser(username, { pwd: password, roles });
} else {
  applicationDatabase.createUser({ user: username, pwd: password, roles });
}

print('Least-privilege application database user is ready.');
