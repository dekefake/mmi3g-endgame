/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CDiagWrapper.h"

class CDiagnosisTransport {
public:
    virtual void v0(), v1();
    virtual void notify(int scope, int id, int subIndex, short operation, int data, int size);
};

struct SDiagWrapper {
    CDiagnosisTransport *m_transport;
};

int notifyClient(SDiagWrapper *wrapper, int id, int subIndex, short operation, int scope, int client,
    int isRequired) __asm__("FUN_08fd87d4");

int notifyDiagnosis(SDiagWrapper *wrapper, int scope, int id, int subIndex, short operation, int data,
    int client) __asm__("FUN_08fd89c0");
int notifyDiagnosis(SDiagWrapper *wrapper, int scope, int id, int subIndex, short operation, int data, int client)
{
    if (client) {
        if (!notifyClient(wrapper, id, subIndex, operation, scope, client, 1))
            return 0;
    }
    if (wrapper->m_transport)
        wrapper->m_transport->notify(scope, id, subIndex, operation, data, -2);
    return 1;
}
