/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CCarBAPHandlerBase=0x0966ade0 _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN18CCarBAPHandlerBaseD0Ev=0x0884dc2c _ZdlPv=0x0807e414 */

#pragma interface

class CMostEventClient {
public:
    virtual ~CMostEventClient();

    int m_4[3];
};

class CCarBAPHandlerBase : public CMostEventClient {
public:
    virtual ~CCarBAPHandlerBase();

private:
    int m_16;
};

CCarBAPHandlerBase::~CCarBAPHandlerBase()
{
    m_16 = 0;
}
