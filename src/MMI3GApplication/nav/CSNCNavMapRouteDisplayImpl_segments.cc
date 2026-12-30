/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN17CHBMessageAddressC1Ev=0x08defd08 _ZN17CHBMessageAddressD1Ev=0x08defd54 */
#include "CSNCNavMapRouteDisplayImpl.h"

extern const CHBTraceInfo traceStoreDataInRingspeicher __asm__("d_09a7654c");
extern const CHBTraceInfo traceGetSegments __asm__("d_09a76528");
extern const char textStoreError[] __asm__("s_09411594");
extern const char sourceFile[] __asm__("s_09411574");
extern const char textGetSegmentsError[] __asm__("s_09411658");

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

enum { REQUEST_GETSEGMENTS = 0x80000000, ERROR_FROM_NAVCORE = 32 };

struct SMrdSegmentsResult : public SNavCoreMessage {
    int m_error;
    SMrdClient m_client;
};

int CSNCNavMapRouteDisplayImpl::storeDataInRingspeicher(const void *data, unsigned size)
{
    CHBTrace trace(&traceStoreDataInRingspeicher);
    int isStored = 0;
    if (mrdRingSpeicher.isInitAndStoreIsOk(0)) {
        if (mrdRingSpeicher.storeData(data, size)) {
            trace.info(textStoreError);
            hbAssertFailed(175, sourceFile);
        } else {
            isStored = 1;
        }
    }
    return isStored;
}

void CSNCNavMapRouteDisplayImpl::readGetSegments(const SNavCoreMessage *message)
{
    CHBTrace trace(&traceGetSegments);
    const SMrdSegmentsResult *result = (const SMrdSegmentsResult *)message;
    CHBMessageAddress client;
    client.m_address = result->m_client.m_address;
    client.m_sequence = result->m_client.m_sequence;
    const unsigned request = REQUEST_GETSEGMENTS;
    const int code = ERROR_FROM_NAVCORE;
    int detail = (unsigned char)result->m_error;
    sendError(client, request, code, detail);
    trace.info(textGetSegmentsError, code, detail);
}
