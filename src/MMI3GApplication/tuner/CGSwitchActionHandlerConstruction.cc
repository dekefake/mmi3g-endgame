/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CGSwitchActionHandler=0x094935d4 _ZN32CRequestActionHandlerBaseObject3D2Ev=0x08365268 _ZN21CGSwitchActionHandlerD0Ev=0x0835e270 _ZdlPv=0x0807e414 */

#pragma interface

class CRequestActionHandlerBaseObject3 {
public:
    virtual ~CRequestActionHandlerBaseObject3();

    int m_4[3];
};

class CGSwitchActionHandler : public CRequestActionHandlerBaseObject3 {
public:
    virtual ~CGSwitchActionHandler();

private:
    int m_16;
};

CGSwitchActionHandler::~CGSwitchActionHandler()
{
    m_16 = 0;
}
