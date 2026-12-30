/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CNavAppListenerD2Ev=0x08178e4c _ZN23CNavRouteMemoryListenerD2Ev=0x08dcd298 _ZdlPv=0x0807e414 _ZTV23CSPHNavImportExportCtrl=0x0956da60 _ZN23CSPHNavImportExportCtrlD0Ev=0x0858801c */
#pragma interface

class CImportExportFSM {
public:
    virtual ~CImportExportFSM();
};

class CImportExportData {
public:
    virtual ~CImportExportData();
};

class CNavAppListener {
public:
    virtual ~CNavAppListener();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();

private:
    int m_4[3];
};

class CNavRouteMemoryListener {
public:
    virtual ~CNavRouteMemoryListener();
};

class CSPHNavImportExportCtrl : public CNavAppListener, public CNavRouteMemoryListener {
public:
    virtual ~CSPHNavImportExportCtrl();

private:
    int m_20[7];
    CImportExportFSM *m_fsm;
    CImportExportData *m_data;
};

CSPHNavImportExportCtrl::~CSPHNavImportExportCtrl()
{
    if (m_fsm)
        delete m_fsm;
    if (m_data)
        delete m_data;
}
