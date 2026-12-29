/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
/* asmtree-syms: _ZTV10CDiagState=0x08097bd0 _ZN10CDiagStateC1EiPKcS1_S1_=0x08088ce8 _ZN10CDiagStateD1Ev=0x08088d40 _ZN10CDiagStateD0Ev=0x08088d7c _ZN10CComponentC2EiPKcS1_S1_=0x080896d4 _ZN10CComponentD2Ev=0x08089700 _ZN6CValueD1Ev=0x08046a20 _ZN6CValueC1Ei=0x080484b4 _ZN6CValueC1El=0x080483b4 */
#include "CDiagState.h"

CDiagState::CDiagState(int id, const char *name, const char *b, const char *c)
    : CComponent(id, name, b, c), mOk(0), mFail(0)
{
    mLevel = 0;
    mState = 0;
    mNext = 0;
    mTimer = -1;
    mDelay = 0;
}

CDiagState::~CDiagState()
{
}

int CDiagState::level()
{
    return mLevel;
}

void CDiagState::setLevel(unsigned level)
{
    if (level < 6)
        mLevel = level;
}

void CDiagState::setValues(const CValue &ok, const CValue &fail)
{
    mOk = ok;
    mFail = fail;
}

void CDiagState::setDelay(int ms)
{
    mDelay = ms;
}

int CDiagState::state()
{
    return mState;
}

void CDiagState::enable(int on)
{
    if (on == 1) {
        if (mState != 1) {
            stopTimer();
            startTimer(mDelay);
        }
    } else {
        stopTimer();
    }
}

int CDiagState::check(const CValue &cv)
{
    CValue &v = (CValue &)cv;
    int old = mState;
    if (v.type() == 3) {
        if (mDelay > 0) {
            mNext = v.boolValue();
            enable(mNext);
        } else {
            mState = v.boolValue();
        }
    } else {
        switch (mLevel) {
        case 1:
            if (mDelay > 0) {
                mNext = v.equals(mOk);
                enable(mNext);
            } else {
                mState = v.equals(mOk);
            }
            break;
        case 2:
            if (mDelay > 0) {
                mNext = v.greater(mOk);
                enable(mNext);
            } else {
                mState = v.greater(mOk);
            }
            break;
        case 3:
            if (mDelay > 0) {
                if (old != 0) {
                    mNext = v.equals(mFail);
                    enable(mNext);
                } else {
                    mNext = v.equals(mOk);
                    enable(mNext);
                }
            } else if (old != 0) {
                mState = v.equals(mFail);
            } else {
                mState = v.equals(mOk);
            }
            break;
        case 4:
            if (mDelay > 0) {
                mNext = mFail.greater(v) && v.greater(mOk);
                enable(mNext);
            } else {
                mState = mFail.greater(v) && v.greater(mOk);
            }
            break;
        }
    }
    int now = mState;
    return old != now || value(-1).type() == 0;
}

void CDiagState::notify(CIOSObject *src, int arg)
{
    if (!check(src->value(-1)))
        return;
    int m = mode();
    if (m == 1) {
        update(CValue((long)state()), -1);
    } else if (m == 2) {
        update2(CValue((long)state()), -1);
    }
    notifyListeners();
}

void CDiagState::onTimer(int *t)
{
    if (*t != mTimer)
        return;
    mState = mNext;
    int m = mode();
    if (m == 1) {
        update(CValue((long)state()), -1);
    } else if (m == 2) {
        update2(CValue((long)state()), -1);
    }
    notifyListeners();
}

int CDiagState::startTimer(int ms)
{
    if (mTimer == -1)
        mTimer = CTimerService::instance()->start(&mTimer, ms, this);
    return mTimer != -1;
}

void CDiagState::stopTimer()
{
    if (mTimer != -1) {
        CTimerService::instance()->stop(&mTimer);
        mTimer = -1;
    }
}

int CDiagState::update(const CValue &v, int id)
{
    if (!check(v))
        return 0;
    int m = mode();
    if (m == 1) {
        CValue s((long)state());
        return CIOSObject::update(s, -1);
    } else if (m == 2) {
        CValue s((long)state());
        return CIOSObject::update2(s, -1);
    }
    return 0;
}
