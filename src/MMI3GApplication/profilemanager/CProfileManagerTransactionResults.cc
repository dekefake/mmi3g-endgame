/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo g_pmTransTrace0 __asm__("d_09cfff28");
extern const char g_pmTransOkMsg0[] __asm__("s_0968e2a0");
extern const char g_pmTransFailMsg0[] __asm__("s_0968e2b8");
extern const CHBTraceInfo g_pmTransTrace1 __asm__("d_09cfff40");
extern const char g_pmTransOkMsg1[] __asm__("s_0968e3c4");
extern const char g_pmTransFailMsg1[] __asm__("s_0968e3dc");
extern const CHBTraceInfo g_pmTransTrace2 __asm__("d_09cfff64");
extern const char g_pmTransOkMsg2[] __asm__("s_0968e728");
extern const char g_pmTransFailMsg2[] __asm__("s_0968e740");
extern const CHBTraceInfo g_pmTransTrace3 __asm__("d_09cfff7c");
extern const char g_pmTransOkMsg3[] __asm__("s_0968e8f0");
extern const char g_pmTransFailMsg3[] __asm__("s_0968e908");
extern const CHBTraceInfo g_pmTransTrace4 __asm__("d_09cfffc4");
extern const char g_pmTransOkMsg4[] __asm__("s_0968efc4");
extern const char g_pmTransFailMsg4[] __asm__("s_0968efdc");
extern const CHBTraceInfo g_pmTransTrace5 __asm__("d_09cfffe8");
extern const char g_pmTransOkMsg5[] __asm__("s_0968f118");
extern const char g_pmTransFailMsg5[] __asm__("s_0968f130");
extern const CHBTraceInfo g_pmTransTrace6 __asm__("d_09d00018");
extern const char g_pmTransOkMsg6[] __asm__("s_0968f284");
extern const char g_pmTransFailMsg6[] __asm__("s_0968f29c");
extern const CHBTraceInfo g_pmTransTrace7 __asm__("d_09d00078");
extern const char g_pmTransOkMsg7[] __asm__("s_0968f664");
extern const char g_pmTransFailMsg7[] __asm__("s_0968f67c");
extern const CHBTraceInfo g_pmTransTrace8 __asm__("d_09d00090");
extern const char g_pmTransOkMsg8[] __asm__("s_0968f8ac");
extern const char g_pmTransFailMsg8[] __asm__("s_0968f8c4");
extern const CHBTraceInfo g_pmTransTrace9 __asm__("d_09d000a8");
extern const char g_pmTransOkMsg9[] __asm__("s_0968faac");
extern const char g_pmTransFailMsg9[] __asm__("s_0968fac4");
extern const CHBTraceInfo g_pmTransTrace10 __asm__("d_09d000c0");
extern const char g_pmTransOkMsg10[] __asm__("s_0968fccc");
extern const char g_pmTransFailMsg10[] __asm__("s_0968fce4");

class IProfileTransaction {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void release();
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
    virtual void stop();
};

class IProfileOrderCallback {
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
    virtual void notifyResult19(int ok);
    virtual void notifyResult20(int ok);
    virtual void notifyResult21(int ok);
    virtual void notifyResult22(int ok);
    virtual void v23();
    virtual void notifyResult24(int ok);
    virtual void notifyResult25(int ok);
    virtual void notifyResult26(int ok);
    virtual void v27();
    virtual void notifyResult28(int ok);
    virtual void notifyResult29(int ok);
    virtual void notifyResult30(int ok);
    virtual void notifyResult31(int ok);
};

class CProfileManagerTransactionHandler {
public:
    void onTransactionResult_0(IProfileTransaction **statusPtr) __asm__("FUN_0889ae8c");
    void onTransactionResult_1(IProfileTransaction **statusPtr) __asm__("FUN_0889b0a8");
    void onTransactionResult_2(IProfileTransaction **statusPtr) __asm__("FUN_0889bb20");
    void onTransactionResult_3(IProfileTransaction **statusPtr) __asm__("FUN_0889be90");
    void onTransactionResult_4(IProfileTransaction **statusPtr) __asm__("FUN_0889d320");
    void onTransactionResult_5(IProfileTransaction **statusPtr) __asm__("FUN_0889d70c");
    void onTransactionResult_6(IProfileTransaction **statusPtr) __asm__("FUN_0889db5c");
    void onTransactionResult_7(IProfileTransaction **statusPtr) __asm__("FUN_0889e560");
    void onTransactionResult_8(IProfileTransaction **statusPtr) __asm__("FUN_0889ecc8");
    void onTransactionResult_9(IProfileTransaction **statusPtr) __asm__("FUN_0889f144");
    void onTransactionResult_10(IProfileTransaction **statusPtr) __asm__("FUN_0889f694");
private:
    char m_pad0[8];
    IProfileOrderCallback *m_callback;
    IProfileTransaction *m_transaction;
};

