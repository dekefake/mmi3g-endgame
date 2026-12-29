/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CSGTmcCmdCtrlClientBaseD2Ev=0x080f17bc _ZN28CGTmcShmDevCtrlCmdCtrlClientD0Ev=0x080e1d34 _ZTV28CGTmcShmDevCtrlCmdCtrlClient=0x093e41c4 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CSGTmcCmdCtrlClientBase {
public:
    virtual ~CSGTmcCmdCtrlClientBase();
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13(), v14(), v15(), v16(), v17();

private:
    int m_4[3];
};

class CListener {
public:
    virtual void listener();

private:
    int m_4[4];
};

class CGTmcShmDevCtrlCmdCtrlClient : public CSGTmcCmdCtrlClientBase, public CListener {
public:
    virtual ~CGTmcShmDevCtrlCmdCtrlClient();

private:
    CObject *m_36;
};

CGTmcShmDevCtrlCmdCtrlClient::~CGTmcShmDevCtrlCmdCtrlClient()
{
    delete m_36;
}
