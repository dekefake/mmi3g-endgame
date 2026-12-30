/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPoiPosition;

class CPoiPosition {
public:
    void moveX(int value, int value2) __asm__("FUN_0827c5a4");

    int m_0;
    int m_4;
};

void moveX(CPoiPosition *, int) __asm__("FUN_0827c470");

void CPoiPosition::moveX(int value, int value2)
{
    if (this) {
        ::moveX(this, value);
        m_4 += value2;
    }
}
