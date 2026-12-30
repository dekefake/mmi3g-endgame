/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0945cda8 */
class CRouteOption;
class IRouteAccess;
class SProfile;
class STraceChannel;

class CRouteOption {
public:
    int write(SProfile *profile) __asm__("FUN_0829b140");
    int flag() __asm__("FUN_0829b3c0");
    int flag2() __asm__("FUN_0829b3d8");
    int flag3() __asm__("FUN_0829b41e");
    int flag4() __asm__("FUN_0829b436");
    int flag5() __asm__("FUN_0829b44c");
    int flag6() __asm__("FUN_0829b464");
    int flag7() __asm__("FUN_0829b478");
    int isCurrent(int counter) const __asm__("FUN_0829b48c");
    int bits() __asm__("FUN_0829b6b4");
    int store() __asm__("FUN_0829b720");

    char m_0;
    signed char m_1;
    signed char m_2;
    signed char m_3;
    int m_4[3];
    unsigned m_16;
    int m_20;
    int m_24;
};

class STraceChannel {
public:
    void print(const char *format) __asm__("FUN_08e832b0");
};

class IRouteAccess {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual int vf0c();
};

int readWayText(SProfile *, CRouteOption *) __asm__("FUN_08ed3664");
int changeCounter(int) __asm__("FUN_08ed36ec");
extern int s_routeOptionValue __asm__("d_09a32d68");
extern IRouteAccess *routeAccess __asm__("d_09cafd0c");
extern STraceChannel traceError __asm__("d_09cb7b74");

int CRouteOption::write(SProfile *profile)
{
    int value = readWayText(profile, this);
    if (!((unsigned)~value >> 31))
        traceError.print("CRGNavOptions::read failed!");
    m_24 = changeCounter(-1);
    return (unsigned)~value >> 31;
}

int CRouteOption::flag()
{
    return ((unsigned)((unsigned)m_1 >> 2) >> 2) & 1;
}

int CRouteOption::flag2()
{
    return ((unsigned)((unsigned)m_1 >> 2) >> 1) & 1;
}

int CRouteOption::flag3()
{
    return ((unsigned)((unsigned)m_2 >> 2) >> 2) & 1;
}

int CRouteOption::flag4()
{
    return ((unsigned)m_2 >> 2) & 1;
}

int CRouteOption::flag5()
{
    return ((unsigned)((unsigned)m_2 >> 2) >> 1) & 1;
}

int CRouteOption::flag6()
{
    return m_2 & 1;
}

int CRouteOption::flag7()
{
    return m_3 & 1;
}

int CRouteOption::isCurrent(int counter) const
{
    return counter == m_24;
}

int CRouteOption::bits()
{
    return m_16 >> 31;
}

int CRouteOption::store()
{
    if (s_routeOptionValue)
        return 1;
    int value = routeAccess->vf0c();
    s_routeOptionValue = value;
    return value;
}