void CProfileManagerTransactionHandler::onTransactionResult_0(IProfileTransaction **statusPtr)
{
    CHBTrace trace(&g_pmTransTrace0);
    IProfileTransaction *status = *statusPtr;
    int ok = status == 0;
    if (ok) {
        trace.info(g_pmTransOkMsg0);
        IProfileTransaction *tx = m_transaction;
        if (tx) {
            tx->release();
            m_transaction = 0;
        }
        m_callback->notifyResult31(1);
    } else {
        trace.info(g_pmTransFailMsg0);
        m_callback->notifyResult31(0);
        if (m_transaction) {
            m_transaction->stop();
            m_transaction->release();
            m_transaction = 0;
        }
    }
}

void CProfileManagerTransactionHandler::onTransactionResult_1(IProfileTransaction **statusPtr)
{
    CHBTrace trace(&g_pmTransTrace1);
    IProfileTransaction *status = *statusPtr;
    int ok = status == 0;
    if (ok) {
        trace.info(g_pmTransOkMsg1);
        IProfileTransaction *tx = m_transaction;
        if (tx) {
            tx->release();
            m_transaction = 0;
        }
        m_callback->notifyResult30(1);
    } else {
        trace.info(g_pmTransFailMsg1);
        m_callback->notifyResult30(0);
        if (m_transaction) {
            m_transaction->stop();
            m_transaction->release();
            m_transaction = 0;
        }
    }
}

void CProfileManagerTransactionHandler::onTransactionResult_2(IProfileTransaction **statusPtr)
{
    CHBTrace trace(&g_pmTransTrace2);
    IProfileTransaction *status = *statusPtr;
    int ok = status == 0;
    if (ok) {
        trace.info(g_pmTransOkMsg2);
        IProfileTransaction *tx = m_transaction;
        if (tx) {
            tx->release();
            m_transaction = 0;
        }
        m_callback->notifyResult29(1);
    } else {
        trace.info(g_pmTransFailMsg2);
        m_callback->notifyResult29(0);
        if (m_transaction) {
            m_transaction->stop();
            m_transaction->release();
            m_transaction = 0;
        }
    }
}

void CProfileManagerTransactionHandler::onTransactionResult_3(IProfileTransaction **statusPtr)
{
    CHBTrace trace(&g_pmTransTrace3);
    IProfileTransaction *status = *statusPtr;
    int ok = status == 0;
    if (ok) {
        trace.info(g_pmTransOkMsg3);
        IProfileTransaction *tx = m_transaction;
        if (tx) {
            tx->release();
            m_transaction = 0;
        }
        m_callback->notifyResult28(1);
    } else {
        trace.info(g_pmTransFailMsg3);
        m_callback->notifyResult28(0);
        if (m_transaction) {
            m_transaction->stop();
            m_transaction->release();
            m_transaction = 0;
        }
    }
}

void CProfileManagerTransactionHandler::onTransactionResult_4(IProfileTransaction **statusPtr)
{
    CHBTrace trace(&g_pmTransTrace4);
    IProfileTransaction *status = *statusPtr;
    int ok = status == 0;
    if (ok) {
        trace.info(g_pmTransOkMsg4);
        IProfileTransaction *tx = m_transaction;
        if (tx) {
            tx->release();
            m_transaction = 0;
        }
        m_callback->notifyResult26(1);
    } else {
        trace.info(g_pmTransFailMsg4);
        m_callback->notifyResult26(0);
        if (m_transaction) {
            m_transaction->stop();
            m_transaction->release();
            m_transaction = 0;
        }
    }
}

