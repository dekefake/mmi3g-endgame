/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CGInformationActionHandler=0x094938c8 _ZN32CRequestActionHandlerBaseObject4D2Ev=0x08365330 _ZN26CGInformationActionHandlerD0Ev=0x083601dc _ZdlPv=0x0807e414 */

#pragma interface

class CRequestActionHandlerBaseObject4 {
public:
    virtual ~CRequestActionHandlerBaseObject4();

    int m_4[3];
};

class CGInformationActionHandler : public CRequestActionHandlerBaseObject4 {
public:
    virtual ~CGInformationActionHandler();

private:
    int m_16;
};

CGInformationActionHandler::~CGInformationActionHandler()
{
    m_16 = 0;
}
