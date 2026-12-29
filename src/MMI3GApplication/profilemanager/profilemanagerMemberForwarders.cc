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

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    char m_0;
};

class CProfilemanagerForwarder_3 {
public:
    CHBString &invoke(const CHBString &other) __asm__("FUN_0889fa90");

private:
    int m_pad[4];
    CHBString m_target;
};

class CProfilemanagerForwarder_4 {
public:
    CHBString &invoke(const CHBString &other) __asm__("FUN_0889fe80");

private:
    int m_pad[4];
    CHBString m_target;
};
int CProfilemanagerForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

CHBString &CProfilemanagerForwarder_3::invoke(const CHBString &other)
{
    return m_target.operator=(other);
}

CHBString &CProfilemanagerForwarder_4::invoke(const CHBString &other)
{
    return m_target.operator=(other);
}
