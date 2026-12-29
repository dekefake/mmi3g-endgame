/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CCarKeyStringAC1EPKc=0x08078040 _ZN14CCarKeyStringAD1Ev=0x08077774 */
#pragma interface

extern const char carConfigKey[] __asm__("s_0968136c");

struct CCarKeyStringA {
    CCarKeyStringA(const char *s);
    ~CCarKeyStringA();
    int rep;
};

void carApplyConfig(void *self, void *cfg) __asm__("FUN_0887afec");

struct CCarConfigReader {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void close();
    int read(const CCarKeyStringA &key, void *dst) __asm__("FUN_0887f428");
};

struct CCarConfigHolder {
    char pad0[448];
    CCarConfigReader *reader;
    char pad1[28];
    int configData;
    void load() __asm__("FUN_0887f5a0");
};

void CCarConfigHolder::load() {
    reader->read(CCarKeyStringA(carConfigKey), &configData);
    reader->close();
    reader = 0;
    carApplyConfig(this, &configData);
}
