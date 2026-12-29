/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CObexAuthenticationPresCtrlListener;

class CObexAuthenticationPresCtrl {
public:
    void respondWithKey() __asm__("FUN_0888f57c");
    void transactionResult(CObexAuthenticationPresCtrlListener *const &value) __asm__("FUN_0888fa2c");

    int m_pad[48];
    CObexAuthenticationPresCtrlListener *m_obexAuthenticationPresCtrlListener;
    int m_pad2[5];
    int m_value;
};

class CObexAuthenticationPresCtrlListener {
public:
    virtual void v0();
    virtual void v1();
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
};

extern const CHBTraceInfo traceTransactionResult __asm__("d_09cff9f4");
extern const char sTransactionResultOK[] __asm__("s_09686fd0");
extern const char sOBEXDelInsTransactionFailed[] __asm__("s_09686fe8");

void CObexAuthenticationPresCtrl::transactionResult(CObexAuthenticationPresCtrlListener *const &value)
{
    CHBTrace trace(&traceTransactionResult);
    CObexAuthenticationPresCtrlListener *obexAuthenticationPresCtrlListener = value;
    if (!obexAuthenticationPresCtrlListener) {
        trace.info(sTransactionResultOK);
        CObexAuthenticationPresCtrlListener *obexAuthenticationPresCtrlListener2 = m_obexAuthenticationPresCtrlListener;
        if (obexAuthenticationPresCtrlListener2) {
            obexAuthenticationPresCtrlListener2->v4();
            m_obexAuthenticationPresCtrlListener = obexAuthenticationPresCtrlListener;
        }
        if (m_value == 1)
            respondWithKey();
    } else {
        trace.error(sOBEXDelInsTransactionFailed);
        CObexAuthenticationPresCtrlListener *obexAuthenticationPresCtrlListener3 = m_obexAuthenticationPresCtrlListener;
        if (obexAuthenticationPresCtrlListener3) {
            obexAuthenticationPresCtrlListener3->v23();
            CObexAuthenticationPresCtrlListener *obexAuthenticationPresCtrlListener4 = m_obexAuthenticationPresCtrlListener;
            obexAuthenticationPresCtrlListener4->v4();
            m_obexAuthenticationPresCtrlListener = 0;
        }
    }
}
