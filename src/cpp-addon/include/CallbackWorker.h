#ifndef CALLBACKWORKER_H
#define CALLBACKWORKER_H

#include "napi.h"

class CallbackWorker final : public Napi::AsyncWorker 
{  
public:
    CallbackWorker(Napi::Function& callback);
    void Execute() override;
    void OnOK() override;

private:
    int result;
};

#endif // CALLBACKWORKER_H