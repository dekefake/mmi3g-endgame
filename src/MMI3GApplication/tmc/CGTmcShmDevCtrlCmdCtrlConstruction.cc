/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10STmcItem17C1Ev=0x080e20b8 _ZTV22CGTmcShmDevCtrlCmdCtrl=0x093e4264 _ZN17CSGTmcCmdCtrlStubC2Ev=0x080f1f50 _ZN25CTmcShmDevCtrlCmdCtrlDataC1Ev=0x080e20ec _ZN22CGTmcShmDevCtrlCmdCtrlC1EP28CGTmcShmDevCtrlCmdCtrlClientP19CGTmcCentralBuilder=0x080e2528 */
#include "CHBString.h"

#pragma interface

class CGTmcShmDevCtrlCmdCtrlClient;

class CGTmcCentralBuilder {
public:
    int task() const __asm__("FUN_080e2074");
    int dataHandler() const __asm__("FUN_080e2084");
};

class CSGTmcCmdCtrlStub {
public:
    CSGTmcCmdCtrlStub();
    virtual ~CSGTmcCmdCtrlStub();

    int m_4[49];
};

class CTmcShmDevCtrlCmdCtrlData {
public:
    CTmcShmDevCtrlCmdCtrlData();

    int m_0;
};

class CGTmcShmDevCtrlCmdCtrl : public CSGTmcCmdCtrlStub {
public:
    CGTmcShmDevCtrlCmdCtrl(CGTmcShmDevCtrlCmdCtrlClient *tmcShmDevCtrlCmdCtrlClient, CGTmcCentralBuilder *tmcCentralBuilder);
    virtual ~CGTmcShmDevCtrlCmdCtrl();

    CGTmcShmDevCtrlCmdCtrlClient *m_200;
    int m_204;
    CTmcShmDevCtrlCmdCtrlData m_208;
    int m_212[4];
    int m_228;
};

class STmcItem17 {
public:
    STmcItem17();

    CHBString m_0;
    int m_4;
};

STmcItem17::STmcItem17()
{
    m_4 = -1;
}

CGTmcShmDevCtrlCmdCtrl::CGTmcShmDevCtrlCmdCtrl(CGTmcShmDevCtrlCmdCtrlClient *tmcShmDevCtrlCmdCtrlClient, CGTmcCentralBuilder *tmcCentralBuilder)
    : m_200(tmcShmDevCtrlCmdCtrlClient), m_204(tmcCentralBuilder->task()), m_228(tmcCentralBuilder->dataHandler())
{
}
