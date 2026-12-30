/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN16CHBHddConstEventC2ERK18CHddStrategyResult=0x08534468 _ZN22CHddMutexHddConstEventC1ERK18CHddStrategyResult=0x085344c4 _ZTV22CHddMutexHddConstEvent=0x09552d7c */

#pragma interface

void *operator new(unsigned size) throw();

class CHddStrategyResult;

class CHBHddConstEvent {
public:
    CHBHddConstEvent(const CHddStrategyResult &data);
    virtual ~CHBHddConstEvent();

private:
    int m_4[8];
};

class CHddMutexHddConstEvent : public CHBHddConstEvent {
public:
    CHddMutexHddConstEvent(const CHddStrategyResult &data);
    virtual ~CHddMutexHddConstEvent();
};

CHddMutexHddConstEvent::CHddMutexHddConstEvent(const CHddStrategyResult &data) : CHBHddConstEvent(data)
{
}

CHddMutexHddConstEvent *createCHddMutexHddConstEvent(const CHddStrategyResult &data) __asm__("FUN_085344e8");

CHddMutexHddConstEvent *createCHddMutexHddConstEvent(const CHddStrategyResult &data)
{
    return new CHddMutexHddConstEvent(data);
}
