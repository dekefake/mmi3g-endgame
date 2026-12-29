/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znwj=0x0807e738 _ZN15CHBServiceImpl0C1Ev=0x089c5d28 _ZN18CHBServiceAdapter0C1EP15CHBServiceImpl0=0x08553dac _ZN15CHBServiceImpl1C1Ev=0x08556228 _ZN18CHBServiceAdapter1C1EP15CHBServiceImpl1=0x0805f88c _ZN15CHBServiceImpl2C1Ev=0x0855ef48 _ZN18CHBServiceAdapter2C1EP15CHBServiceImpl2=0x08119ce0 _ZN15CHBServiceImpl3C1Ev=0x085578cc _ZN18CHBServiceAdapter3C1EP15CHBServiceImpl3=0x085575bc _ZN15CHBServiceImpl4C1Ev=0x08556e7c _ZN18CHBServiceAdapter4C1EP15CHBServiceImpl4=0x080ba75c _ZN15CHBServiceImpl5C1Ev=0x08558d4c _ZN18CHBServiceAdapter5C1EP15CHBServiceImpl5=0x080d3018 _ZN15CHBServiceImpl6C1Ev=0x0804f098 _ZN18CHBServiceAdapter6C1EP15CHBServiceImpl6=0x080d58bc */

class CHBServiceImpl0 {
public:
    CHBServiceImpl0();
    char m_data[1];
};
struct CHBServiceBaseX0 {
    char m_base[248];
};
struct CHBServiceEntryY0 {
    int m_flags;
    void *m_destroyFn;
    int m_refCount;
    CHBServiceImpl0 *m_impl;
};
class CHBServiceAdapter0 : public CHBServiceBaseX0, public CHBServiceEntryY0 {
public:
    CHBServiceAdapter0(CHBServiceImpl0 *impl);
    char m_tail[540 - 248 - 16];
};
extern char g_hbServiceDestroy_0[] __asm__("FUN_0804d95c");
CHBServiceEntryY0 *createHBServiceAdapter_0() __asm__("FUN_0804d990");
CHBServiceEntryY0 *createHBServiceAdapter_0()
{
    CHBServiceImpl0 *impl = new CHBServiceImpl0;
    CHBServiceEntryY0 *adapter = new CHBServiceAdapter0(impl);
    adapter->m_impl = impl;
    adapter->m_destroyFn = g_hbServiceDestroy_0;
    return adapter;
}

class CHBServiceImpl1 {
public:
    CHBServiceImpl1();
    char m_data[8];
};
struct CHBServiceBaseX1 {
    char m_base[484];
};
struct CHBServiceEntryY1 {
    int m_flags;
    void *m_destroyFn;
    int m_refCount;
    CHBServiceImpl1 *m_impl;
};
class CHBServiceAdapter1 : public CHBServiceBaseX1, public CHBServiceEntryY1 {
public:
    CHBServiceAdapter1(CHBServiceImpl1 *impl);
    char m_tail[648 - 484 - 16];
};
extern char g_hbServiceDestroy_1[] __asm__("FUN_0804ddb4");
CHBServiceEntryY1 *createHBServiceAdapter_1() __asm__("FUN_0804ddd0");
CHBServiceEntryY1 *createHBServiceAdapter_1()
{
    CHBServiceImpl1 *impl = new CHBServiceImpl1;
    CHBServiceEntryY1 *adapter = new CHBServiceAdapter1(impl);
    adapter->m_impl = impl;
    adapter->m_destroyFn = g_hbServiceDestroy_1;
    return adapter;
}

class CHBServiceImpl2 {
public:
    CHBServiceImpl2();
    char m_data[4];
};
struct CHBServiceBaseX2 {
    char m_base[892];
};
struct CHBServiceEntryY2 {
    int m_flags;
    void *m_destroyFn;
    int m_refCount;
    CHBServiceImpl2 *m_impl;
};
class CHBServiceAdapter2 : public CHBServiceBaseX2, public CHBServiceEntryY2 {
public:
    CHBServiceAdapter2(CHBServiceImpl2 *impl);
    char m_tail[6088 - 892 - 16];
};
extern char g_hbServiceDestroy_2[] __asm__("FUN_0804e6e4");
CHBServiceEntryY2 *createHBServiceAdapter_2() __asm__("FUN_0804e700");
CHBServiceEntryY2 *createHBServiceAdapter_2()
{
    CHBServiceImpl2 *impl = new CHBServiceImpl2;
    CHBServiceEntryY2 *adapter = new CHBServiceAdapter2(impl);
    adapter->m_impl = impl;
    adapter->m_destroyFn = g_hbServiceDestroy_2;
    return adapter;
}

