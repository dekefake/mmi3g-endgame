/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN22CHddMutexInternalEventC2ERK13CHddMgrResult=0x08534820 _ZN31CHddMgrJobHddMutexInternalEventC1ERK13CHddMgrResult=0x08534858 _ZTV31CHddMgrJobHddMutexInternalEvent=0x09552d44 */

#pragma interface

void *operator new(unsigned size) throw();

class CHddMgrResult;

class CHddMutexInternalEvent {
public:
    CHddMutexInternalEvent(const CHddMgrResult &data);
    virtual ~CHddMutexInternalEvent();

private:
    int m_4[15];
};

class CHddMgrJobHddMutexInternalEvent : public CHddMutexInternalEvent {
public:
    CHddMgrJobHddMutexInternalEvent(const CHddMgrResult &data);
    virtual ~CHddMgrJobHddMutexInternalEvent();
};

CHddMgrJobHddMutexInternalEvent::CHddMgrJobHddMutexInternalEvent(const CHddMgrResult &data) : CHddMutexInternalEvent(data)
{
}

CHddMgrJobHddMutexInternalEvent *createCHddMgrJobHddMutexInternalEvent(const CHddMgrResult &data) __asm__("FUN_0853487c");

CHddMgrJobHddMutexInternalEvent *createCHddMgrJobHddMutexInternalEvent(const CHddMgrResult &data)
{
    return new CHddMgrJobHddMutexInternalEvent(data);
}
