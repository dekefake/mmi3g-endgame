/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CHBErrorMemoryListener=0x093d4d24 _ZN22CHBErrorMemoryListenerC2Ev=0x08071044 _ZN22CHBErrorMemoryListenerD2Ev=0x0807105c */

#pragma interface

class CHBErrorMemoryListener {
public:
    CHBErrorMemoryListener();
    virtual ~CHBErrorMemoryListener();
};

CHBErrorMemoryListener::CHBErrorMemoryListener()
{
}

CHBErrorMemoryListener::~CHBErrorMemoryListener()
{
}
