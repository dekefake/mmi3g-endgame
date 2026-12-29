/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CHBBrokerListener=0x093d3600 _ZN17CHBBrokerListenerD1Ev=0x08060480 _ZN17CHBBrokerListenerD0Ev=0x08060498 _ZdlPv=0x0807e414 _ZN17CHBBrokerListenerD2Ev=0x08060468 */

#pragma interface

class CHBBrokerListener {
public:
    virtual ~CHBBrokerListener();
};

CHBBrokerListener::~CHBBrokerListener()
{
}
