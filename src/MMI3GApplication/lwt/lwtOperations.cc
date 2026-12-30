/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLwtPoiRouteSearcher;
class CNavPayload;

class CLwtPoiRouteSearcher {
public:
    int isActive() __asm__("FUN_08f26d6c");

    int m_pad0[221];
    int m_884;
};

class CNavPayload {
public:
    unsigned short *getBlock() __asm__("FUN_0820cca8");
};

int lwtObjectCall(int, int, int, CNavPayload *) __asm__("FUN_08ea1260");

int handle4(int value, int value2, CNavPayload *data) __asm__("FUN_08ea12c0");

int handle4(int value, int value2, CNavPayload *data)
{
    return lwtObjectCall(value, *data->getBlock() + 5, value2, data);
}

int CLwtPoiRouteSearcher::isActive()
{
    return m_884 ^ 1;
}
