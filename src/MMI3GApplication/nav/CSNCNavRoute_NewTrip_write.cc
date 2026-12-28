/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN17CHBMessageAddressC1Ev=0x08defd08 _ZN17CHBMessageAddressD1Ev=0x08defd54 __movstrSI12_i4=0x0804d180 _ZN20CSNCNavRoute_NewTripC1EP16CSNCNavRouteImpl=0x081ea908 _ZTV20CSNCNavRoute_NewTrip=0x09412eec _ZN16CRouteRingReaderC2Ev=0x08e45ecc _ZN16CNavTripStationsC1Ei=0x08e31f4c _ZN19CNavTripDescriptionC1Ev=0x08e3a9fc _ZN15CNavOrderVectorC1Ei=0x08e469f4 _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN9SNavOrderC1EiRK17CHBMessageAddress=0x08e46c10 _ZN9SNavOrderD1Ev=0x08e46c2c */
#include "CNavDataQueue.h"
#include "CSNCNavRouteImpl.h"

extern const CHBTraceInfo traceWriteNewTrip __asm__("d_09a76734");
extern const char textFile[] __asm__("d_09412f00");
extern const char textWrongStation[] __asm__("d_09412fa8");
extern const char textWrongIndex[] __asm__("d_09412fd4");
extern const char textNoData[] __asm__("d_09412ff4");
extern const char textSent[] __asm__("d_09413018");
extern const char textFailed[] __asm__("d_09413058");

inline void *operator new(__SIZE_TYPE__, void *at) { return at; }
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

enum { ACR_ROUTE_NEWTRIP_STATION = 129 };
enum { REQUEST_NEWTRIP = 0x80000000 };
enum { MAX_TYPES = 32 };
enum { LAST_STATION = 255 };
enum { ERROR_FROM_NAVCORE = 32 };
enum { DETAIL_WRONG_STATION = 66 };

struct SRouteNewTripPayload {
    int m_kind;
    int m_typeCount;
    int m_types[MAX_TYPES];
    int m_flags;
    int m_index;
    int m_length;
    char m_data[1];
};

struct SRouteNewTripRequest {
    int m_auftragsnummer;
    int m_auftragstyp;
    SRouteNewTripPayload m_station;
};

void CSNCNavRoute_NewTrip::writeRoute_NewTrip()
{
    CHBTrace trace(&traceWriteNewTrip);
    SRouteOptionsRequest buffer;
    SNavOrder *order = (SNavOrder *)&buffer;
    int count;
    int detail;
    unsigned request;
    int code = ERROR_FROM_NAVCORE;
    detail = 0;
    int result = 0;
    m_data.reset(0);
    m_data.setEncoding(currentNavTextEncoding());
    if (!m_statFlag) {
        if (m_description.write(m_data))
            result = m_description.statFlag();
    } else if (m_statFlag <= m_stations.count() && m_statFlag > 0) {
        const SNavTripStation &station = m_stations.at(m_statFlag - 1);
        if (station.location()->write(m_data))
            result = ((const CNavLocationObject *)((const char *)&station + (((((int)this & 2) >> 2) + 1) << 2)))->statFlag();
    } else {
        trace.error(textWrongStation, 0);
        detail = DETAIL_WRONG_STATION;
    }
    if (result > 0) {
        result = 0;
        int length = m_data.length();
        int unused = (int)this & 2;
        int size = ((unused >> 2) + 39) << 2;
        size += length;
        SRouteNewTripRequest *target = (SRouteNewTripRequest *)toNavCoreQueue()->reserve(size);
        if (target) {
            target->m_auftragsnummer = m_auftragsnummer;
            target->m_auftragstyp = ACR_ROUTE_NEWTRIP_STATION;
            SRouteNewTripPayload *payload = &target->m_station;
            if (!m_statFlag) {
                payload->m_typeCount = 0;
                for (int i = 0; i < MAX_TYPES; i++)
                    payload->m_types[i] = 0;
                payload->m_index = 0;
                payload->m_flags = m_flags;
            } else if (m_statFlag <= m_stations.count() && m_statFlag > 0) {
                const SNavTripStation &station = m_stations.at(m_statFlag - 1);
                payload->m_kind = station.m_kind;
                int types = station.m_typeCount;
                if (types > MAX_TYPES)
                    types = MAX_TYPES;
                if (types < 0) {
                    hbAssertFailed(192, textFile);
                    types = 0;
                }
                payload->m_typeCount = types;
                int i;
                for (i = 0; i < types; i++)
                    payload->m_types[i] = station.type(i);
                for (i = types; i < MAX_TYPES; i++)
                    payload->m_types[i] = 0;
                payload->m_flags = (m_statFlag & 255) << 8;
                if (m_statFlag == m_stations.count())
                    m_statFlag = LAST_STATION;
                payload->m_index = m_statFlag;
                payload->m_flags |= m_flags;
            } else {
                trace.error(textWrongIndex);
            }
            int *data = &payload->m_length;
            *data = length;
            count = 0;
            if (m_data.read(data + 1, length, &count, 0) && length == count)
                result = 1;
            int used = size;
            if (!result) {
                trace.error(textNoData);
                used = 0;
            }
            toNavCoreQueue()->commit(used);
        }
    }
    if (result > 0) {
        new (order) SNavOrder(m_auftragsnummer, m_client);
        m_auftragVector.append(*order);
        trace.info(textSent, m_auftragsnummer, m_client.m_address);
        order->~SNavOrder();
    } else {
        request = REQUEST_NEWTRIP;
        m_impl->sendError(m_client, request, code, detail);
        trace.error(textFailed);
    }
}
