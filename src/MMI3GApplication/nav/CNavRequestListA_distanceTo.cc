/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CPoiPosition {
public:
    unsigned getDistance(CPoiPosition &) __asm__("FUN_0827c6ac");

    int m_pad[3];
};

class SNavPosition : public CPoiPosition {
public:
};

int hasStartPosition(CPoiPosition *) __asm__("FUN_082019c8");
unsigned distanceTo(SNavPosition &navPosition) __asm__("FUN_08201a00");

unsigned distanceTo(SNavPosition &navPosition)
{
    unsigned result = -1;
    CPoiPosition poiPosition;
    if (hasStartPosition(&poiPosition))
        result = poiPosition.getDistance(navPosition);
    return result;
}
