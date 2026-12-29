/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CProfilemanagerTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08883070");
    char m_0;
};

class CProfilemanagerForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08892df4");

private:
    int m_pad[306];
    CProfilemanagerTarget m_target;
};

class CProfilemanagerForwarder_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08893da0");

private:
    int m_pad[306];
    CProfilemanagerTarget m_target;
};

class CProfilemanagerTarget_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_080641d0");
    char m_0;
};

class CProfilemanagerForwarder_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0889fa90");

private:
    int m_pad[4];
    CProfilemanagerTarget_2 m_target;
};

class CProfilemanagerForwarder_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0889fe80");

private:
    int m_pad[4];
    CProfilemanagerTarget_2 m_target;
};
int CProfilemanagerForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CProfilemanagerForwarder_2::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CProfilemanagerForwarder_3::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CProfilemanagerForwarder_4::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}
