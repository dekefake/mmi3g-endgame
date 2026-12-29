/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CHBErrorMemoryListener=0x093d4d24 _ZN22CHBErrorMemoryListenerD1Ev=0x08071074 _ZN22CHBErrorMemoryListenerD0Ev=0x0807108c _ZdlPv=0x0807e414 */

#pragma interface

class CHBErrorMemoryListener {
public:
    virtual ~CHBErrorMemoryListener();
};

CHBErrorMemoryListener::~CHBErrorMemoryListener()
{
}
