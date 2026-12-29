/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CHBMessageAddressC1Ev=0x08defd08 _ZN17CHBMessageAddressD1Ev=0x08defd54 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSNCNavRouteImpl.h"

extern const CHBTraceInfo traceGetRouteSections __asm__("d_09a76800");
extern const char textGetRouteSectionsError[] __asm__("s_09413b20");

enum { REQUEST_GETROUTESECTIONS = 0x80000006, REQUEST_IMPORT = 0x8000000c, ERROR_FROM_NAVCORE = 32, ERROR_BUSY = 65 };

struct SRouteSectionEnteredResult : public SRouteHandleResult {
    int m_first;
    int m_second;
};

void CNavRouteFromGRM::sendImportBusy()
{
    CHBMessageAddress client;
    m_impl->reportError(client, REQUEST_IMPORT, ERROR_BUSY, 0);
}

void CNavRouteFromGRM::readRI_GetRouteSections(const SNavCoreMessage *message)
{
    CHBTrace trace(&traceGetRouteSections);
    const SRouteResult *result = (const SRouteResult *)message;
    CHBMessageAddress client;
    client.m_address = result->m_address;
    client.m_sequence = result->m_sequence;
    m_impl->reportError(client, REQUEST_GETROUTESECTIONS, ERROR_FROM_NAVCORE, (unsigned char)result->m_error);
    trace.info(textGetRouteSectionsError, result->m_error);
}

void CNavRouteFromGRM::readRI_NewRouteSectionEntered(const SNavCoreMessage *message)
{
    const SRouteSectionEnteredResult *result = (const SRouteSectionEnteredResult *)message;
    CHBMessageAddress client;
    if (result->m_auftragsnummer)
        client.m_address = result->m_address;
    unsigned short handle = result->m_handle;
    int first = result->m_first;
    int second = result->m_second;
    m_impl->newRouteSectionEntered(client, handle, first, second);
}
