/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CHBTimerManagerLocal=0x093d7a48 _ZN18CHBThreadLocalBaseC2Ev=0x08083068 _ZN20CHBTimerManagerLocalC1Ev=0x08094798 */

#pragma interface

class CHBThreadLocalBase {
public:
    CHBThreadLocalBase();
    virtual ~CHBThreadLocalBase();
};

class CHBTimerManagerLocal : public CHBThreadLocalBase {
public:
    CHBTimerManagerLocal();
    virtual ~CHBTimerManagerLocal();
};

CHBTimerManagerLocal::CHBTimerManagerLocal()
{
}
