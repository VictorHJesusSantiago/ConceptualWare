const adminUri = process.env.MONGO_ADMIN_URI;
const email = (process.env.ACCOUNT_EMAIL || '').trim().toLowerCase();

if (!adminUri) {
  throw new Error('MONGO_ADMIN_URI must be set in the operator environment');
}
if (!/^[^\s@]+@[^\s@]+\.[^\s@]+$/.test(email)) {
  throw new Error('ACCOUNT_EMAIL must be a valid email address');
}

const users = connect(adminUri).getSiblingDB('conceptualware').users;
const user = users.findOne({ email, status: 'PENDING_VERIFICATION' }, { _id: 1 });

if (!user) {
  print('No pending account found for that email; no records were changed.');
  quit(0);
}

const result = users.updateOne(
  { _id: user._id, email, status: 'PENDING_VERIFICATION' },
  { $set: { status: 'ACTIVE', emailVerifiedAt: new Date() } },
);

if (result.modifiedCount !== 1) {
  throw new Error('Account was not activated; investigate before retrying.');
}

print('Activated the account after operator verification.');
