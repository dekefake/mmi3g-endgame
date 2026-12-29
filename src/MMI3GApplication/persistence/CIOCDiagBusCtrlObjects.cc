/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CIOCDiagBusCtrl=0x096b561c _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN15CIOCDiagBusCtrlD1Ev=0x088fb0b4 _ZN15CIOCDiagBusCtrlD0Ev=0x088fb07c _ZdlPv=0x0807e414 */

#pragma interface

class CMostEventClient {
public:
    virtual ~CMostEventClient();
};

class CIOCDiagBusCtrl : public CMostEventClient {
public:
    virtual ~CIOCDiagBusCtrl();
    void release() __asm__("FUN_088fac2c");
};

CIOCDiagBusCtrl::~CIOCDiagBusCtrl()
{
    release();
}
