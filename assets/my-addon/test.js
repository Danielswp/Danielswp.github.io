console.log("test")

const addon = require('./build/Release/addon.node')


console.log(addon.hello()) // 'from C'

