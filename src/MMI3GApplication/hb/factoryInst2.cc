/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9T0804dd48C1EPKc=0x08767fb8 _ZN9T0804dd48nwEj=0x0807e738 _ZN9T0804fa50C1Ev=0x086021d8 _ZN9T0804fa50nwEj=0x0807e738 _ZN9T0804fd08C1Ev=0x0895f1fc _ZN9T0804fd08nwEj=0x0807e738 _ZN9T0804fe2cC1Ev=0x086f06dc _ZN9T0804fe2cnwEj=0x0807e738 _ZN9T0804fe60C1Ev=0x089ba240 _ZN9T0804fe60nwEj=0x0807e738 _ZN9T080501dcC1EPKc=0x083effd0 _ZN9T080501dcnwEj=0x0807e738 _ZN9T0805049cC1Ev=0x083a12f4 _ZN9T0805049cnwEj=0x0807e738 _ZN9T0808cfd8C1Ev=0x0808cfb4 _ZN9T0808cfd8nwEj=0x0807e738 _ZN9T08423274C1Eii=0x0842441c _ZN9T08423274nwEj=0x0807e738 _ZN9T0848ed88C1Eii=0x0848ebd0 _ZN9T0848ed88nwEj=0x0807e738 _ZN9T0856f1a8C1Ei=0x0856f368 _ZN9T0856f1a8nwEj=0x0807e738 _ZN9T086ef220C1Ei=0x086ef42c _ZN9T086ef220nwEj=0x0807e738 _ZN9T08d5de18C1Ev=0x08d5e00c _ZN9T08d5de18nwEj=0x0807e738 _ZN9T08d7babcC1Ei=0x08d9927c _ZN9T08d7babcnwEj=0x0807e738 _ZN9T08d7bb64C1Ei=0x08d92194 _ZN9T08d7bb64nwEj=0x0807e738 _ZN9T08d7bd10C1Ei=0x08d972f4 _ZN9T08d7bd10nwEj=0x0807e738 _ZN9T08d7bd48C1Ei=0x08d97d38 _ZN9T08d7bd48nwEj=0x0807e738 _ZN9T08d7bd80C1Ei=0x08d93cb4 _ZN9T08d7bd80nwEj=0x0807e738 _ZN9T08f62100C1Ev=0x08f620d8 _ZN9T08f62100nwEj=0x0807e738 _ZN9T0935fd78C1Eii=0x0935fd58 _ZN9T0935fd78nwEj=0x0807e738 */

extern char K0804dd48_0[] __asm__("d_09d01ae4");
struct P0804dd48 { char m_[620]; };
struct B0804dd48 { char m_[1280]; };

struct T0804dd48 : P0804dd48, B0804dd48 {
    T0804dd48(const char *);
    void *operator new(unsigned size) throw();
};

B0804dd48 *create0804dd48() __asm__("FUN_0804dd48");

B0804dd48 *create0804dd48()
{
    return new T0804dd48(K0804dd48_0);
}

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

struct P0804fd08 { char m_[84]; };
struct B0804fd08 { char m_[32]; };

struct T0804fd08 : P0804fd08, B0804fd08 {
    T0804fd08();
    void *operator new(unsigned size) throw();
};

B0804fd08 *create0804fd08() __asm__("FUN_0804fd08");

B0804fd08 *create0804fd08()
{
    return new T0804fd08();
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

extern char K080501dc_0[] __asm__("d_09ce2b64");
struct T080501dc {
    T080501dc(const char *);
    void *operator new(unsigned size) throw();
    char m_[2100];
};

T080501dc *create080501dc() __asm__("FUN_080501dc");

T080501dc *create080501dc()
{
    return new T080501dc(K080501dc_0);
}

struct P0805049c { char m_[132]; };
struct B0805049c { char m_[952]; };

struct T0805049c : P0805049c, B0805049c {
    T0805049c();
    void *operator new(unsigned size) throw();
};

B0805049c *create0805049c() __asm__("FUN_0805049c");

B0805049c *create0805049c()
{
    return new T0805049c();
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

struct T08d7babc {
    T08d7babc(int);
    void *operator new(unsigned size) throw();
    char m_[1092];
};

T08d7babc *create08d7babc(int a0, int a1) __asm__("FUN_08d7babc");

T08d7babc *create08d7babc(int a0, int a1)
{
    return new T08d7babc(a1);
}

struct T08d7bb64 {
    T08d7bb64(int);
    void *operator new(unsigned size) throw();
    char m_[484];
};

T08d7bb64 *create08d7bb64(int a0, int a1) __asm__("FUN_08d7bb64");

T08d7bb64 *create08d7bb64(int a0, int a1)
{
    return new T08d7bb64(a1);
}

struct T08d7bd10 {
    T08d7bd10(int);
    void *operator new(unsigned size) throw();
    char m_[424];
};

T08d7bd10 *create08d7bd10(int a0, int a1) __asm__("FUN_08d7bd10");

T08d7bd10 *create08d7bd10(int a0, int a1)
{
    return new T08d7bd10(a1);
}

struct T08d7bd48 {
    T08d7bd48(int);
    void *operator new(unsigned size) throw();
    char m_[264];
};

T08d7bd48 *create08d7bd48(int a0, int a1) __asm__("FUN_08d7bd48");

T08d7bd48 *create08d7bd48(int a0, int a1)
{
    return new T08d7bd48(a1);
}

struct T08d7bd80 {
    T08d7bd80(int);
    void *operator new(unsigned size) throw();
    char m_[176];
};

T08d7bd80 *create08d7bd80(int a0, int a1) __asm__("FUN_08d7bd80");

T08d7bd80 *create08d7bd80(int a0, int a1)
{
    return new T08d7bd80(a1);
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
