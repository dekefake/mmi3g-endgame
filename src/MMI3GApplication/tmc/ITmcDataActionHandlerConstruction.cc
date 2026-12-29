/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21ITmcDataActionHandler=0x093e50a4 _ZN21ITmcDataActionHandlerC2Ev=0x080e5670 _ZN21ITmcDataActionHandlerD2Ev=0x080e568c */

#pragma interface

class ITmcDataActionHandler {
public:
    ITmcDataActionHandler();
    virtual ~ITmcDataActionHandler();

private:
    int m_4;
};

ITmcDataActionHandler::ITmcDataActionHandler()
{
    m_4 = 0;
}

ITmcDataActionHandler::~ITmcDataActionHandler()
{
    m_4 = 0;
}
