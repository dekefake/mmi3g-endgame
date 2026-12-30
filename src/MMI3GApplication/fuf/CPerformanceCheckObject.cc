/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CPerformanceCheckObject=0x099f0600 _ZN23CPerformanceCheckObjectC1EPv=0x09244f10 _ZN23CPerformanceCheckObjectD2Ev=0x09244ed4 _ZN23CPerformanceCheckObjectD1Ev=0x09244e98 _ZN23CPerformanceCheckObjectD0Ev=0x09244e54 _ZN15CPerfTimerEntryC1Ev=0x09244d48 _ZN15CPerfTimerEntryD1Ev=0x0805f374 _ZdlPv=0x0807e414 */

#pragma interface

struct CPerfTimerEntry { CPerfTimerEntry(); ~CPerfTimerEntry(); int m_d; };

class CPerformanceCheckObject {
public:
    CPerformanceCheckObject(void *owner);
    virtual ~CPerformanceCheckObject();
    void stop() __asm__("FUN_09244d08");
    void setOwner(void *owner) __asm__("FUN_09244e10");
private:
    void *m_owner;
    CPerfTimerEntry m_entry;
};

CPerformanceCheckObject::CPerformanceCheckObject(void *owner) : m_owner(0)
{
    setOwner(owner);
}

CPerformanceCheckObject::~CPerformanceCheckObject()
{
    stop();
    setOwner(0);
}

