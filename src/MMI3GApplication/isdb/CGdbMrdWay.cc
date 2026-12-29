/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: _ZN18CHeapObjectPointerD2Ev=0x08cc48ec strcpy=0x08048cd0 _ZN13CGdbMrdObjectC2EhP22CHeapObjectBasePointer=0x08cbef74 _ZN10CGdbMrdWayC1EP23CGdbRouteAdministration=0x08cbdee8 _ZTV10CGdbMrdWay=0x098234a4 _ZN19CGdbRawRoutePointerC1Ev=0x08c90248 */
#include "CGdbMrdWay.h"
#include "CGdb.h"
#include "CGdbMrdTrip.h"
#include "CGdbRouteAdministration.h"
#include "CGnTrace.h"

extern "C" char *strcpy(char *target, const char *source);

extern const CGnTraceContext traceBeginProcess __asm__("d_09823b2c");
extern const CGnTraceContext traceAbortProcess __asm__("d_09823b44");
extern const CGnTraceContext traceCreate __asm__("d_09823b68");
extern const CGnTraceContext traceDump __asm__("d_09823b5c");
extern const char s_mrdWayIdentifierIndexChange[] __asm__("s_098237c4");
extern const char s_layers234[] __asm__("s_0982382c");
extern const char s_layer1[] __asm__("s_09823830");
extern const char s_rawRouteLengthIdLayer[] __asm__("s_09823834");
extern const char s_newRawRouteLengthIdLayer[] __asm__("s_098238f8");
extern const char s_mrdWay[] __asm__("s_098239d4");
extern const char s_false[] __asm__("s_098235e4");
extern const char s_defaultCaseInSwitch[] __asm__("s_098235ec");
extern const char s_tripPointerIsNotNull[] __asm__("s_09823aa4");
extern const char s_tripNodeNotExistent[] __asm__("s_09823abc");
extern const char s_equalNavIds[] __asm__("s_09823ad4");
extern const char s_creatingNodeSNavIdDoesNot[] __asm__("s_09823ae0");

CGdbMrdWay::CGdbMrdWay(CGdbRouteAdministration *administration)
    : CGdbMrdObject(31, 0), m_administration(administration), m_72(0), m_76(0), m_80(0), m_84(0), m_86(0), m_routeType(0)
{
}

void CGdbMrdWay::getDescription(char *description)
{
    CGnTraceNull trace;
    if (description)
        strcpy(description, s_mrdWay);
}

unsigned CGdbMrdWay::BeginProcess(int subtree, unsigned offset)
{
    CGnTraceScope trace(&traceBeginProcess);
    switch (m_state) {
    case StateReady:
        if (!subtree) {
            m_new.m_destinationIndex = 0;
            m_new.m_destinationId = 0;
            m_new.m_destinationX = 0;
            m_new.m_destinationY = 0;
            m_state = StateBegin;
        } else {
            CGdbRawRoute *route = 0;
            if (!m_76)
                m_76 = 1;
            if (m_gdb)
                route = CGdbRawRoute::create(256, m_gdb);
            if (!route)
                return 0x80000000;
            m_new.m_rawRoute.set(route);
            m_new.m_length = offset;
            m_new.m_startIndex = 0;
            m_new.m_startX = 0;
            m_new.m_startY = 0;
            m_new.m_entryX = 0;
            m_new.m_entryY = 0;
            if (!offset || !m_rawRoute.m_object) {
                m_new.m_destinationIndex = 0;
                m_new.m_destinationId = 0;
                m_new.m_destinationX = 0;
                m_new.m_destinationY = 0;
                m_new.m_exitX = 0;
                m_new.m_exitY = 0;
            } else {
                m_new.m_destinationIndex = m_rawRoute->m_data.getDestinationIndex();
                m_new.m_destinationId = m_rawRoute->m_data.getDestinationId();
                (TGdbRoutePoint &)m_new.m_destinationX = m_rawRoute->m_data.getDestination();
                (TGdbRoutePoint &)m_new.m_exitX = m_rawRoute->m_data.getExit();
            }
            m_state = StateSubtree;
            if (m_rawRoute.isValid())
                m_rawRoute->m_data.m_16 = 1;
        }
        return 0;
    default:
        GN_ASSERT(&traceBeginProcess, GnWarning, 531, s_false, (s_defaultCaseInSwitch));
        return 0x80000000;
    }
}

