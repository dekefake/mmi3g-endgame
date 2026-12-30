/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CMostMember {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0809d03c");
};

class CRBLogDevSoftwareDownloadMember2980 {
public:
    int rawByteValue(int b, int c, int d) __asm__("FUN_0875e9a4");
    int rawByteValue404(int b, int c, int d) __asm__("FUN_0875e9c0");

private:
    int m_pad0[95];
    CMostMember m_mostMember;
    char m_pad381[23];
    CMostMember m_404;
};

int CRBLogDevSoftwareDownloadMember2980::rawByteValue(int b, int c, int d)
{
    return m_mostMember.invoke(b, c, d);
}

int CRBLogDevSoftwareDownloadMember2980::rawByteValue404(int b, int c, int d)
{
    return m_404.invoke(b, c, d);
}
