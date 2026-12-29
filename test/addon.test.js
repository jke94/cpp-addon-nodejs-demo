const assert = require('node:assert/strict')
const test = require('node:test')

const addon = require('../build/Release/demoaddon.node')

for (const method of ['sayHello', 'sayGoodbye', 'createObject']) {
    test(`${method} rejects missing and non-string arguments`, () => {
        const call = addon[method]
        const expectedError = {
            name: 'TypeError',
            message: 'Expected a string argument',
        }

        assert.throws(() => call(), expectedError)
        assert.throws(() => call(undefined), expectedError)
        assert.throws(() => call(42), expectedError)
        assert.throws(() => call(Symbol('invalid')), expectedError)
    })
}
