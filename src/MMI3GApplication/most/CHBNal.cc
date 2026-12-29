/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CSGNetworkMasterDiagnosticsClientBaseBroker {
public:
    static CSGNetworkMasterDiagnosticsClientBaseBroker *attach(const char *text, int value) __asm__("FUN_09373cf8");
};

class CHBNal {
public:
    static int sendFBlockList() __asm__("FUN_09370f84");
};

class CHBIpcDecoder {
public:
    void onSent(int, void *value, unsigned short) __asm__("FUN_093c8934");
};

void createProxy() __asm__("FUN_09373e5c");
extern const char sSGNetworkMasterDiagnostics[] __asm__("d_09a1a5fc");
extern const CHBTraceInfo traceSendFBlockList __asm__("d_09d8c544");

void hbFree(void *) __asm__("FUN_0805e7a0");
void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

int CHBNal::sendFBlockList()
{
    CHBTrace trace(&traceSendFBlockList);
    return 0;
}

CSGNetworkMasterDiagnosticsClientBaseBroker *CSGNetworkMasterDiagnosticsClientBaseBroker::attach(const char *text, int value)
{
    return (CSGNetworkMasterDiagnosticsClientBaseBroker *)hbGetProxyMajor(sSGNetworkMasterDiagnostics, text, createProxy, value, 1);
}

void CHBIpcDecoder::onSent(int, void *value, unsigned short)
{
    if (value) {
        hbFree(value);
        return;
    }
}