void CProfileManagerTransactionHandler::onTransactionResult_5(IProfileTransaction **statusPtr)
{
    CHBTrace trace(&g_pmTransTrace5);
    IProfileTransaction *status = *statusPtr;
    int ok = status == 0;
    if (ok) {
        trace.info(g_pmTransOkMsg5);
        IProfileTransaction *tx = m_transaction;
        if (tx) {
            tx->release();
            m_transaction = 0;
        }
        m_callback->notifyResult25(1);
    } else {
        trace.info(g_pmTransFailMsg5);
        m_callback->notifyResult25(0);
        if (m_transaction) {
            m_transaction->stop();
            m_transaction->release();
            m_transaction = 0;
        }
    }
}

void CProfileManagerTransactionHandler::onTransactionResult_6(IProfileTransaction **statusPtr)
{
    CHBTrace trace(&g_pmTransTrace6);
    IProfileTransaction *status = *statusPtr;
    int ok = status == 0;
    if (ok) {
        trace.info(g_pmTransOkMsg6);
        IProfileTransaction *tx = m_transaction;
        if (tx) {
            tx->release();
            m_transaction = 0;
        }
        m_callback->notifyResult24(1);
    } else {
        trace.info(g_pmTransFailMsg6);
        m_callback->notifyResult24(0);
        if (m_transaction) {
            m_transaction->stop();
            m_transaction->release();
            m_transaction = 0;
        }
    }
}

void CProfileManagerTransactionHandler::onTransactionResult_7(IProfileTransaction **statusPtr)
{
    CHBTrace trace(&g_pmTransTrace7);
    IProfileTransaction *status = *statusPtr;
    int ok = status == 0;
    if (ok) {
        trace.info(g_pmTransOkMsg7);
        IProfileTransaction *tx = m_transaction;
        if (tx) {
            tx->release();
            m_transaction = 0;
        }
        m_callback->notifyResult22(1);
    } else {
        trace.info(g_pmTransFailMsg7);
        m_callback->notifyResult22(0);
        if (m_transaction) {
            m_transaction->stop();
            m_transaction->release();
            m_transaction = 0;
        }
    }
}

void CProfileManagerTransactionHandler::onTransactionResult_8(IProfileTransaction **statusPtr)
{
    CHBTrace trace(&g_pmTransTrace8);
    IProfileTransaction *status = *statusPtr;
    int ok = status == 0;
    if (ok) {
        trace.info(g_pmTransOkMsg8);
        IProfileTransaction *tx = m_transaction;
        if (tx) {
            tx->release();
            m_transaction = 0;
        }
        m_callback->notifyResult21(1);
    } else {
        trace.info(g_pmTransFailMsg8);
        m_callback->notifyResult21(0);
        if (m_transaction) {
            m_transaction->stop();
            m_transaction->release();
            m_transaction = 0;
        }
    }
}

void CProfileManagerTransactionHandler::onTransactionResult_9(IProfileTransaction **statusPtr)
{
    CHBTrace trace(&g_pmTransTrace9);
    IProfileTransaction *status = *statusPtr;
    int ok = status == 0;
    if (ok) {
        trace.info(g_pmTransOkMsg9);
        IProfileTransaction *tx = m_transaction;
        if (tx) {
            tx->release();
            m_transaction = 0;
        }
        m_callback->notifyResult20(1);
    } else {
        trace.info(g_pmTransFailMsg9);
        m_callback->notifyResult20(0);
        if (m_transaction) {
            m_transaction->stop();
            m_transaction->release();
            m_transaction = 0;
        }
    }
}

void CProfileManagerTransactionHandler::onTransactionResult_10(IProfileTransaction **statusPtr)
{
    CHBTrace trace(&g_pmTransTrace10);
    IProfileTransaction *status = *statusPtr;
    int ok = status == 0;
    if (ok) {
        trace.info(g_pmTransOkMsg10);
        IProfileTransaction *tx = m_transaction;
        if (tx) {
            tx->release();
            m_transaction = 0;
        }
        m_callback->notifyResult19(1);
    } else {
        trace.info(g_pmTransFailMsg10);
        m_callback->notifyResult19(0);
        if (m_transaction) {
            m_transaction->stop();
            m_transaction->release();
            m_transaction = 0;
        }
    }
}