unsigned CGdbMrdWay::AbortProcess()
{
    CGnTraceScope trace(&traceAbortProcess);
    switch (m_state) {
    case StateIdle:
    case StateBegin: {
        TIsGdbMrdChange change;
        change.m_flags = 8;
        change.m_offset = 0;
        m_trip->AddChange(change);
        m_change.m_flags |= 32;
        m_state = StateReady;
        return 0;
    }
    case StateSubtree:
        m_new.m_rawRoute = CGdbRawRoutePointer();
        m_change.m_offset = 0;
        m_change.m_flags |= 40;
        m_state = StateReady;
        return 0;
    case StateReady:
        return 0;
    default:
        GN_ASSERT(&traceAbortProcess, GnWarning, 842, s_false, (s_defaultCaseInSwitch));
        return 0x80000000;
    }
}

unsigned CGdbMrdWay::GetRawRoute(CGdbRawRoutePointer &rawRoute)
{
    CGnTraceNull trace;
    rawRoute = m_rawRoute;
    return 0;
}

void CGdbMrdWay::Create(const CRouteIdentifier &identifier, const CGdbMrdObjectPointer &trip, CGdb &gdb,
                        CGdbRouteAdministration &administration, CGdbMrdObjectPointer &wayPointer)
{
    CGnTraceScope trace(&traceCreate);
    wayPointer.clear();
    if (!trip.m_object) {
        GN_ASSERT(&traceCreate, GnError, 275, s_tripPointerIsNotNull, (s_tripNodeNotExistent));
        return;
    }
    if (!identifier.equalNavIds(trip->m_identifier)) {
        GN_ASSERT(&traceCreate, GnError, 285, s_equalNavIds,
                  (s_creatingNodeSNavIdDoesNot, identifier.getNavId(), trip->m_identifier.getNavId()));
        return;
    }
    CGdbMrdWay *way = new (gdb.getManagement(), 0) CGdbMrdWay(&administration);
    if (!way)
        return;
    CGdbRawRoute *rawRoute = CGdbRawRoute::create(1, &gdb);
    if (!rawRoute) {
        way->release();
        return;
    }
    way->m_gdb = &gdb;
    way->m_identifier = identifier;
    way->m_trip = trip;
    way->m_rawRoute.set(rawRoute);
    wayPointer.set(way);
}

