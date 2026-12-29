/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CCarSignalHandler=0x0967c25c _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN17CCarSignalHandlerD0Ev=0x0887240c _ZdlPv=0x0807e414 */

#pragma interface

class CMostEventClient {
public:
    virtual ~CMostEventClient();

    int m_4[3];
};

class CCarSignalHandler : public CMostEventClient {
public:
    virtual ~CCarSignalHandler();

private:
    int m_16;
};

CCarSignalHandler::~CCarSignalHandler()
{
    m_16 = 0;
}
