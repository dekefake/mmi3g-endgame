/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0807e414");
};

class CSwdlHandle {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08692894");
private:
    CSwdlService *m_impl;
};

class CSwdlHandle_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_086928e8");
private:
    CSwdlService *m_impl;
};

class CSwdlHandle_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0869566c");
private:
    CSwdlService *m_impl;
};

class CSwdlHandle_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_086956c0");
private:
    CSwdlService *m_impl;
};

class CSwdlService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_086e36d8");
};

class CSwdlWrap2 : public CSwdlService_2 {
public:
    int call(int b, int unused, int d) __asm__("FUN_086e370c");
};

class CSwdlService_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08081b8c");
};

extern CSwdlService_3 g_CSwdlService_3 __asm__("d_09d0adb0");
int forwardCSwdlService_3(void *unused, int b, int c, int d) __asm__("FUN_08c78558");
int CSwdlHandle::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CSwdlHandle_2::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CSwdlHandle_3::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CSwdlHandle_4::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CSwdlWrap2::call(int b, int unused, int d)
{
    return CSwdlService_2::invoke(b, 1, d);
}

int forwardCSwdlService_3(void *unused, int b, int c, int d)
{
    return g_CSwdlService_3.invoke(b, c, d);
}
