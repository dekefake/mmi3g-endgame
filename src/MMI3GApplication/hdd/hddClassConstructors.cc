/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHddBase1C2Ev=0x08534468 _ZTV22CHddMutexHddConstEvent=0x09552d7c _ZN22CHddMutexHddConstEventC1Ev=0x085344c4 */

#pragma interface

class CHddBase1 {
public:
    CHddBase1();
    virtual void vf0();
};

class CHddMutexHddConstEvent : public CHddBase1 {
public:
    CHddMutexHddConstEvent();
    virtual void vf0();
};
CHddMutexHddConstEvent::CHddMutexHddConstEvent()
{
}
