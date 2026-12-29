/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CSPHSWDownloadStubDebug=0x095adc54 _ZN27CSPHSWDownloadStubDebugBaseC2Ev=0x0872e868 _ZN23CSPHSWDownloadStubDebugC2Ev=0x08633b64 */

#pragma interface

class CSPHSWDownloadStubDebugBase {
public:
    CSPHSWDownloadStubDebugBase();
    virtual ~CSPHSWDownloadStubDebugBase();
};

class CSPHSWDownloadStubDebug : public CSPHSWDownloadStubDebugBase {
public:
    CSPHSWDownloadStubDebug();
    virtual ~CSPHSWDownloadStubDebug();
};

CSPHSWDownloadStubDebug::CSPHSWDownloadStubDebug()
{
}
