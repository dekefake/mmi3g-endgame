/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBString.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceRouteMemoryStart __asm__("d_09a6db70");
extern const char msgRouteMemoryStart[] __asm__("s_093fed1c");

class CGNavTrailList {
public:
    void clear() __asm__("FUN_081553e0");

private:
    int m_0[67];
};

class CGNavTrailStorage {
public:
    virtual ~CGNavTrailStorage();
    virtual void open();
};

class CGNavRouteMemoryImpl {
public:
    virtual ~CGNavRouteMemoryImpl();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void setState(int state);
    void start() __asm__("FUN_08156ca4");

private:
    int m_4[201];
    CGNavTrailList m_trails;
    CGNavTrailStorage *m_storage;
    int m_1080[13];
    CHBString m_name;
};

void CGNavRouteMemoryImpl::start()
{
    CHBTrace trace(&traceRouteMemoryStart);
    if (trace.isEnabled(64))
        trace.debug(msgRouteMemoryStart, m_name.c_str());
    setState(0);
    m_trails.clear();
    m_storage->open();
}
