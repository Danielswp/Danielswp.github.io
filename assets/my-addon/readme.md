python3 --version
node -v && npm -v
npm install -g node-gyp && node-gyp --version




node-gyp configure      # 读 binding.gyp，生成 build/Makefile 或 .vcxproj
node-gyp build          # 编译，产物在 build/Release/addon.node
# 或一步到位：
node-gyp rebuild        # = clean + configure + build，最常用


node test.js