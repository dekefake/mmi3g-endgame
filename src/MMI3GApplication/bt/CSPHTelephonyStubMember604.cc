/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CSPHTelephonyStubMember604Member16 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_092197b4");
    int invoke_2(int b, int c, int d) __asm__("FUN_09219914");
    int invoke_3(int b, int c, int d) __asm__("FUN_09219650");
    int invoke_4(int b, int c, int d) __asm__("FUN_0921a30c");
};

class CSPHTelephonyStubMember604 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08983998");
    int invoke_2(int b, int c, int d) __asm__("FUN_08983a00");
    int invoke_3(int b, int c, int d) __asm__("FUN_08983a18");
    int invoke_4(int b, int c, int d) __asm__("FUN_08983a84");

private:
    int m_pad0[4];
    CSPHTelephonyStubMember604Member16 m_16;
};

int CSPHTelephonyStubMember604::invoke(int b, int c, int d)
{
    return m_16.invoke(b, c, d);
}

int CSPHTelephonyStubMember604::invoke_2(int b, int c, int d)
{
    return m_16.invoke_2(b, c, d);
}

int CSPHTelephonyStubMember604::invoke_3(int b, int c, int d)
{
    return m_16.invoke_3(b, c, d);
}

int CSPHTelephonyStubMember604::invoke_4(int b, int c, int d)
{
    return m_16.invoke_4(b, c, d);
}
