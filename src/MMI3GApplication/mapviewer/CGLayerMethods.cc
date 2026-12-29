/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SLayerData;

class CGLayer {
public:
    int vf28() const __asm__("FUN_092646fc");
    int vf30() const __asm__("FUN_0926472e");

private:
    int m_0[2];
    SLayerData *m_8;
};

class SLayerData {
public:
    int m_0;
    int m_4[24];
    int m_100;
};

int CGLayer::vf28() const
{
    return m_8->m_0;
}

int CGLayer::vf30() const
{
    return m_8->m_100;
}
