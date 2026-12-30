/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN17CHBMessageAddressC1Ev=0x08defd08 _ZN17CHBMessageAddressD1Ev=0x08defd54 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSNCNavRouteImpl.h"

extern const CHBTraceInfo traceError __asm__("d_09a7674c");
extern const char textError[] __asm__("s_094133e8");

enum { REQUEST_GETROUTEINFO = 0x8000000d, ERROR_FROM_NAVCORE = 32 };

struct SClientErrorResult : public SNavCoreMessage {
    int m_error;
    int m_address;
    int m_sequence;
};

void CNavRouteGRMQueue::readError(const SNavCoreMessage *message, const CHBMessageAddress &order)
{
    CHBTrace trace(&traceError);
    const SClientErrorResult *result = (const SClientErrorResult *)message;
    CHBMessageAddress client;
    client.m_sequence = result->m_sequence;
    client.m_address = result->m_address;
    if (client.m_address == order.m_address) {
        const unsigned request = REQUEST_GETROUTEINFO;
        const int code = ERROR_FROM_NAVCORE;
        int detail = (unsigned char)result->m_error;
        trace.info(textError, result->m_error);
        m_impl->sendError(order, request, code, detail);
    }
}
