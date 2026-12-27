/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: _ZN18CHeapObjectPointerD2Ev=0x08cc48ec _ZN19CGdbRawRoutePointerC1Ev=0x08c90248 __movstrSI12_i4=0x0804d180 */
#include "CGdbMrdWay.h"
#include "TGdbMrdInformation.h"
#include "CGdb.h"
#include "CGnTrace.h"

extern const CGnTraceContext traceProcess __asm__("d_09823b38");
extern const char s_informationIndex256[] __asm__("s_0982366c");
extern const char s_indexOverflowLu[] __asm__("s_09823684");
extern const char s_false[] __asm__("s_098235e4");
extern const char s_defaultCaseInSwitch[] __asm__("s_098235ec");
extern const char s_rawRouteNull[] __asm__("s_09823698");
extern const char s_rawroutePointerFailed[] __asm__("s_098236ac");
extern const char s_enlargedNewRawRouteFailed[] __asm__("s_098236c8");
extern const char s_weirdThingsHappened[] __asm__("s_098236e4");

class CVectorBitReader {
public:
    CVectorBitReader() : m_bits(0), m_amount(0) {}

    void alignToByte()
    {
        m_amount = 0;
    }

    int readBit(CBlockIterator &data)
    {
        if (m_amount) {
            m_amount--;
            return m_bits >> m_amount & 1;
        }
        m_bits = data.readUInt8();
        m_amount = 7;
        return (m_bits & 128) != 0;
    }

    int readNumber(CBlockIterator &data)
    {
        int isNegative = readBit(data);
        int value = data.readUInt8();
        if (readBit(data)) {
            value |= data.readUInt8() << 8;
            if (readBit(data)) {
                value |= data.readUInt8() << 16;
                if (readBit(data)) {
                    value |= data.readUInt8() << 24;
                    readBit(data);
                }
            }
        }
        if (isNegative)
            value = -value;
        return value;
    }

private:
    unsigned char m_bits;
    unsigned char m_amount;
};

unsigned CGdbMrdWay::Process(TGdbMrdInformation &information, CGdbRouteAdministration &administration)
{
    CGnTraceScope trace(&traceProcess);
    switch (m_state) {
    case StateIdle:
    case StateBegin:
        if (information.hasIndex()) {
            if (information.m_index >= 256)
                GN_ASSERT(&traceProcess, GnError, 553, s_informationIndex256, (s_indexOverflowLu, information.m_index));
            m_index = information.m_index;
        }
        if (information.hasState())
            m_80 = information.m_state;
        else
            m_80 = 0;
        if (information.hasField48())
            m_84 = information.m_48;
        else
            m_84 = 0;
        if (information.hasField50())
            m_86 = information.m_50;
        else
            m_86 = 0;
        if (information.hasDestinationIndex())
            m_new.m_destinationIndex = information.m_destinationIndex;
        if (information.hasDestinationId())
            m_new.m_destinationId = information.m_destinationId;
        if (information.hasDestination())
            (TGdbRoutePoint &)m_new.m_destinationX = information.m_destination;
        if (information.hasId())
            m_72 = information.m_id;
        if (information.hasOffset()) {
            if (!m_76) {
                m_change.m_flags |= 72;
                m_76 = 1;
            }
        } else {
            if (m_76) {
                CGdbRawRoute *route = 0;
                if (m_gdb)
                    route = CGdbRawRoute::create(1, m_gdb);
                if (route) {
                    route->m_data.setState(m_80);
                    route->m_data.setId(m_72);
                    route->m_data.setWayIndex(m_index);
                    route->m_data.setRouteType(m_routeType);
                    route->m_data.setDestination(m_rawRoute->m_data.getDestinationIndex(),
                                                 m_rawRoute->m_data.getDestinationId(),
                                                 m_rawRoute->m_data.getDestination());
                    route->m_data.set24((m_86 >> 7 & 1) || (m_84 >> 7 & 1));
                } else {
                    GN_ASSERT(&traceProcess, GnError, 636, s_false, (s_rawRouteNull));
                }
                m_rawRoute.set(route);
                m_76 = 0;
            }
            m_change.m_flags &= ~72;
        }
        m_state = StateProcessed;
        return 0;
    case StateSubtree: {
        TGdbRawRouteVector vector;
        vector.m_twid = 0;
        vector.m_x = 0;
        vector.m_y = 0;
        if (!m_new.m_rawRoute.m_object) {
            GN_ASSERT(&traceProcess, GnError, 661, s_false, (s_rawroutePointerFailed));
            m_state = StateReady;
            return 0x80000000;
        }
        if (m_new.m_rawRoute->m_data.getCapacity() - m_new.m_rawRoute->m_data.getVectorAmount() <
            (int)(information.m_rawVectorAmount + 1)) {
            CGdbRawRoute *route = 0;
            if (m_gdb)
                route = CGdbRawRoute::create(
                    m_new.m_rawRoute->m_data.getCapacity() + information.m_rawVectorAmount + 1000, m_gdb);
            if (!route) {
                GN_ASSERT(&traceProcess, GnError, 677, s_false, (s_enlargedNewRawRouteFailed));
                m_new.m_rawRoute = CGdbRawRoutePointer();
                m_state = StateReady;
                return 0x80000000;
            }
            route->copyFrom(*m_new.m_rawRoute.operator->());
            m_new.m_rawRoute.set(route);
        }
        if (information.hasStartPoint()) {
            vector.m_twid = 0;
            vector.m_x = information.m_startPoint.m_x;
            vector.m_y = information.m_startPoint.m_y;
            m_new.m_rawRoute->m_data.addVector(vector);
        }
        if (information.hasFirstPoint()) {
            if (information.hasFirstTwid())
                vector.m_twid = information.m_firstTwid;
            else
                vector.m_twid = 0;
            vector.m_x = information.m_firstPoint.m_x;
            vector.m_y = information.m_firstPoint.m_y;
            m_new.m_rawRoute->m_data.addVector(vector);
        }
        if (information.hasVectors()) {
            CVectorBitReader reader;
            if (information.hasNoFirstPoint()) {
                GN_ASSERT(&traceProcess, GnError, 724, s_false, (s_weirdThingsHappened));
                return 0x80000000;
            }
            reader.alignToByte();
            for (unsigned i = 1; i < information.m_rawVectorAmount; i++) {
                vector.m_twid += reader.readNumber(information.m_data);
                vector.m_x += reader.readNumber(information.m_data);
                vector.m_y += reader.readNumber(information.m_data);
                m_new.m_rawRoute->m_data.addVector(vector);
            }
        }
        if (information.hasDestinationIndex())
            m_new.m_destinationIndex = information.m_destinationIndex;
        if (information.hasStartIndex())
            m_new.m_startIndex = information.m_startIndex;
        if (information.hasDestinationId())
            m_new.m_destinationId = information.m_destinationId;
        if (information.hasStart())
            (TGdbRoutePoint &)m_new.m_startX = information.m_start;
        if (information.hasEntry())
            (TGdbRoutePoint &)m_new.m_entryX = information.m_entry;
        if (information.hasDestination())
            (TGdbRoutePoint &)m_new.m_destinationX = information.m_destination;
        if (information.hasExit())
            (TGdbRoutePoint &)m_new.m_exitX = information.m_exit;
        return 0;
    }
    case StateReady:
        return 0;
    default:
        GN_ASSERT(&traceProcess, GnWarning, 788, s_false, (s_defaultCaseInSwitch));
        return 0x80000000;
    }
}
