/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLwtService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f09610");
};

extern CLwtService g_CLwtService __asm__("d_09d5e6cc");
int forwardCLwtService(void *unused, int b, int c, int d) __asm__("FUN_08f09624");
class CLwtService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f0ec78");
};

class CLwtHandle {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f0ee04");
private:
    CLwtService_2 *m_impl;
};

class CLwtService_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f1c234");
};

extern CLwtService_3 g_CLwtService_3 __asm__("d_09d5e84c");
int forwardCLwtService_3(void *unused, int b, int c, int d) __asm__("FUN_08f1c24c");
class CLwtService_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e7dee8");
};

class CLwtWrap2 : public CLwtService_4 {
public:
    int call(int b, int unused, int d) __asm__("FUN_09383684");
};

int forwardCLwtService(void *unused, int b, int c, int d)
{
    return g_CLwtService.invoke(b, c, d);
}

int CLwtHandle::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int forwardCLwtService_3(void *unused, int b, int c, int d)
{
    return g_CLwtService_3.invoke(b, c, d);
}

int CLwtWrap2::call(int b, int unused, int d)
{
    return CLwtService_4::invoke(b, 1, d);
}
