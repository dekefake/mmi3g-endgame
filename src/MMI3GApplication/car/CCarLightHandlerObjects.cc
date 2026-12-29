/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CCarLightHandler=0x0967760c _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN16CCarLightHandlerD0Ev=0x0886af10 _ZdlPv=0x0807e414 */

#pragma interface

class CMostEventClient {
public:
    virtual ~CMostEventClient();

    int m_4[3];
};

class CCarLightHandler : public CMostEventClient {
public:
    virtual ~CCarLightHandler();

private:
    int m_16;
};

CCarLightHandler::~CCarLightHandler()
{
    m_16 = 0;
}
