/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CMostMember {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0809d03c");
};

class CNavDeviceMember40932 {
public:
    int rawByteValue(int b, int c, int d) __asm__("FUN_08e072ec");
    int rawByteValue356(int b, int c, int d) __asm__("FUN_08e07308");

private:
    int m_pad0[83];
    CMostMember m_mostMember;
    char m_pad333[23];
    CMostMember m_356;
};

int CNavDeviceMember40932::rawByteValue(int b, int c, int d)
{
    return m_mostMember.invoke(b, c, d);
}

int CNavDeviceMember40932::rawByteValue356(int b, int c, int d)
{
    return m_356.invoke(b, c, d);
}
