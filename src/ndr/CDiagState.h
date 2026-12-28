#ifndef NDR_CDIAGSTATE_H
#define NDR_CDIAGSTATE_H

#include "CComponent.h"
#include "TList.h"

class CTimerService {
public:
    static CTimerService *instance() __asm__("FUN_08048b28");
    int start(int *handle, int ms, CIOSObject *owner) __asm__("FUN_08043be0");
    int stop(int *handle) __asm__("FUN_08043d14");
};

extern CClassInfo componentClass __asm__("d_080a4118");

class CDiagState : public CComponent {
public:
    CDiagState(int id, const char *name, const char *b, const char *c);
    virtual ~CDiagState();
    virtual int update(const CValue &v, int id) __asm__("FUN_08089270");
    virtual void onTimer(int *t) __asm__("FUN_08089110");
    virtual void notify(CIOSObject *src, int arg) __asm__("FUN_08089050");
    virtual int level() __asm__("FUN_08088dc0");
    virtual void setLevel(unsigned level) __asm__("FUN_08088dd2");
    virtual void setValues(const CValue &ok, const CValue &fail) __asm__("FUN_08088dec");
    virtual void setDelay(int ms) __asm__("FUN_08088e1c");
    virtual int state() __asm__("FUN_08088e2e");
    virtual int check(const CValue &v) __asm__("FUN_08088e94");
    virtual int startTimer(int ms) __asm__("FUN_080891c4");
    virtual void stopTimer() __asm__("FUN_0808922c");

    void enable(int on) __asm__("FUN_08088e40");

    CValue mOk;
    CValue mFail;
    int mLevel;
    int mState;
    int mNext;
    int mTimer;
    int mDelay;
};

typedef TList<CIOSObject *> CArgList;

extern CValue invalidValue __asm__("d_0809ac94");

extern CIOSObject errorObject __asm__("d_0809ac10");

class COperator : public CComponent {
public:
    COperator(int id, const char *name, const char *b, const char *c);
    virtual ~COperator();
    virtual int reconstruct(const CValue &v) __asm__("FUN_080883e8");
    virtual void notify(CIOSObject *src, int arg) __asm__("FUN_08088afc");
    virtual int addOperand(CIOSObject *o) __asm__("FUN_08088c38");
    virtual void addOperator(int op) __asm__("FUN_08088c20");
    virtual CValue &evaluate(int op, CArgList *args) __asm__("FUN_080883f8");
    virtual CValue &vAnd(CArgList *args) __asm__("FUN_080884a0");
    virtual CValue &vOr(CArgList *args) __asm__("FUN_08088594");
    virtual CValue &vNot(CArgList *args) __asm__("FUN_08088684");
    virtual CValue &vSub(CArgList *args) __asm__("FUN_080886ec");
    virtual CValue &vDiv(CArgList *args) __asm__("FUN_08088838");
    virtual CValue &vAbs(CArgList *args) __asm__("FUN_080889a8");

    CArgList mArgs;
    CArgList mStack;
};

#endif
