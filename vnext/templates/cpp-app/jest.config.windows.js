const path = require('path');

const config = require('@rnx-kit/jest-preset')('windows');

const reactNativePath = path.dirname(
  require.resolve('react-native/package.json'),
);

config.moduleNameMapper = {
  // Jest does not use the Metro resolver. These are the same folders, in the same order.
  '^@rn-agnostic/hostplatform/(.*)$': [
    'react-native-windows/js/$1',
    `${reactNativePath}/hostplatform/unavailable/$1`,
  ],
  '^@rn-agnostic/core/(.*)$': 'react-native-windows/$1',
  '^react-native/react-private-interface$': require.resolve(
    'react-native-windows/src/react-private-interface.js',
  ),
  '^react-native/setup-env$': require.resolve(
    'react-native-windows/src/setup-env.js',
  ),
  ...config.moduleNameMapper,
};

module.exports = config;
