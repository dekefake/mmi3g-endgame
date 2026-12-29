/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV42CDataDisplayPresCtrlSPHDataDisplayListener=0x09698fa4 _ZN23CSPHDataDisplayListenerC2Ev=0x09172b48 _ZN42CDataDisplayPresCtrlSPHDataDisplayListenerC1Ev=0x088c6118 */

#pragma interface

class CSPHDataDisplayListener {
public:
    CSPHDataDisplayListener();
    virtual ~CSPHDataDisplayListener();
};

class CDataDisplayPresCtrlSPHDataDisplayListener : public CSPHDataDisplayListener {
public:
    CDataDisplayPresCtrlSPHDataDisplayListener();
    virtual ~CDataDisplayPresCtrlSPHDataDisplayListener();
};

CDataDisplayPresCtrlSPHDataDisplayListener::CDataDisplayPresCtrlSPHDataDisplayListener()
{
}
