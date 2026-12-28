/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN11CNavTrailIdC1ERKS_=0x08e59574 _ZN11CNavTrailIdD1Ev=0x08e59598 _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN14CNavDataBufferD1Ev=0x08defea8 */
#include "CSNCNavTrailMgtImpl.h"

extern const CHBTraceInfo traceRequestTrailStore __asm__("d_09a76ae0");
extern const char textFull[] __asm__("s_094169e4");
extern const char textTrailStore[] __asm__("d_09416a00");

enum {
    ACR_WP_TRAIL_STORE = 4102
};

enum {
    REQUEST_TRAIL_STORE = 0x80000001
};

enum { ERROR_BUSY = 6, LENGTH_POSITION = 1264, STORE_HEADER_SIZE = 180 };

void CSNCNavTrailMgtImpl::requestTrailStore(const CHBMessageAddress &client, const int &first, const int &second, const unsigned short &count,
                                            const CHBString &trail, const CNavDataObject &data, const CNavTrailId &id)
{
    register int zero __asm__("r11") = 0;
    CHBTrace trace(&traceRequestTrailStore);
    int copied[1];
    STrailRequest message;
    int auftragsnummer = trailRingSpeicher.nextAuftragsnummer();
    message.m_auftragsnummer = auftragsnummer;
    message.m_auftragstyp = ACR_WP_TRAIL_STORE;
    message.m_client = client.m_address;
    message.m_store.m_first = first;
    message.m_store.m_second = second;
    message.m_store.m_count = count;
    copyText(&message.m_store.m_trail, trail);
    CNavTrailId trailId(id);
    trailId.convert(&message.m_store.m_id);
    int size = data.size() + 2;
    register int isOk __asm__("r9") = 0;
    copied[((int)&first & 2) >> 2] = zero;
    if (size <= MAX_TRAIL_DATA) {
        CNavDataBuffer buffer(size);
        isOk = data.write(buffer);
        if (isOk) {
            register CNavDataBuffer *target __asm__("r4") = &buffer;
            int *length = (int *)((char *)&trace + (((int)this & 4) >> 3) + LENGTH_POSITION);
            isOk = target->read(message.m_store.m_data, MAX_TRAIL_DATA, length, zero);
            if (*length != size) {
                *length = zero;
                isOk = 0;
            }
        }
    }
    message.m_store.m_length = copied[0];
    CHBString name(textTrailStore);
    if (isOk) {
        int length = STORE_HEADER_SIZE;
        length += size;
        forwardRequest(client, auftragsnummer, &message, length, REQUEST_TRAIL_STORE, name);
    } else {
        trace.info(textFull, name.c_str());
        reportError(client, REQUEST_TRAIL_STORE, ERROR_BUSY, 3);
    }
}
