/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fcheck-new -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: memcpy=0x08049910 _Znwj=0x0807e738 _ZN14CHeapReferenceD1Ev=0x08cc48ec _ZN14CHeapReferenceD2Ev=0x08cc48ec _ZN14CHeapReferenceaSERKS_=0x08cc4914 _ZN22CGGdbRawRouteReferenceC1Ev=0x08c90248 _ZN7CHBListI15SGGdbRouteLayerEixEi=0x08c91274 _ZN21CGGdbCarPosControllerC1EP15CGGdbController=0x08c96c24 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CGGdbRouteController.h"
#include "CGGdbMostRouteProvider.h"

extern const CGnTraceContext traceMatchedPosition __asm__("d_0980e2bc");
extern const char textFalse[] __asm__("s_0980d224");
extern const char textEmpty[] __asm__("d_0980d720");
extern const char textNoGdb[] __asm__("s_0980d840");
extern const char textLayerNotFound[] __asm__("s_0980d890");
extern const char textWrongLayer[] __asm__("s_0980d8dc");
extern const char textIndexOutOfRange[] __asm__("s_0980d930");
extern const char textMCarPosController[] __asm__("s_0980d980");
extern const char textCanNotCreateTask[] __asm__("s_0980d994");

template <> SGGdbRouteLayer &CHBList<SGGdbRouteLayer>::operator[](int i);

struct SGRouteVector {
    unsigned m_time;
    int m_x;
    int m_y;
};

struct SGRoutePointPosition {
    int m_0;
    unsigned m_index;
    int m_8;
    SGPoint m_point;
};

static inline const SGRouteVector &getVector(const CGGdbRawPath &path, int index)
{
    return reinterpret_cast<const SGRouteVector *>(reinterpret_cast<const char *>(&path) + path.m_points.m_offset)[index];
}

static inline const SGRouteVector &getVector(const CGGdbRawRoute *route, int index)
{
    return getVector(route->m_path, index);
}

bool CGGdbRouteController::getMatchedPositionOnRoute(int token, unsigned layer, const SGMatchedPosition &position)
{
    CGnTraceScope trace(&traceMatchedPosition);
    CGGdbDatabaseReference database = m_gdbController->getDatabase(0);
    if (!database.get() || !m_matchTaskQueue) {
        GN_TRACE(&traceMatchedPosition, GnInfo, (textNoGdb, database.get(), m_matchTaskQueue));
        return false;
    }
    unsigned short routeLayer = layer;
    int route = findLayer(routeLayer);
    if (route < 0) {
        GN_TRACE(&traceMatchedPosition, GnInfo, (textLayerNotFound, layer));
        return false;
    }
    int provider = findProvider(m_routes[route].m_key.m_index);
    if (provider < 0) {
        GN_DEBUG();
        return false;
    }
    CGGdbRouteAdministratorReference administrator = m_providers[provider]->getRouteAdministrator(0);
    if (!administrator.get()) {
        GN_DEBUG();
        return false;
    }
    unsigned level = routeLayer - m_routes[route].m_firstLayer;
    if (level >= (unsigned)database.get()->m_levelAmount) {
        GN_TRACE(&traceMatchedPosition, GnInfo, (textWrongLayer, layer));
        return false;
    }
    const SGRoutePointPosition &matched = reinterpret_cast<const SGRoutePointPosition &>(position.m_64);
    if (matched.m_index >= (unsigned)m_routes[route].m_rawRoute->m_path.getLastPoint()) {
        GN_TRACE(&traceMatchedPosition, GnInfo,
                 (textIndexOutOfRange, matched.m_index, m_routes[route].m_rawRoute->m_path.getLastPoint()));
        return false;
    }
    if (!m_carPosController)
        m_carPosController = new CGGdbCarPosController(m_gdbController);
    if (!m_carPosController)
        GN_ASSERT(&traceMatchedPosition, GnError, 1405, textMCarPosController, (textEmpty));
    SGCarPositionConversion conversion;
    const SGRouteVector &first = getVector(m_routes[route].m_rawRoute.operator->(), matched.m_index);
    const SGRouteVector &second = getVector(m_routes[route].m_rawRoute.operator->(), matched.m_index + 1);
    conversion.m_position = matched.m_point;
    conversion.m_direction = position.m_valid;
    conversion.m_routeKey = m_routes[route].m_key;
    conversion.m_32 = m_routes[route].m_rawRoute->m_path.m_0;
    conversion.m_movement.m_heading = first.m_time & ~1;
    conversion.m_movement.m_isAbsolute = first.m_time & 1;
    conversion.m_movement.m_4[0] = first.m_x;
    conversion.m_movement.m_4[1] = first.m_y;
    conversion.m_movement.m_4[2] = second.m_x;
    conversion.m_movement.m_4[3] = second.m_y;
    conversion.m_60 = matched.m_index;
    static_cast<CHeapReference &>(conversion.m_gdb) = database;
    conversion.m_defaultLayerIndex = level;
    conversion.m_routeLayerIndex = level;
    conversion.m_76 = layer;
    conversion.m_80 = layer;
    conversion.m_token = token;
    CGGdbPositionMatchingTask *task = CGGdbPositionMatchingTask::create(m_carPosController, conversion);
    if (!task || !m_matchTaskQueue->addTask(task)) {
        GN_ASSERT(&traceMatchedPosition, GnError, 1434, textFalse, (textCanNotCreateTask, task));
        if (task)
            task->destroy();
        return false;
    }
    return true;
}
