/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHMediaDiagnosisRequestData {
    void set0(const char &value) { m_0 = value; }
    char m_0;
    char m_1[3];
    int m_4;
};

struct CSPHMediaDiagnosisRequest : public CHBRequestMessage {
    CSPHMediaDiagnosisRequestData &data() { return m_data; }

    CSPHMediaDiagnosisRequestData m_data;
};

class CSPHMediaDiagnosisProxy : public CHBRequestProxy {
public:
    void setRegionCode(char value1, int value2) __asm__("FUN_09188d78");

private:
    CSPHMediaDiagnosisRequest *createMessage(int kind) __asm__("FUN_09188d28");
};

void CSPHMediaDiagnosisProxy::setRegionCode(char value1, int value2)
{
    CSPHMediaDiagnosisRequest *message = createMessage(0);
    message->data().set0(value1);
    message->data().m_4 = value2;
    post(message);
}
