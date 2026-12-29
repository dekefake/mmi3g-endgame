/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPoiPosition;

class CPoiPosition {
public:
    void update(int value) __asm__("FUN_0827c58c");

    int m_0;
    int m_4;
};

void CPoiPosition::update(int value)
{
    if (this)
        m_4 += value;
}
