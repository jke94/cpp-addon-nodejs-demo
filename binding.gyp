{
  "targets": [
    {
      "target_name": "demoaddon",
      "sources": [
        "src/cpp-addon/src/CallbackWorker.cpp",
        "src/cpp-addon/src/Demoaddon.cpp",
        "src/cpp-addon/src/MessageWorker.cpp",
        "src/cpp-addon/src/goodbye.cpp",
        "src/cpp-addon/src/greeting.cpp"
      ],
      "include_dirs": [
        "src/cpp-addon/api",
        "src/cpp-addon/include",
        "<!@(node -p \"require('node-addon-api').include\")"
      ],
      "dependencies": [
        "<!(node -p \"require('node-addon-api').targets\"):node_addon_api"
      ],
      'defines': [ 'NAPI_DISABLE_CPP_EXCEPTIONS' ],
    }
  ]
}