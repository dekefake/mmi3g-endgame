/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CKeyPanelNotificationConsumer=0x0959aaa8 _ZN29CKeyPanelNotificationConsumerD0Ev=0x085fbf80 _ZN19CKeypanelDtorBaseA1D2Ev=0x080753b4 _ZN19CKeypanelDtorBaseB1D2Ev=0x08708800 _ZdlPv=0x0807e414 */

#pragma interface

class CKeypanelDtorBaseA1 {
public:
    virtual ~CKeypanelDtorBaseA1();
    virtual void vf0();
    int m_pad[4];
};

class CKeypanelDtorBaseB1 {
public:
    virtual ~CKeypanelDtorBaseB1();
};

class CKeyPanelNotificationConsumer : public CKeypanelDtorBaseA1, public CKeypanelDtorBaseB1 {
public:
    virtual ~CKeyPanelNotificationConsumer();
};
CKeyPanelNotificationConsumer::~CKeyPanelNotificationConsumer()
{
}
