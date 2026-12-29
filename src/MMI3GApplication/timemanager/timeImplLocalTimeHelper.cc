/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN11CSGTimeImpl14setLocalTimeTMERK6STmReci=0x085532cc */
#pragma interface

typedef unsigned int size_t;

extern "C" void *memcpy(void *dst, const void *src, size_t n) __asm__("FUN_08049910");
extern "C" int mktime(void *tm) __asm__("FUN_0804ad30");

struct STmRec {
    int m_fields[8];
    int m_isdst;
    int m_extra[2];
};

extern const char kStrLocalTimeTm[] __asm__("s_0955acc0");

class CSGTimeImpl {
public:
    void tdump(const char *text, int t) __asm__("FUN_08553140");
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void applyTime(const int &t, int arg);
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22();
    virtual void setLocalTimeTM(const STmRec &src, int arg);
};

void CSGTimeImpl::setLocalTimeTM(const STmRec &src, int arg) {
    STmRec copy;
    memcpy(&copy, &src, sizeof(STmRec));
    copy.m_isdst = 0;
    int t = mktime(&copy);
    tdump(kStrLocalTimeTm, t);
    applyTime(t, arg);
}
