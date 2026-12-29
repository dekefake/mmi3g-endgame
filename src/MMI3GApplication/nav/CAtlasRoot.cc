/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
class SScaledPosition {
public:
    int m_pad;
};

class CGMercatorPosition : public SScaledPosition {
public:
    int m_value;
};

void advancePosition(SScaledPosition *, int) __asm__("FUN_08ca7ec4");
void movePosition(CGMercatorPosition *mercatorPosition, int value, int value2) __asm__("FUN_08ca7fdc");

void movePosition(CGMercatorPosition *mercatorPosition, int value, int value2)
{
    if (mercatorPosition) {
        advancePosition(mercatorPosition, value);
        mercatorPosition->m_value += value2;
    }
}
