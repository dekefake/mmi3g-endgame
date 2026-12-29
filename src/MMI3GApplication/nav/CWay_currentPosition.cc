/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CRouteHandle;

class CHRIWay {
public:
    int open(CRouteHandle *) __asm__("FUN_0822889c");

    int m_pad[11];
};

class SWay : public CHRIWay {
public:
    int m_value;
};

class CWayReader {
public:
    int getPosition() __asm__("FUN_08eccd7c");
    int getCurrentPosition() __asm__("FUN_08eccd98");
};

class CRouteHandle : public CWayReader {
public:
    int m_pad[222];
};

int currentPosition(SWay *way) __asm__("FUN_082293cc");

int currentPosition(SWay *way)
{
    int result = -1;
    CRouteHandle routeHandle;
    if (way->open(&routeHandle)) {
        if (way->m_value == 1)
            result = routeHandle.getCurrentPosition();
        else
            result = routeHandle.getPosition();
    }
    return result;
}
