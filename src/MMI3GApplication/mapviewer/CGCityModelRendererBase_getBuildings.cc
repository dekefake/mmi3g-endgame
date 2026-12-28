/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZNK7CHBListI17CGSceneryBuildingEixEi=0x093633b4 _ZNK7CHBListI15CGSceneryBufferEixEi=0x093633ec _ZN13CGMapNameRectC1ERK14SGMapNamePointRK13SGMapNameSize=0x080bc2a0 */
#define MAPNAME_FILE "s_09a178e8"
#include "CGMapNameHit.h"
#include "CGCityModelRendererBase.h"
#include "CHBTrace.h"

extern const CHBTraceInfo getBuildingsTraceInfo __asm__("d_09d8c35c");
extern const char noText[] __asm__("s_09a17a64");
extern const char searchedArea[] __asm__("s_09a17a68");
extern const char searchedTile[] __asm__("s_09a17a84");
extern const char foundBuilding[] __asm__("s_09a17aa0");
extern const char foundArea[] __asm__("s_09a17ac8");
extern const char otherArea[] __asm__("s_09a17ae8");

int roundToInteger(double value) __asm__("FUN_09259a98");

enum { TraceDebug = 8, BuildingHit = 8 };

static inline float value(float number) { return number; }

static inline float left(const CGSceneryBox &box) { return box.m_minimum[0]; }
static inline float top(const CGSceneryBox &box) { return box.m_minimum[1]; }
static inline float right(const CGSceneryBox &box) { return box.m_maximum[0]; }
static inline float bottom(const CGSceneryBox &box) { return box.m_maximum[1]; }

static inline int isApart(const CGSceneryBox &box, const CScreenRect &area)
{
    return left(box) > area.right() || right(box) < area.x() || top(box) > area.bottom() || bottom(box) < area.y();
}

static inline void traceBox(CHBTrace &trace, const char *format, int west, const float &eastLimit, int north, const float &southLimit)
{
    int east = eastLimit / 100.0f;
    int south = southLimit / 100.0f;
    trace.info(format, west, north, east, south);
}

void CGCityModelRendererBase::getBuildings(const CScreenRect &area, CGMapObjectSelection &hits)
{
    CGCityModelLock lock(&m_semaphore);
    CHBTrace trace(&getBuildingsTraceInfo);
    if (trace.isEnabled(TraceDebug))
        trace.info(searchedArea, area.x() / 100, area.bottom() / 100, area.right() / 100, area.y() / 100);
    for (int i = 0; i < tileCount(); i++) {
        const CGSceneryTile &tile = static_cast<const CGCityModelRendererBase *>(this)->tile(i);
        if (trace.isEnabled(TraceDebug))
            traceBox(trace, searchedTile, (int)(tile.box().m_minimum[0] / 100.0f), tile.box().m_maximum[0],
                     (int)(tile.box().m_maximum[1] / 100.0f), tile.box().m_minimum[1]);
        if (isApart(tile.box(), area))
            continue;
        const CGSceneryBuildings &buildings = tile.buildings();
        for (int j = 0; j < buildings.count(); j++) {
            const CGSceneryBuilding &building = buildings[j];
            if (!(value(building.m_object.m_box.m_minimum[0]) > area.right() || value(building.m_object.m_box.m_maximum[0]) < area.x()
                  || value(building.m_object.m_box.m_minimum[1]) > area.bottom() || value(building.m_object.m_box.m_maximum[1]) < area.y())) {
                const CGSceneryBuffer &buffer = tile.buffers()[building.m_type];
                if (buffer.m_id > 0) {
                    CGMapNameHit hit(noText);
                    hit.m_type = BuildingHit;
                    hit.m_56 = buffer.m_id >> 32;
                    hit.m_60 = buffer.m_id;
                    hit.m_id = buffer.m_level;
                    hit.m_longitude = roundToInteger(building.m_object.m_centre.m_x);
                    hit.m_latitude = roundToInteger(building.m_object.m_centre.m_y);
                    hits.m_hits.insert(hits.m_hits.count(), 1, &hit);
                    trace.info(foundBuilding, buffer.m_id, buffer.m_level, buffer.m_alternateLevel);
                    if (trace.isEnabled(TraceDebug))
                        traceBox(trace, foundArea, (int)(building.m_object.m_box.m_minimum[0] / 100.0f), building.m_object.m_box.m_maximum[0],
                                 (int)(building.m_object.m_box.m_maximum[1] / 100.0f), building.m_object.m_box.m_minimum[1]);
                }
            } else {
                if (trace.isEnabled(TraceDebug))
                    traceBox(trace, otherArea, (int)(building.m_object.m_box.m_minimum[0] / 100.0f), building.m_object.m_box.m_maximum[0],
                             (int)(building.m_object.m_box.m_maximum[1] / 100.0f), building.m_object.m_box.m_minimum[1]);
            }
        }
    }
}
