/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNaviContainerD1Ev=0x0855e270 _ZN26CSPHMapViewerSARequestDataD1Ev=0x09056ae0 */

class CNaviContainer {
public:
    ~CNaviContainer();

    int m_0;
};

class CSPHMapViewerSARequestData {
public:
    ~CSPHMapViewerSARequestData();

private:
    CNaviContainer m_0;
    int m_4[25];
    CNaviContainer m_104;
};

CSPHMapViewerSARequestData::~CSPHMapViewerSARequestData()
{
}
