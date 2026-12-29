/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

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

class CLwtService_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e7dee8");
};

class CLwtWrap2 : public CLwtService_4 {
public:
    int call(int b, int unused, int d) __asm__("FUN_09383684");
};

int CLwtHandle::invoke(int b, int c, int d)
{
    return m_impl->invoke(b, c, d);
}

int CLwtWrap2::call(int b, int unused, int d)
{
    return CLwtService_4::invoke(b, 1, d);
}
