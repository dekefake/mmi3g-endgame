/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CHddMgrJobHddMutexInternalEvent=0x09552d44 _ZN22CHddMutexInternalEventD2Ev=0x08534438 _ZN31CHddMgrJobHddMutexInternalEventD1Ev=0x085364e0 _ZN31CHddMgrJobHddMutexInternalEventD0Ev=0x08536500 _ZdlPv=0x0807e414 */

#pragma interface

class CHddMutexInternalEvent {
public:
    virtual ~CHddMutexInternalEvent();
};

class CHddMgrJobHddMutexInternalEvent : public CHddMutexInternalEvent {
public:
    virtual ~CHddMgrJobHddMutexInternalEvent();
};

CHddMgrJobHddMutexInternalEvent::~CHddMgrJobHddMutexInternalEvent()
{
}
