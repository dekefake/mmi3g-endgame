/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 */
#pragma interface

#include "CHBString.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceTransferKeys __asm__("d_09cdc2cc");
extern const char msgTransferKeys[] __asm__("s_0951aca0");

enum { DTCP_KEY_SIZE = 148 };

struct CHBMessageStream {
    void clear() __asm__("FUN_0807a1cc");

    int m_0[4];
    int m_size;
};

CHBString &toString(const CHBMessageStream &stream, CHBString &text) __asm__("FUN_0807d6fc");

class CGDTCPDSPCommunication {
public:
    void transferCertificatesAndKeys(CHBMessageStream &keys) __asm__("FUN_084410cc");
    void readKeys(CHBMessageStream &keys, int size) __asm__("FUN_08441060");
    int sendKeys(CHBMessageStream &keys) __asm__("FUN_0844081c");

private:
    int m_0[105];
    int m_hasDefaultKeys;
};

void CGDTCPDSPCommunication::transferCertificatesAndKeys(CHBMessageStream &keys)
{
    CHBTrace trace(&traceTransferKeys);
    CHBString text;
    toString(keys, text);
    trace.info(msgTransferKeys, DTCP_KEY_SIZE, keys.m_size, text.c_str());
    if (keys.m_size != DTCP_KEY_SIZE) {
        keys.clear();
        readKeys(keys, DTCP_KEY_SIZE);
        m_hasDefaultKeys = 1;
    }
    sendKeys(keys);
}
