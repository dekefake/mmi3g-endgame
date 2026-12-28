/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9COperator=0x08097af8 _ZN9COperatorC1EiPKcS1_S1_=0x08088c74 _ZN9COperatorD1Ev=0x08088abc _ZN9COperatorD0Ev=0x08088a74 _ZN5TListIP10CIOSObjectEC1ES1_RKiS4_=0x0804643c _ZN5TListIP10CIOSObjectED1Ev=0x08046194 _ZN5TListIP10CIOSObjectE3addEiS1_=0x08046334 _ZN10CComponentC2EiPKcS1_S1_=0x080896d4 _ZN10CComponentD2Ev=0x08089700 _ZN5TListIP10CIOSObjectE5countEv=0x08045b0c _ZN5TListIP10CIOSObjectE5objAtEi=0x08045b1c _ZN5TListIP10CIOSObjectE5keyAtEi=0x08046754 _ZN5TListIP10CIOSObjectE5clearEv=0x08046154 _ZN6CValueD1Ev=0x08046a20 _ZN6CValueC1El=0x080483b4 */
#include "CDiagState.h"

COperator::~COperator()
{
}

const char *CComponent::className()
{
    const char *n = componentClass.mName;
    if (n == 0)
        n = "unknown";
    return n;
}

int COperator::reconstruct(const CValue &v)
{
    return 1;
}

CValue &COperator::evaluate(int op, CArgList *args)
{
    switch (op) {
    case 0x70090001: return vAnd(args);
    case 0x70090002: return vOr(args);
    case 0x70090003: return vNot(args);
    case 0x70090005: return vSub(args);
    case 0x70090007: return vDiv(args);
    case 0x70090008: return vAbs(args);
    default: return (*(CIOSErrorObject *)&errorObject).CIOSErrorObject::value(-1);
    }
}

CValue &COperator::vAnd(CArgList *args)
{
    CValue &r = value(-1);
    r = args->objAt(0)->value(-1);
    for (int i = 1; i < args->count(); i++) {
        if (args->objAt(i)->value(-1).type() == 3 && r.type() == 3) {
            long b = 0;
            if (r.asBool() && args->objAt(i)->value(-1).asBool())
                b = 1;
            r.assign(b);
        } else {
            r.assign(0L);
        }
    }
    return r;
}

CValue &COperator::vOr(CArgList *args)
{
    CValue &r = value(-1);
    r = args->objAt(0)->value(-1);
    for (int i = 1; i < args->count(); i++) {
        if (args->objAt(i)->value(-1).type() == 3 && r.type() == 3) {
            long b = 0;
            if (r.asBool() || args->objAt(i)->value(-1).asBool())
                b = 1;
            r.assign(b);
        } else {
            r.assign(0L);
        }
    }
    return r;
}

CValue &COperator::vNot(CArgList *args)
{
    CValue &r = value(-1);
    if (r.isNumeric())
        r.assign((long)(args->objAt(0)->value(-1).scalar() == 0));
    else
        r.assign(0L);
    return r;
}

CValue &COperator::vSub(CArgList *args)
{
    CValue &r = value(-1);
    r = args->objAt(0)->value(-1);
    if (r.isNumeric()) {
        for (int i = 1; i < args->count(); i++) {
            CValue &v = args->objAt(i)->value(-1);
            if (v.isNumeric()) {
                if (v.type() == 8 || r.type() == 8)
                    r.assignFloat(r.asFloat() - v.asFloat());
                else
                    r.assignInt(r.asInt() - v.asInt());
            } else {
                r = invalidValue;
            }
        }
    } else {
        r = invalidValue;
    }
    return r;
}

CValue &COperator::vDiv(CArgList *args)
{
    CValue &r = value(-1);
    r = args->objAt(0)->value(-1);
    if (!r.isNumeric()) {
        r = invalidValue;
        return r;
    }
    for (int i = 1; i < args->count(); i++) {
        CValue &v = args->objAt(i)->value(-1);
        if (v.intValue() == 0) {
            r.assignInt(0x7fffffff);
        } else if (v.isNumeric()) {
            if (v.type() == 8 || r.type() == 8)
                r.assignFloat(r.asFloat() / v.asFloat());
            else
                r.assignInt(r.asInt() / v.asInt());
        } else {
            r = invalidValue;
        }
    }
    return r;
}

CValue &COperator::vAbs(CArgList *args)
{
    CValue &r = value(-1);
    switch (r.type()) {
    case 1:
    case 4:
    case 6:
        if (r.asInt() < 0)
            r.assignInt(-r.asInt());
        break;
    case 2:
    case 3:
    case 5:
    case 7:
        break;
    case 8:
        if (r.asFloat() < 0.0f)
            r.assignFloat(-r.asFloat());
        break;
    }
    return r;
}

int COperator::addOperand(CIOSObject *o)
{
    o->addListener(this, -1);
    return mArgs.add(o->id(), o);
}

COperator::COperator(int id, const char *name, const char *b, const char *c)
    : CComponent(id, name, b, c), mArgs(&errorObject, 5, 5), mStack(&errorObject, 5, 5)
{
}

void COperator::addOperator(int op)
{
    mArgs.add(op, this);
}

void COperator::notify(CIOSObject *src, int arg)
{
    mStack.clear();
    update(CValue(1L), -1);
    for (int i = 0; i < mArgs.count(); i++) {
        CIOSObject *o = mArgs.objAt(i);
        if (o == this) {
            int op = mArgs.keyAt(i);
            switch (mode()) {
            case 1:
                update(evaluate(op, &mStack), -1);
                break;
            case 2:
                update2(evaluate(op, &mStack), -1);
                break;
            }
            mStack.clear();
        } else {
            mStack.add(o->id(), o);
        }
    }
    notifyListeners();
}
