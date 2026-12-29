/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFufService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e64414");
};

extern CFufService g_CFufService __asm__("d_09d11488");
int forwardCFufService(void *unused, int b, int c, int d) __asm__("FUN_08e655a8");
extern CFufService g_CFufService_2 __asm__("d_09d11468");
int forwardCFufService_2(void *unused, int b, int c, int d) __asm__("FUN_08e65760");
class CFufService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e65510");
};

class CFufHandle {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e666d4");
private:
    CFufService_2 *m_impl;
};

class CFufService_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e72778");
};

extern CFufService_3 g_CFufService_3 __asm__("d_09d1156c");
int forwardCFufService_3(void *unused, int b, int c, int d) __asm__("FUN_08e6f42c");
int forwardCFufService(void *unused, int b, int c, int d)
{
    return g_CFufService.invoke(b, c, d);
}

int forwardCFufService_2(void *unused, int b, int c, int d)
{
    return g_CFufService_2.invoke(b, c, d);
}

int CFufHandle::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int forwardCFufService_3(void *unused, int b, int c, int d)
{
    return g_CFufService_3.invoke(b, c, d);
}
