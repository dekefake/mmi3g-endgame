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

class CSwdlHandle_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0869566c");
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

int CSwdlHandle::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CSwdlHandle_3::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CSwdlWrap2::call(int b, int unused, int d)
{
    return CSwdlService_2::invoke(b, 1, d);
}
