/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CCarKombiHandler=0x09674904 _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN16CCarKombiHandlerD0Ev=0x08865bd8 _ZdlPv=0x0807e414 */

#pragma interface

class CMostEventClient {
public:
    virtual ~CMostEventClient();

    int m_4[3];
};

class CCarKombiHandler : public CMostEventClient {
public:
    virtual ~CCarKombiHandler();

private:
    int m_16;
};

CCarKombiHandler::~CCarKombiHandler()
{
    m_16 = 0;
}
