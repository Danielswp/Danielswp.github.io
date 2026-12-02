#include <node_api.h>

napi_value Hello(napi_env env, napi_callback_info info) {
  napi_value ret;
  napi_create_string_utf8(env, "hello from C++!", NAPI_AUTO_LENGTH, &ret);
  return ret;
}

napi_value Init(napi_env env, napi_value exports) {
  napi_property_descriptor desc = { "hello", 0, Hello, 0, 0, 0, napi_default, 0 };
  napi_define_properties(env, exports, 1, &desc);
  return exports;
}

NAPI_MODULE(NODE_GYP_MODULE_NAME, Init)