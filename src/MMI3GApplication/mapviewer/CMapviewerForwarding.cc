/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGGR25DFramebufferBackendFixed;

class CGGR25DFramebufferBackendFixed {
public:
    void vf08() __asm__("FUN_09328d10");
    void beginFrame() __asm__("FUN_09330300");

    int m_0[21];
    int m_84;
    int m_88[5];
    int m_108;
};

void CGGR25DFramebufferBackendFixed::vf08()
{
    beginFrame();
    m_108 = m_84 << 16;
}
