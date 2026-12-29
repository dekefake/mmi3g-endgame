/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMmeService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0877b8b8");
};

extern CMmeService g_CMmeService __asm__("d_09cf8708");
int forwardCMmeService(void *unused, int b, int c, int d) __asm__("FUN_0877f264");
extern CMmeService g_CMmeService_2 __asm__("d_09cf8718");
int forwardCMmeService_2(void *unused, int b, int c, int d) __asm__("FUN_0877f304");
extern CMmeService g_CMmeService_3 __asm__("d_09cf8728");
int forwardCMmeService_3(void *unused, int b, int c, int d) __asm__("FUN_0877f9b0");
class CMmeService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08783580");
};

int applyCMmeService_2(int stream, CMmeService_2 *obj, int c, int d) __asm__("FUN_08783648");
class CMmeService_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_087835a4");
};

int applyCMmeService_3(int stream, CMmeService_3 *obj, int c, int d) __asm__("FUN_0878368c");
class CMmeService_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_087839fc");
};

int applyCMmeService_4(int stream, CMmeService_4 *obj, int c, int d) __asm__("FUN_08783a1c");
class CMmeService_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_087a105c");
};

int applyCMmeService_5(int stream, CMmeService_5 *obj, int c, int d) __asm__("FUN_087a11d0");
class CMmeService_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_087a1080");
};

int applyCMmeService_6(int stream, CMmeService_6 *obj, int c, int d) __asm__("FUN_087a132c");
class CMmeService_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_093c22e0");
};

class CMmeHandle {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f95d80");
private:
    CMmeService_7 *m_impl;
};

int forwardCMmeService(void *unused, int b, int c, int d)
{
    return g_CMmeService.invoke(b, c, d);
}

int forwardCMmeService_2(void *unused, int b, int c, int d)
{
    return g_CMmeService_2.invoke(b, c, d);
}

int forwardCMmeService_3(void *unused, int b, int c, int d)
{
    return g_CMmeService_3.invoke(b, c, d);
}

int applyCMmeService_2(int stream, CMmeService_2 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCMmeService_3(int stream, CMmeService_3 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCMmeService_4(int stream, CMmeService_4 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCMmeService_5(int stream, CMmeService_5 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCMmeService_6(int stream, CMmeService_6 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int CMmeHandle::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}
