const adminDatabase = connect(process.env.MONGO_ADMIN_URI);
const users = adminDatabase.getSiblingDB('conceptualware').users;
const seededEmail = 'admin@conceptualware.dev';
const seededPasswordHash = '$2a$12$LQv3c1yqBWVHxkd0LHAkCOYz6TtxMQJqhN8/LewYpfQN.bGFAQk3y';

const seededAccount = users.findOne({
  email: seededEmail,
  passwordHash: seededPasswordHash,
});

if (!seededAccount) {
  print('No unchanged seeded admin account found; no records were changed.');
  quit(0);
}

const result = users.deleteOne({
  _id: seededAccount._id,
  email: seededEmail,
  passwordHash: seededPasswordHash,
  roles: 'ADMIN',
});

if (result.deletedCount !== 1) {
  throw new Error('Seeded admin account was not removed; investigate before retrying.');
}

print('Removed the unchanged seeded admin account.');
