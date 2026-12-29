/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBTimer.h"

class CEngineeringReturnCallback;
class CEngineeringReturnCallbackPtr;
class CEngineeringReturnCallbackPtrItem;
class CIOCPresCtrlFront;

class CIOCPresCtrlFront {
public:
    void startTimer(int milliseconds) __asm__("FUN_08905b74");
    void stop() __asm__("FUN_08905b9c");

    int m_0[33];
    CHBTimer *m_132;
};

class CEngineeringReturnCallbackPtr {
public:
    int operator==(CEngineeringReturnCallback *callback) const __asm__("FUN_08943f28");

    CEngineeringReturnCallbackPtrItem *m_0;
};

class CEngineeringReturnCallbackPtrItem {
public:
    CEngineeringReturnCallback *doUpdate() __asm__("FUN_08943f18");
};

void CIOCPresCtrlFront::startTimer(int milliseconds)
{
    if (milliseconds)
        m_132->start(milliseconds, -1);
}

void CIOCPresCtrlFront::stop()
{
    if (m_132)
        m_132->stop();
}

int CEngineeringReturnCallbackPtr::operator==(CEngineeringReturnCallback *callback) const
{
    if (m_0)
        return m_0->doUpdate() == callback;
    return !callback;
}
