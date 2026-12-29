/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CNavRefHolderA1C1EPKv=0x0855d078 _ZN15CNavRefHolderB1C1EPKv=0x08d65b88 */

void *hbOperatorNew(unsigned size) __asm__("FUN_0807e738");
extern char gEmptyNavStringBuf[] __asm__("d_09a31390");

struct CNavRefHolderA1 {
    CNavRefHolderA1(const void *);
    ~CNavRefHolderA1();
    int m_ref;
};

struct CNavRefHolderB1 {
    CNavRefHolderB1(const void *);
    ~CNavRefHolderB1();
    int m_ref;
};

void initNavStringTuple6(int *self) __asm__("FUN_0857e730");
void initNavStringTuple6(int *self)
{
    self[0] = (int)gEmptyNavStringBuf;
    self[1] = (int)gEmptyNavStringBuf;
    self[2] = (int)gEmptyNavStringBuf;
    self[3] = (int)gEmptyNavStringBuf;
    self[4] = (int)gEmptyNavStringBuf;
    self[5] = (int)gEmptyNavStringBuf;
    self[6] = 0;
}

void initNavStringPair(int *self) __asm__("FUN_0857fac8");
void initNavStringPair(int *self)
{
    self[0] = (int)gEmptyNavStringBuf;
    self[3] = (int)gEmptyNavStringBuf;
}

void initNavServiceB0(void *mem, int arg, int cap) __asm__("FUN_08d20960");
void *createNavServiceB0(int unused, int arg) __asm__("FUN_08557d38");
void *createNavServiceB0(int unused, int arg)
{
    void *p = hbOperatorNew(0xb0);
    if (p)
        initNavServiceB0(p, arg, 0xc8);
    return p;
}

void initNavService68(void *mem, int arg, int a, int b) __asm__("FUN_0856ef08");
char *createNavService68(int unused, int arg) __asm__("FUN_0856f168");
char *createNavService68(int unused, int arg)
{
    char *p = (char *)hbOperatorNew(68);
    if (!p)
        return 0;
    initNavService68(p, arg, 0, 0);
    return p + 8;
}

extern void *gNavSingleton24 __asm__("d_09a37a60");
void initNavSingleton24(void *mem) __asm__("FUN_0855ad70");
void *getNavSingleton24() __asm__("FUN_0855b984");
void *getNavSingleton24()
{
    if (!gNavSingleton24) {
        void *p = hbOperatorNew(24);
        if (p)
            initNavSingleton24(p);
        gNavSingleton24 = p;
    }
    return gNavSingleton24;
}

CNavRefHolderA1 getNavRefHolderA(char *self) __asm__("FUN_0856a310");
CNavRefHolderA1 getNavRefHolderA(char *self)
{
    return CNavRefHolderA1(self + 208);
}

CNavRefHolderB1 getNavRefHolderB(char *self) __asm__("FUN_0856cbf4");
CNavRefHolderB1 getNavRefHolderB(char *self)
{
    return CNavRefHolderB1(self + 168);
}

extern char gSGNavSmVtable[] __asm__("d_09563944");
void destroySGNavSmBase(int *self) __asm__("FUN_08150df8");
void destroySGNavSm(int *self) __asm__("FUN_0856f578");
void destroySGNavSm(int *self)
{
    self[0] = (int)gSGNavSmVtable;
    self[2] = (int)gSGNavSmVtable + 48;
    self[3] = (int)gSGNavSmVtable + 76;
    destroySGNavSmBase(self);
}

extern char gNavOnOffSmVtable[] __asm__("d_09563874");
void destroyNavOnOffSmBase(int *self) __asm__("FUN_08145098");
void destroyNavOnOffSm(int *self) __asm__("FUN_0856f2f8");
void destroyNavOnOffSm(int *self)
{
    self[0] = (int)gNavOnOffSmVtable;
    self[2] = (int)gNavOnOffSmVtable + 76;
    self[3] = (int)gNavOnOffSmVtable + 104;
    self[7] = (int)gNavOnOffSmVtable + 124;
    destroyNavOnOffSmBase(self);
}

extern char gNavPoiSmVt0[] __asm__("d_09563bc0");
extern char gNavPoiSmVt2[] __asm__("d_09563c5c");
extern char gNavPoiSmVt3[] __asm__("d_09563cb4");
void destroyNavPoiSmBase(int *self) __asm__("FUN_08140008");
void destroyNavPoiSm(int *self) __asm__("FUN_0856f6f8");
void destroyNavPoiSm(int *self)
{
    self[0] = (int)gNavPoiSmVt0;
    self[2] = (int)gNavPoiSmVt2;
    self[3] = (int)gNavPoiSmVt3;
    destroyNavPoiSmBase(self);
}