void CGdbMrdWay::Dump()
{
    CGnTraceScope trace(&traceDump);
    char text[48];
    GN_TRACE(&traceDump, GnInfo,
             (s_mrdWayIdentifierIndexChange, m_identifier.toString(text), m_index, m_change.m_flags, m_change.m_offset, m_80,
              m_index, m_routeType));
    if (m_rawRoute.isValid()) {
        GN_TRACE(&traceDump, GnInfo,
                 (s_rawRouteLengthIdLayer, m_rawRoute->m_data.getVectorAmount(), m_rawRoute->m_data.getId(),
                  m_rawRoute->m_data.getLayer() ? s_layers234 : s_layer1, m_rawRoute->m_data.getDestinationIndex(),
                  m_rawRoute->m_data.getStartId(), m_rawRoute->m_data.getDestinationId(),
                  m_rawRoute->m_data.getStartPosition().m_point.m_x, m_rawRoute->m_data.getStartPosition().m_point.m_y,
                  m_rawRoute->m_data.getStartPosition().m_matched.m_x, m_rawRoute->m_data.getStartPosition().m_matched.m_y,
                  m_rawRoute->m_data.getEntryPosition().m_point.m_x, m_rawRoute->m_data.getEntryPosition().m_point.m_y,
                  m_rawRoute->m_data.getEntryPosition().m_matched.m_x, m_rawRoute->m_data.getEntryPosition().m_matched.m_y,
                  m_rawRoute->m_data.getDestinationPosition().m_point.m_x, m_rawRoute->m_data.getDestinationPosition().m_point.m_y,
                  m_rawRoute->m_data.getDestinationPosition().m_matched.m_x, m_rawRoute->m_data.getDestinationPosition().m_matched.m_y,
                  m_rawRoute->m_data.getExitPosition().m_point.m_x, m_rawRoute->m_data.getExitPosition().m_point.m_y,
                  m_rawRoute->m_data.getExitPosition().m_matched.m_x, m_rawRoute->m_data.getExitPosition().m_matched.m_y));
        m_rawRoute->checkEntryAndExitConsistency();
    }
    if (m_new.m_rawRoute.isValid()) {
        GN_TRACE(&traceDump, GnInfo,
                 (s_newRawRouteLengthIdLayer, m_new.m_rawRoute->m_data.getVectorAmount(), m_new.m_rawRoute->m_data.getId(),
                  m_new.m_rawRoute->m_data.getLayer() ? s_layers234 : s_layer1, m_new.m_rawRoute->m_data.getDestinationIndex(),
                  m_new.m_rawRoute->m_data.getStartId(), m_new.m_rawRoute->m_data.getDestinationId(), m_new.m_startX,
                  m_new.m_startY, m_new.m_entryX, m_new.m_entryY, m_new.m_destinationX, m_new.m_destinationY, m_new.m_exitX,
                  m_new.m_exitY));
        m_new.m_rawRoute->checkEntryAndExitConsistency();
    }
}

void CGdbMrdWay::Destroy()
{
    CGnTraceNull trace;
    m_state = StateDestroyed;
    if (m_rawRoute.isValid()) {
        m_administration->ProcessRoute(m_identifier, 1);
        m_rawRoute->m_data.m_isObsolete = 1;
        m_rawRoute->freeAllConvRoutes();
        m_rawRoute = CGdbRawRoutePointer();
    }
    m_new.m_rawRoute = CGdbRawRoutePointer();
    m_gdb = 0;
    m_identifier = CRouteIdentifier();
    m_index = 0;
    m_change.m_flags = 0;
    m_change.m_offset = 0;
    m_trip = CGdbMrdObjectPointer();
    m_72 = 0;
    m_76 = 0;
    m_80 = 0;
    m_new.m_length = 0;
    m_new.m_destinationIndex = 0;
    m_new.m_startIndex = 0;
    m_new.m_destinationId = 0;
    m_84 = 0;
    m_86 = 0;
    m_routeType = 0;
    m_new.m_startX = 0;
    m_new.m_startY = 0;
    m_new.m_entryX = 0;
    m_new.m_entryY = 0;
    m_new.m_destinationX = 0;
    m_new.m_destinationY = 0;
    m_new.m_exitX = 0;
    m_new.m_exitY = 0;
}

unsigned CGdbMrdWay::GetType()
{
    CGnTraceNull trace;
    return ObjectTypeWay;
}

void CGdbMrdWay::AddChange(const TIsGdbMrdChange &change)
{
    CGnTraceNull trace;
    if (change.m_flags & 72) {
        unsigned offset = 0;
        if (m_rawRoute.isValid()) {
            offset = m_rawRoute->m_data.getVectorAmount();
            if (change.m_offset < offset)
                offset = change.m_offset;
        }
        if (m_change.m_flags & 72) {
            if (offset < m_change.m_offset)
                m_change.m_offset = offset;
        } else {
            m_change.m_offset = offset;
        }
    }
    m_change.m_flags |= change.m_flags;
}
