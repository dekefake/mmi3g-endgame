/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CCarHandler=0x0968005c _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN11CCarHandlerD0Ev=0x08879a28 _ZdlPv=0x0807e414 */

#pragma interface

class CMostEventClient {
public:
    virtual ~CMostEventClient();

    int m_4[3];
};

class CCarHandler : public CMostEventClient {
public:
    virtual ~CCarHandler();

private:
    int m_16;
};

CCarHandler::~CCarHandler()
{
    m_16 = 0;
}
