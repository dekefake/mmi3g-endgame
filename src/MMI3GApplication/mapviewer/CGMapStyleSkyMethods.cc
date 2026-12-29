/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGMapStyleSkyData {
public:
    int m_0;
};

class CGMapStyleSky {
public:
    SGMapStyleSkyData *vf18() __asm__("FUN_0927341c");

private:
    int m_0[3];
    SGMapStyleSkyData m_12;
};

SGMapStyleSkyData *CGMapStyleSky::vf18()
{
    return &m_12;
}
