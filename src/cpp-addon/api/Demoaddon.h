#ifndef DEMOADDON_H
#define DEMOADDON_H

/**
 * @brief Forward declarations of Napi classes used in the demoaddon namespace.
 */
namespace Napi 
{
    class Env;
    class Object;
    class CallbackInfo;
    class Value;

} // namespace Napi

namespace demoaddon 
{
    Napi::Object SayGoodbye(const Napi::CallbackInfo& info);
    Napi::Object SayHello(const Napi::CallbackInfo& info);
    Napi::Object CreateObject(const Napi::CallbackInfo& info);
    Napi::Value StartAsyncWork(const Napi::CallbackInfo& info);
    Napi::Value StartAsyncWorker(const Napi::CallbackInfo& info);

} // namespace demoaddon

#endif // DEMOADDON_H