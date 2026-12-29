/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMmeTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_083e60fc");
    char m_0;
};

class CMmeForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_083e429c");

private:
    int m_pad[3];
    CMmeTarget m_target;
};

class CMmeTrackInfo {
public:
    int init(int b, int c, int d) __asm__("FUN_083f077c");
    char m_0;
};

class CMmeForwarder_2 {
public:
    int init(int b, int c, int d) __asm__("FUN_0846362c");

private:
    int m_pad;
    CMmeTrackInfo m_target;
};

class CMmeTarget_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0878a668");
    char m_0;
};

class CPIPodCtrl {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08784654");

private:
    int m_pad[14];
    CMmeTarget_2 m_target;
};

class CMmeTarget_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08789f10");
    char m_0;
};

class CMmeForwarder_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0878a6e8");

private:
    int m_pad[167];
    CMmeTarget_3 m_target;
};

class CMmeTarget_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_087888f8");
    char m_0;
};

class CMmeForwarder_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0878a794");

private:
    int m_pad[167];
    CMmeTarget_4 m_target;
};
int CMmeForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CMmeForwarder_2::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}

int CPIPodCtrl::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CMmeForwarder_3::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CMmeForwarder_4::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}
