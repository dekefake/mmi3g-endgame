/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN5SLaneC1ERKS_=0x082e8988 _ZN5SLaneC1Ev=0x082bc598 memcpy=0x08049910 */
class CRouteMutex;
class CRoutePart;
class CRoutePartData;
class SLane;
class SLaneSet;

class CRouteMutex {
public:
    void lock() __asm__("FUN_08235d80");
    void unlock(int line) __asm__("FUN_08235cfc");
};

class CRoutePart {
public:
    static int read(CRoutePartData *data) __asm__("FUN_082806e0");
    static void copy(CRoutePartData *data) __asm__("FUN_082813a8");
};

class CRoutePartData {
public:
    int m_0[25];
};

class SLane {
public:
    SLane();
    SLane(const SLane &other);

    int m_0[37];
};

class SLaneSet {
public:
    SLane lane(unsigned index) const __asm__("FUN_082e89bc");

    int m_0;
    SLane m_lanes[16];
    unsigned m_count;
};

extern CRouteMutex s_routeCopyMutex __asm__("d_09437930");
extern CRoutePartData s_routePartData __asm__("d_09c9a640");
extern CRouteMutex s_routeReadMutex __asm__("d_0943783c");

int CRoutePart::read(CRoutePartData *data)
{
    if (!data)
        return -1;
    s_routeReadMutex.lock();
    *data = s_routePartData;
    s_routeReadMutex.unlock(3369);
    return 0;
}

void CRoutePart::copy(CRoutePartData *data)
{
    if (data) {
        s_routeCopyMutex.lock();
        *data = s_routePartData;
        s_routeCopyMutex.unlock(5381);
    }
}

SLane SLaneSet::lane(unsigned index) const
{
    if (index < m_count)
        return m_lanes[index];
    return SLane();
}
