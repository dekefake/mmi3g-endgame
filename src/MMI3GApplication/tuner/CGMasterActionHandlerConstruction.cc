/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CGMasterActionHandler=0x09493668 _ZN32CRequestActionHandlerBaseObject5D2Ev=0x08365394 _ZN21CGMasterActionHandlerD0Ev=0x0835ed44 _ZdlPv=0x0807e414 */

#pragma interface

class CRequestActionHandlerBaseObject5 {
public:
    virtual ~CRequestActionHandlerBaseObject5();

    int m_4[2];
};

class CGMasterActionHandler : public CRequestActionHandlerBaseObject5 {
public:
    virtual ~CGMasterActionHandler();

private:
    int m_12;
};

CGMasterActionHandler::~CGMasterActionHandler()
{
    m_12 = 0;
}
