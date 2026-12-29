/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CCarListenerBaseDA=0x09671a60 _ZN16CMostEventClientC2Ev=0x080b44a4 _ZN18CCarListenerBaseDAC2EP14CCarPresCtrl20=0x0885c6b0 */

#pragma interface

class CCarPresCtrl20;

class CMostEventClient {
public:
    CMostEventClient();
    virtual ~CMostEventClient();

    int m_4[3];
};

class CCarListenerBaseDA : public CMostEventClient {
public:
    CCarListenerBaseDA(CCarPresCtrl20 *carPresCtrl20);
    virtual ~CCarListenerBaseDA();

private:
    CCarPresCtrl20 *m_16;
    int m_20;
};

CCarListenerBaseDA::CCarListenerBaseDA(CCarPresCtrl20 *carPresCtrl20)
{
    m_16 = carPresCtrl20;
    m_20 = 0;
}
