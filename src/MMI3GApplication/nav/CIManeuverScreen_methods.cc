/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN6SData2C1Ev=0x082bd6d8 _ZN8CNavTextC1Ev=0x08e9e37c */
class SData;

class CNavText {
public:
    CNavText();

    char m_data[4];
};

class SData2 {
public:
    SData2();

    char m_unused0[4];
    short m_4;
    char m_unused6[6];
    CNavText m_12;
};

extern SData g_data __asm__("d_09cb94c4");
extern const char s_cRGWgtManeuverDescription[] __asm__("s_09466c34");
extern SData g_data2 __asm__("d_09cb95c4");
extern const char s_cRGWgtSignPostDescription[] __asm__("s_09466cd8");
extern SData g_data3 __asm__("d_09cd19e0");
extern const char s_cRGWgtLaneInfo[] __asm__("s_0947bacc");

int navStaticStrAssign255(SData *, const char *) __asm__("FUN_082bcf14");
int navStaticStrAssign2552() __asm__("FUN_082bd694");
int navStaticStrAssign2553() __asm__("FUN_082bd930");
int navStaticStrAssign2554() __asm__("FUN_082eddb4");

int navStaticStrAssign2552()
{
    return navStaticStrAssign255(&g_data, s_cRGWgtManeuverDescription);
}

SData2::SData2()
    : m_4(0)
{
}

int navStaticStrAssign2553()
{
    return navStaticStrAssign255(&g_data2, s_cRGWgtSignPostDescription);
}

int navStaticStrAssign2554()
{
    return navStaticStrAssign255(&g_data3, s_cRGWgtLaneInfo);
}
