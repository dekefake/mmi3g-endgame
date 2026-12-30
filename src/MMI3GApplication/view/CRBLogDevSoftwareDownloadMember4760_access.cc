/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CViewTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0809d630");
};

class CRBLogDevSoftwareDownloadMember4760 {
public:
    int getInt32(int b, int c, int d) __asm__("FUN_0875f63c");

private:
    int m_pad0[118];
    CViewTarget m_viewTarget;
};

int CRBLogDevSoftwareDownloadMember4760::getInt32(int b, int c, int d)
{
    return m_viewTarget.invoke(b, c, d);
}
