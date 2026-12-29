/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class IDiagSelfInt {
public:
    virtual int vf0(int b, int c, int d);
    virtual int vf4(int b, int c, int d);
    virtual int vf8(int b, int c, int d);
    virtual int vfc(int b, int c, int d);
    virtual int vf10(int b, int c, int d);
    virtual int vf14(int b, int c, int d);
    virtual int vf18(int b, int c, int d);
    virtual int vf1c(int b, int c, int d);
    virtual int vf20(int b, int c, int d);
    virtual int vf24(int b, int c, int d);
};

class CDiagService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0806b1a4");
};

class CDiagWrap2 : public CDiagService {
public:
    int call(int b, int unused, int d) __asm__("FUN_0806b39c");
};

class CSPDiagSerProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_085f3564");
};

class CDiagWrap : public CSPDiagSerProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_085f35b4");
};

class CDiagService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_089b9674");
};

int applyCDiagService_2(int stream, CDiagService_2 *obj, int c, int d) __asm__("FUN_089b97e8");
class CDiagService_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd7274");
};

class CDiagHandle {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd72c8");
private:
    CDiagService_3 *m_impl;
};

class CDiagService_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8de8");
};

class CDiagHandle_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8f2c");
private:
    CDiagService_4 *m_impl;
};

class CDiagService_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8f44");
};

class CDiagHandle_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8fb8");
private:
    CDiagService_5 *m_impl;
};

class CDiagService_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd8fd0");
};

class CDiagHandle_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd9038");
private:
    CDiagService_6 *m_impl;
};

class CDiagService_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd9050");
};

class CDiagHandle_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08fd90bc");
private:
    CDiagService_7 *m_impl;
};

class CDiagService_8 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0902ad4c");
};

int applyCDiagService_8(int stream, CDiagService_8 *obj, int c, int d) __asm__("FUN_0902ad6c");
class CDiagService_9 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093a94bc");
};

class CDiagHandle_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093aa388");
private:
    CDiagService_9 *m_impl;
};

class CDiagDispatch : public IDiagSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_093ac678");
};

class CDiagDispatch_2 : public IDiagSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_093ac68c");
};

int CDiagWrap2::call(int b, int unused, int d)
{
    return CDiagService::invoke(b, 0, d);
}

int CDiagWrap::call(int unused, int c, int d)
{
    return CSPDiagSerProxy::releaseProxy(0, c, d);
}

int applyCDiagService_2(int stream, CDiagService_2 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int CDiagHandle::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CDiagHandle_2::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CDiagHandle_3::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CDiagHandle_4::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CDiagHandle_5::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int applyCDiagService_8(int stream, CDiagService_8 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int CDiagHandle_6::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CDiagDispatch::dispatch(int b, int c, int d)
{
    return vf24(b, c, d);
}

int CDiagDispatch_2::dispatch(int b, int c, int d)
{
    return vf24(b, c, d);
}
