/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

class CIOCWriteTarget {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void reportError(const int &code, const unsigned long long *key, const int &status);
};

class CIOCPresCtrlWriteHandler {
public:
    char m_pad0[20];
    CIOCWriteTarget *m_target;

    void requestWriteArray(const unsigned long long &key) __asm__("FUN_088fd2f4");
};

extern const CHBTraceInfo kIocWriteArrayTrace __asm__("d_09d03164");
extern const char kMsgIocWriteArrayKey[] __asm__("s_096b9848");
extern const char kMsgIocWriteArrayWrongKey[] __asm__("s_096b9874");

void CIOCPresCtrlWriteHandler::requestWriteArray(const unsigned long long &key)
{
    CHBTrace trace(&kIocWriteArrayTrace);
    trace.info(kMsgIocWriteArrayKey, key);
    trace.warning(kMsgIocWriteArrayWrongKey);
    m_target->reportError(3, &key, 2);
}
