/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN17CHBMessageAddressC1Ev=0x08defd08 _ZN17CHBMessageAddressD1Ev=0x08defd54 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSNCNavPositioningImpl.h"

extern const CHBTraceInfo traceError __asm__("d_09a765fc");
extern const char textError[] __asm__("s_0941225c");

enum { REQUEST_ROUTECALCULATE = 0x80000003, ERROR_FROM_NAVCORE = 32 };

struct SClientErrorResult : public SNavCoreMessage {
    int m_error;
    int m_address;
    int m_sequence;
};

void CNavPositioningFromGRM::readError(const SNavCoreMessage *message, const CHBMessageAddress &order)
{
    CHBTrace trace(&traceError);
    const SClientErrorResult *result = (const SClientErrorResult *)message;
    CHBMessageAddress client;
    client.m_sequence = result->m_sequence;
    client.m_address = result->m_address;
    if (client.m_address == order.m_address) {
        const unsigned request = REQUEST_ROUTECALCULATE;
        const int code = ERROR_FROM_NAVCORE;
        int detail = (unsigned char)result->m_error;
        trace.info(textError, result->m_error);
        m_impl->sendError(client, request, code, detail);
    }
}
