/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV42CDataDisplayPresCtrlSPHDataDisplayListener=0x09698fa4 _ZN23CSPHDataDisplayListenerD2Ev=0x09172b6c _ZN42CDataDisplayPresCtrlSPHDataDisplayListenerD1Ev=0x088c60cc _ZN42CDataDisplayPresCtrlSPHDataDisplayListenerD0Ev=0x088c60ec _ZdlPv=0x0807e414 */

#pragma interface

class CSPHDataDisplayListener {
public:
    virtual ~CSPHDataDisplayListener();
};

class CDataDisplayPresCtrlSPHDataDisplayListener : public CSPHDataDisplayListener {
public:
    virtual ~CDataDisplayPresCtrlSPHDataDisplayListener();
};

CDataDisplayPresCtrlSPHDataDisplayListener::~CDataDisplayPresCtrlSPHDataDisplayListener()
{
}
