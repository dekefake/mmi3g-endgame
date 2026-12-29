/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGBrowserListenerProxy {
public:
    int request15(int b, int c, int d) __asm__("FUN_08f64160");
    char m_0;
};

class CBrowserForwarder {
public:
    int request15(int b, int c, int d) __asm__("FUN_083aaf64");

private:
    int m_pad[9];
    CSGBrowserListenerProxy *m_target;
};

class CBrowserTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08a01568");
    char m_0;
};

class CBrowserForwarder_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_083ac174");

private:
    int m_pad[2];
    CBrowserTarget *m_target;
};

class CBrowserTarget_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08a0171c");
    char m_0;
};

class CBrowserForwarder_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_083ac18c");

private:
    int m_pad[2];
    CBrowserTarget_2 *m_target;
};

class CBrowserTarget_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08a01464");
    char m_0;
};

class CBrowserForwarder_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_083ac234");

private:
    int m_pad[2];
    CBrowserTarget_3 *m_target;
};

class CBrowserTarget_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08a01c98");
    char m_0;
};

class CBrowserForwarder_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_083ac27c");

private:
    int m_pad[2];
    CBrowserTarget_4 *m_target;
};

class CBrowserTarget_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08a0d760");
    char m_0;
};

class CBrowserForwarder_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_083ac294");

private:
    int m_pad[2];
    CBrowserTarget_5 *m_target;
};

class CBrowserTarget_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08a00c4c");
    char m_0;
};

class CBrowserForwarder_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_083ac2dc");

private:
    int m_pad[2];
    CBrowserTarget_6 *m_target;
};

class CBrowserTarget_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08a00c34");
    char m_0;
};

class CBrowserForwarder_8 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_083ac2f4");

private:
    int m_pad[2];
    CBrowserTarget_7 *m_target;
};
int CBrowserForwarder::request15(int b, int c, int d)
{
    return m_target->request15(b, c, d);
}

int CBrowserForwarder_2::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CBrowserForwarder_3::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CBrowserForwarder_4::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CBrowserForwarder_5::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CBrowserForwarder_6::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CBrowserForwarder_7::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CBrowserForwarder_8::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}
