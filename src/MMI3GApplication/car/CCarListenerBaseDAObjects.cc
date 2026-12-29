/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CCarListenerBaseDA=0x09671a60 _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN18CCarListenerBaseDAD0Ev=0x0885c638 _ZdlPv=0x0807e414 */

#pragma interface

class CMostEventClient {
public:
    virtual ~CMostEventClient();

    int m_4[3];
};

class CCarListenerBaseDA : public CMostEventClient {
public:
    virtual ~CCarListenerBaseDA();

private:
    int m_16;
};

CCarListenerBaseDA::~CCarListenerBaseDA()
{
    m_16 = 0;
}
