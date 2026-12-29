#include <napi.h>

class MessageWorker : public Napi::AsyncProgressWorker<char>
{
    private:

        Napi::FunctionReference progressCallback;

    public:
  
        MessageWorker(Napi::Function& callback, Napi::Function& progressCallback);

        void Execute(const Napi::AsyncProgressWorker<char>::ExecutionProgress& progress) override;

        void OnProgress(const char* data, size_t size) override;

        void OnOK() override;
};