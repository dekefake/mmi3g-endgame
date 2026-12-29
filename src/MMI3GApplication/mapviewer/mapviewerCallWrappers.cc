/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class IMapviewerSelfVoid {
public:
    virtual void vf0(int b, int c, int d);
    virtual void vf4(int b, int c, int d);
    virtual void vf8(int b, int c, int d);
    virtual void vfc(int b, int c, int d);
    virtual void vf10(int b, int c, int d);
    virtual void vf14(int b, int c, int d);
    virtual void vf18(int b, int c, int d);
    virtual void vf1c(int b, int c, int d);
    virtual void vf20(int b, int c, int d);
    virtual void vf24(int b, int c, int d);
    virtual void vf28(int b, int c, int d);
    virtual void vf2c(int b, int c, int d);
    virtual void vf30(int b, int c, int d);
};

class CMapviewerService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08075f04");
};

extern CMapviewerService g_CMapviewerService __asm__("d_09a6b4b0");
int forwardCMapviewerService(void *unused, int b, int c, int d) __asm__("FUN_08076a5c");
class CMapviewerService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08c75968");
};

int applyCMapviewerService_2(int stream, CMapviewerService_2 *obj, int c, int d) __asm__("FUN_08c83ae8");
class CMapviewerService_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08cf6e88");
};

class CMapviewerWrap : public CMapviewerService_3 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08cf6eac");
};

class CMapviewerService_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08cf6f34");
};

class CMapviewerWrap_2 : public CMapviewerService_4 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08cf6f58");
};

class CMapviewerService_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08cf6fe0");
};

class CMapviewerWrap_3 : public CMapviewerService_5 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08cf7004");
};

class CMapviewerService_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08d5dfa4");
};

class CMapviewerWrap_4 : public CMapviewerService_6 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08d5e00c");
};

class CMapviewerService_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_092a48d4");
};

class CMapviewerWrap_5 : public CMapviewerService_7 {
public:
    int call(int unused, int c, int d) __asm__("FUN_092a48f8");
};

class CMapviewerDispatch : public IMapviewerSelfVoid {
public:
    void dispatch(int b, int c, int d) __asm__("FUN_093302de");
};

class CMapviewerService_8 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0936058c");
};

class CMapviewerWrap_6 : public CMapviewerService_8 {
public:
    int call(int unused, int c, int d) __asm__("FUN_093605b0");
};

class CMapviewerService_9 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0936d28c");
};

extern CMapviewerService_9 g_CMapviewerService_9 __asm__("d_09d8c108");
int forwardCMapviewerService_9(void *unused, int b, int c, int d) __asm__("FUN_093616d4");
extern CMapviewerService_9 g_CMapviewerService_9_2 __asm__("d_09d8bec4");
int forwardCMapviewerService_9_2(void *unused, int b, int c, int d) __asm__("FUN_093616f0");
int forwardCMapviewerService(void *unused, int b, int c, int d)
{
    return g_CMapviewerService.invoke(b, c, d);
}

int applyCMapviewerService_2(int stream, CMapviewerService_2 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int CMapviewerWrap::call(int unused, int c, int d)
{
    return CMapviewerService_3::invoke(0, c, d);
}

int CMapviewerWrap_2::call(int unused, int c, int d)
{
    return CMapviewerService_4::invoke(0, c, d);
}

int CMapviewerWrap_3::call(int unused, int c, int d)
{
    return CMapviewerService_5::invoke(0, c, d);
}

int CMapviewerWrap_4::call(int unused, int c, int d)
{
    return CMapviewerService_6::invoke(32, c, d);
}

int CMapviewerWrap_5::call(int unused, int c, int d)
{
    return CMapviewerService_7::invoke(0, c, d);
}

void CMapviewerDispatch::dispatch(int b, int c, int d)
{
    vf30(b, c, d);
}

int CMapviewerWrap_6::call(int unused, int c, int d)
{
    return CMapviewerService_8::invoke(0, c, d);
}

int forwardCMapviewerService_9(void *unused, int b, int c, int d)
{
    return g_CMapviewerService_9.invoke(b, c, d);
}

int forwardCMapviewerService_9_2(void *unused, int b, int c, int d)
{
    return g_CMapviewerService_9_2.invoke(b, c, d);
}
