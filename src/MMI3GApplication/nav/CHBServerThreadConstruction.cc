/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CHBServerThread=0x093d3fc0 _ZN15CHBServerThreadC2Ev=0x08069fbc */

#pragma interface

class CHBServerThread {
public:
    CHBServerThread();
    virtual ~CHBServerThread();
};

CHBServerThread::CHBServerThread()
{
}
