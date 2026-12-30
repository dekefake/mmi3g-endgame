/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9T0804fa50C1Ev=0x086021d8 _ZN9T0804fa50nwEj=0x0807e738 _ZN9T0804fe2cC1Ev=0x086f06dc _ZN9T0804fe2cnwEj=0x0807e738 _ZN9T0804fe60C1Ev=0x089ba240 _ZN9T0804fe60nwEj=0x0807e738 _ZN9T0808cfd8C1Ev=0x0808cfb4 _ZN9T0808cfd8nwEj=0x0807e738 _ZN9T08423274C1Eii=0x0842441c _ZN9T08423274nwEj=0x0807e738 _ZN9T0848ed88C1Eii=0x0848ebd0 _ZN9T0848ed88nwEj=0x0807e738 _ZN9T0856f1a8C1Ei=0x0856f368 _ZN9T0856f1a8nwEj=0x0807e738 _ZN9T086ef220C1Ei=0x086ef42c _ZN9T086ef220nwEj=0x0807e738 _ZN9T08d5de18C1Ev=0x08d5e00c _ZN9T08d5de18nwEj=0x0807e738 _ZN9T08f62100C1Ev=0x08f620d8 _ZN9T08f62100nwEj=0x0807e738 _ZN9T0935fd78C1Eii=0x0935fd58 _ZN9T0935fd78nwEj=0x0807e738 */

struct P0804fa50 { char m_[248]; };
struct B0804fa50 { char m_[64]; };

struct T0804fa50 : P0804fa50, B0804fa50 {
    T0804fa50();
    void *operator new(unsigned size) throw();
};

B0804fa50 *create0804fa50() __asm__("FUN_0804fa50");

B0804fa50 *create0804fa50()
{
    return new T0804fa50();
}

struct P0804fe2c { char m_[108]; };
struct B0804fe2c { char m_[28]; };

struct T0804fe2c : P0804fe2c, B0804fe2c {
    T0804fe2c();
    void *operator new(unsigned size) throw();
};

B0804fe2c *create0804fe2c() __asm__("FUN_0804fe2c");

B0804fe2c *create0804fe2c()
{
    return new T0804fe2c();
}

struct P0804fe60 { char m_[108]; };
struct B0804fe60 { char m_[96]; };

struct T0804fe60 : P0804fe60, B0804fe60 {
    T0804fe60();
    void *operator new(unsigned size) throw();
};

B0804fe60 *create0804fe60() __asm__("FUN_0804fe60");

B0804fe60 *create0804fe60()
{
    return new T0804fe60();
}

struct T0808cfd8 {
    T0808cfd8();
    void *operator new(unsigned size) throw();
    char m_[84];
};

T0808cfd8 *create0808cfd8() __asm__("FUN_0808cfd8");

T0808cfd8 *create0808cfd8()
{
    return new T0808cfd8();
}

struct T08423274 {
    T08423274(int, int);
    void *operator new(unsigned size) throw();
    char m_[24];
};

T08423274 *create08423274(int a0, int a1, int a2) __asm__("FUN_08423274");

T08423274 *create08423274(int a0, int a1, int a2)
{
    return new T08423274(a1, a2);
}

struct T0848ed88 {
    T0848ed88(int, int);
    void *operator new(unsigned size) throw();
    char m_[112];
};

T0848ed88 *create0848ed88(int a0, int a1) __asm__("FUN_0848ed88");

T0848ed88 *create0848ed88(int a0, int a1)
{
    return new T0848ed88(a1, a0);
}

struct P0856f1a8 { char m_[8]; };
struct B0856f1a8 { char m_[44]; };

struct T0856f1a8 : P0856f1a8, B0856f1a8 {
    T0856f1a8(int);
    void *operator new(unsigned size) throw();
};

B0856f1a8 *create0856f1a8(int a0, int a1) __asm__("FUN_0856f1a8");

B0856f1a8 *create0856f1a8(int a0, int a1)
{
    return new T0856f1a8(a1);
}

struct T086ef220 {
    T086ef220(int);
    void *operator new(unsigned size) throw();
    char m_[24];
};

T086ef220 *create086ef220(int a0) __asm__("FUN_086ef220");

T086ef220 *create086ef220(int a0)
{
    return new T086ef220(a0);
}

struct T08d5de18 {
    T08d5de18();
    void *operator new(unsigned size) throw();
    char m_[24];
};

T08d5de18 *create08d5de18() __asm__("FUN_08d5de18");

T08d5de18 *create08d5de18()
{
    return new T08d5de18();
}

struct T08f62100 {
    T08f62100();
    void *operator new(unsigned size) throw();
    char m_[160];
};

T08f62100 *create08f62100() __asm__("FUN_08f62100");

T08f62100 *create08f62100()
{
    return new T08f62100();
}

struct T0935fd78 {
    T0935fd78(int, int);
    void *operator new(unsigned size) throw();
    char m_[76];
};

T0935fd78 *create0935fd78(int a0, int a1) __asm__("FUN_0935fd78");

T0935fd78 *create0935fd78(int a0, int a1)
{
    return new T0935fd78(a0, a1);
}
