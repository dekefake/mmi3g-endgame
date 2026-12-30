/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CMostMember {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0809d03c");
};

class CRBLogDevSoftwareDownloadMember4760 {
public:
    int rawByteValue(int b, int c, int d) __asm__("FUN_0875f620");

private:
    int m_pad0[89];
    CMostMember m_mostMember;
};

int CRBLogDevSoftwareDownloadMember4760::rawByteValue(int b, int c, int d)
{
    return m_mostMember.invoke(b, c, d);
}
