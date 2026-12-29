/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDiagTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b1bc4");
    char m_0;
};

class CRBDiagIOSub {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b3e54");

private:
    int m_pad[10];
    CDiagTarget *m_target;
};

class CDiagTarget_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b1f10");
    char m_0;
};

class CDiagForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b3e6c");

private:
    int m_pad[10];
    CDiagTarget_2 *m_target;
};

class CDiagTarget_16 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b3138");
    char m_0;
};

class CDiagForwarder_15 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b3fcc");

private:
    int m_pad[10];
    CDiagTarget_16 *m_target;
};

class CDiagTarget_21 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b393e");
    char m_0;
};

class CRBDiagIOSub_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093b4104");

private:
    int m_pad[10];
    CDiagTarget_21 *m_target;
};

int CRBDiagIOSub::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CDiagForwarder::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CDiagForwarder_15::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CRBDiagIOSub_2::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}
