/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */

class SGMapPoiLimits {
public:
    void clear() __asm__("FUN_092467c8");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

void SGMapPoiLimits::clear()
{
    m_4 = 0;
    m_0 = 0;
    m_12 = -1;
    m_8 = -1;
}
