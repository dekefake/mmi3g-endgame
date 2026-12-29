/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CGTmcShmDevCtrlCmdCtrl=0x093e4264 _ZN25CTmcShmDevCtrlCmdCtrlDataD1Ev=0x080e2440 _ZN17CSGTmcCmdCtrlStubD2Ev=0x080f1f14 _ZN22CGTmcShmDevCtrlCmdCtrlD1Ev=0x080e24e4 _ZN22CGTmcShmDevCtrlCmdCtrlD0Ev=0x080e2498 _ZdlPv=0x0807e414 */

#pragma interface

class CSGTmcCmdCtrlStub {
public:
    virtual ~CSGTmcCmdCtrlStub();

    int m_4[49];
};

class CTmcShmDevCtrlCmdCtrlData {
public:
    ~CTmcShmDevCtrlCmdCtrlData();

    int m_0;
};

class CGTmcShmDevCtrlCmdCtrl : public CSGTmcCmdCtrlStub {
public:
    virtual ~CGTmcShmDevCtrlCmdCtrl();

private:
    int m_200;
    int m_204;
    CTmcShmDevCtrlCmdCtrlData m_208;
    int m_212[4];
    int m_228;
};

CGTmcShmDevCtrlCmdCtrl::~CGTmcShmDevCtrlCmdCtrl()
{
    m_200 = 0;
    m_204 = 0;
    m_228 = 0;
}