class CHBServiceImpl3 {
public:
    CHBServiceImpl3();
    char m_data[24];
};
struct CHBServiceBaseX3 {
    char m_base[616];
};
struct CHBServiceEntryY3 {
    int m_flags;
    void *m_destroyFn;
    int m_refCount;
    CHBServiceImpl3 *m_impl;
};
class CHBServiceAdapter3 : public CHBServiceBaseX3, public CHBServiceEntryY3 {
public:
    CHBServiceAdapter3(CHBServiceImpl3 *impl);
    char m_tail[996 - 616 - 16];
};
extern char g_hbServiceDestroy_3[] __asm__("FUN_0804ede0");
CHBServiceEntryY3 *createHBServiceAdapter_3() __asm__("FUN_0804edfc");
CHBServiceEntryY3 *createHBServiceAdapter_3()
{
    CHBServiceImpl3 *impl = new CHBServiceImpl3;
    CHBServiceEntryY3 *adapter = new CHBServiceAdapter3(impl);
    adapter->m_impl = impl;
    adapter->m_destroyFn = g_hbServiceDestroy_3;
    return adapter;
}

class CHBServiceImpl4 {
public:
    CHBServiceImpl4();
    char m_data[88];
};
struct CHBServiceBaseX4 {
    char m_base[188];
};
struct CHBServiceEntryY4 {
    int m_flags;
    void *m_destroyFn;
    int m_refCount;
    CHBServiceImpl4 *m_impl;
};
class CHBServiceAdapter4 : public CHBServiceBaseX4, public CHBServiceEntryY4 {
public:
    CHBServiceAdapter4(CHBServiceImpl4 *impl);
    char m_tail[13124 - 188 - 16];
};
extern char g_hbServiceDestroy_4[] __asm__("FUN_0804ee58");
CHBServiceEntryY4 *createHBServiceAdapter_4() __asm__("FUN_0804ee74");
CHBServiceEntryY4 *createHBServiceAdapter_4()
{
    CHBServiceImpl4 *impl = new CHBServiceImpl4;
    CHBServiceEntryY4 *adapter = new CHBServiceAdapter4(impl);
    adapter->m_impl = impl;
    adapter->m_destroyFn = g_hbServiceDestroy_4;
    return adapter;
}

class CHBServiceImpl5 {
public:
    CHBServiceImpl5();
    char m_data[24];
};
struct CHBServiceBaseX5 {
    char m_base[188];
};
struct CHBServiceEntryY5 {
    int m_flags;
    void *m_destroyFn;
    int m_refCount;
    CHBServiceImpl5 *m_impl;
};
class CHBServiceAdapter5 : public CHBServiceBaseX5, public CHBServiceEntryY5 {
public:
    CHBServiceAdapter5(CHBServiceImpl5 *impl);
    char m_tail[220 - 188 - 16];
};
extern char g_hbServiceDestroy_5[] __asm__("FUN_0804ef9c");
CHBServiceEntryY5 *createHBServiceAdapter_5() __asm__("FUN_0804efb8");
CHBServiceEntryY5 *createHBServiceAdapter_5()
{
    CHBServiceImpl5 *impl = new CHBServiceImpl5;
    CHBServiceEntryY5 *adapter = new CHBServiceAdapter5(impl);
    adapter->m_impl = impl;
    adapter->m_destroyFn = g_hbServiceDestroy_5;
    return adapter;
}

class CHBServiceImpl6 {
public:
    CHBServiceImpl6();
    char m_data[4];
};
struct CHBServiceBaseX6 {
    char m_base[196];
};
struct CHBServiceEntryY6 {
    int m_flags;
    void *m_destroyFn;
    int m_refCount;
    CHBServiceImpl6 *m_impl;
};
class CHBServiceAdapter6 : public CHBServiceBaseX6, public CHBServiceEntryY6 {
public:
    CHBServiceAdapter6(CHBServiceImpl6 *impl);
    char m_tail[424 - 196 - 16];
};
extern char g_hbServiceDestroy_6[] __asm__("FUN_0804f064");
CHBServiceEntryY6 *createHBServiceAdapter_6() __asm__("FUN_0804f0bc");
CHBServiceEntryY6 *createHBServiceAdapter_6()
{
    CHBServiceImpl6 *impl = new CHBServiceImpl6;
    CHBServiceEntryY6 *adapter = new CHBServiceAdapter6(impl);
    adapter->m_impl = impl;
    adapter->m_destroyFn = g_hbServiceDestroy_6;
    return adapter;
}
