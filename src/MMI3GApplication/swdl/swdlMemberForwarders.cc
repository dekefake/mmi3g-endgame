/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0860f848");
    char m_0;
};

class CSwdlForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0860f880");

private:
    int m_pad;
    CSwdlTarget m_target;
};

class CSwdlTarget_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08683070");
    char m_0;
};

class CSwdlForwarder_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_086830b0");

private:
    int m_pad;
    CSwdlTarget_7 m_target;
};

class CTmcIdList {
public:
    int &operator[](int index) __asm__("FUN_0806baf8");

    char m_0;
};

class CSwdlForwarder_42 {
public:
    int &invoke(int index) __asm__("FUN_086e0150");

private:
    int m_pad;
    CTmcIdList m_target;
};

int CSwdlForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CSwdlForwarder_7::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int &CSwdlForwarder_42::invoke(int index)
{
    return m_target.operator[](index);
}
