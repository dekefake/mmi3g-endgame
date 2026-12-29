/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTelephonyTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0841008c");
    char m_0;
};

class CTelephonyForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_084100c4");

private:
    int m_pad;
    CTelephonyTarget m_target;
};

class CTelephonyTarget_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_09220730");
    char m_0;
};

class CTelephonyForwarder_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_089a283c");

private:
    int m_pad[65];
    CTelephonyTarget_2 m_target;
};
int CTelephonyForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CTelephonyForwarder_2::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}
