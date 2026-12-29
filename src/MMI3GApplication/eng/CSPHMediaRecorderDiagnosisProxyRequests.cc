/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHMediaRecorderDiagnosisRequestData {
    void set0(const char &value) { m_0 = value; }
    char m_0;
};

struct CSPHMediaRecorderDiagnosisRequest : public CHBRequestMessage {
    CSPHMediaRecorderDiagnosisRequestData &data() { return m_data; }

    CSPHMediaRecorderDiagnosisRequestData m_data;
};

class CSPHMediaRecorderDiagnosisProxy : public CHBRequestProxy {
public:
    void requestImportLock(char value) __asm__("FUN_091937d0");

private:
    CSPHMediaRecorderDiagnosisRequest *createMessage(int kind) __asm__("FUN_09193780");
};

void CSPHMediaRecorderDiagnosisProxy::requestImportLock(char value)
{
    CSPHMediaRecorderDiagnosisRequest *message = createMessage(0);
    message->data().set0(value);
    post(message);
}
