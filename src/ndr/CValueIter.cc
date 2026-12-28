/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
/* asmtree-syms: _ZN10CClassInfoC1EPKc=0x080467e8 _ZN10CClassInfoD1Ev=0x080467f8 _ZN6CValueD1Ev=0x08046a20 _ZN6CValueC1EijjPKv=0x08047728 _ZN6CValueC1ERKS_=0x08047778 _ZN6CValueC1EPKc=0x08048254 _ZN6CValueC1Ef=0x08048334 _ZN6CValueC1El=0x080483b4 _ZN6CValueC1Ej=0x08048434 _ZN6CValueC1Ei=0x080484b4 _ZN6CValueC1Et=0x08048534 _ZN6CValueC1Es=0x080485b4 _ZN6CValueC1Eh=0x08048634 _ZN6CValueC1Eb=0x080486b4 _ZN6CValueC1EijPKv=0x08048760 _ZN6CValueC1Ejj=0x080487c0 _ZN6CValueC1EjPKvi=0x08048894 _ZN6CValueC1Ev=0x08048910 _ZN10CValueIterC1ERK6CValue=0x08046884 */
#define CVALUE_IMPL
#include <stdlib.h>
#include <string.h>
#include "CValue.h"
#include "CTrace.h"
#include "CIOSObject.h"

extern CValue invalidValue __asm__("d_0809ac94");

class CValueIter {
public:
    CValueIter(const CValue &v);
    void reset(int recurse) __asm__("FUN_0804681c");
    int done() __asm__("FUN_0804680a");
    CValue next(int *key) __asm__("FUN_080468b8");

    CValue mValue;
    char *mCur;
    char *mEnd;
    int mDone;
    int mRecurse;
};

CClassInfo::CClassInfo(const char *name)
{
    mName = name;
}

CClassInfo::~CClassInfo()
{
    mName = 0;
}

int CValueIter::done()
{
    return mDone;
}

void CValueIter::reset(int recurse)
{
    mCur = (char *)mValue.payload();
    mRecurse = recurse;
    char *p = 0;
    mDone = 0;
    if (mValue.type() == 11 && (p = (char *)mValue.payload()) != 0) {
        mEnd = p + mValue.size();
        return;
    }
    mEnd = p;
    mDone = 1;
}

CValueIter::CValueIter(const CValue &v)
    : mValue(v), mCur(0), mEnd(0), mDone(1), mRecurse(0)
{
    reset(1);
}

CValue CValueIter::next(int *key)
{
    if (mDone == 0 && mCur != 0) {
        if (mEnd == 0) {
            mDone = 1;
            return CValue(mValue);
        }
        int k = 0;
        short t = 0;
        unsigned short s = 0;
        unsigned n = 0;
        do {
            memcpy(&k, mCur, 4);
            mCur += 4;
            memcpy(&t, mCur, 2);
            mCur += 2;
            memcpy(&s, mCur, 2);
            mCur += 2;
            memcpy(&n, mCur, 4);
            mCur += 4;
        } while (t == 11 && mRecurse != 0);
        char *d = mCur;
        mCur = d + n;
        if (t > 11 || mCur > mEnd)
            mDone = 1;
        else {
            mDone = mCur == mEnd;
            if (key != 0)
                *key = k;
            return CValue(t, s, n, d);
        }
    }
    if (key != 0)
        *key = -1;
    return CValue(invalidValue);
}
