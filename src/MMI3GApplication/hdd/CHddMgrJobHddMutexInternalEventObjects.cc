/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CHddMgrJobHddMutexInternalEvent=0x09552d44 _ZN22CHddMutexInternalEventC2Ev=0x08534820 _ZN31CHddMgrJobHddMutexInternalEventC1Ev=0x08534858 */

#pragma interface

class CHddMutexInternalEvent {
public:
    CHddMutexInternalEvent();
    virtual ~CHddMutexInternalEvent();
};

class CHddMgrJobHddMutexInternalEvent : public CHddMutexInternalEvent {
public:
    CHddMgrJobHddMutexInternalEvent();
    virtual ~CHddMgrJobHddMutexInternalEvent();
};

CHddMgrJobHddMutexInternalEvent::CHddMgrJobHddMutexInternalEvent()
{
}
