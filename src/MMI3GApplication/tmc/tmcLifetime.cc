/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CSGTmcCmdCtrlClientBaseD2Ev=0x080f17bc _ZN26CSGTmcDataClientClientBaseD2Ev=0x080ef34c _ZN28CGTmcShmDevCtrlCmdCtrlClientD1Ev=0x080e1cec _ZN9CGTmcDataD1Ev=0x080eb118 _ZN9CHBObjectD2Ev=0x080753b4 _ZN9CHBStringD1Ev=0x08077774 _ZdlPv=0x0807e414 _ZTV28CGTmcShmDevCtrlCmdCtrlClient=0x093e41c4 _ZTV9CGTmcData=0x093e6188 */
#pragma interface

class CHBString;
class CHBObject;
class TmcObject4;
class TmcObject5;
class CSGTmcDataClientClientBase;
class CGTmcData;
class TmcObject2;
class TmcObject3;
class CSGTmcCmdCtrlClientBase;
class CGTmcShmDevCtrlCmdCtrlClient;
class TmcObject6;

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CHBObject {
public:
    virtual ~CHBObject();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();

    int m_pad4[4];
};

class TmcObject4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();

    int m_pad4[3];
};

class TmcObject5 {
public:
    virtual void vf00();
};

class CSGTmcDataClientClientBase : public TmcObject4, public TmcObject5 {
public:
    ~CSGTmcDataClientClientBase();
};

class CGTmcData : public CHBObject, public CSGTmcDataClientClientBase {
public:
    virtual ~CGTmcData();

    int m_pad40[2];
    CHBString m_48;
    int m_pad52;
    int m_56;
};

class TmcObject2 {
public:
    virtual ~TmcObject2();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();

    int m_pad4[3];
};

class TmcObject3 {
public:
    virtual void vf00();
};

class CSGTmcCmdCtrlClientBase : public TmcObject2, public TmcObject3 {
public:
    ~CSGTmcCmdCtrlClientBase();
};

class CGTmcShmDevCtrlCmdCtrlClient : public CSGTmcCmdCtrlClientBase {
public:
    virtual ~CGTmcShmDevCtrlCmdCtrlClient();

    int m_pad20[4];
    TmcObject6 *m_36;
};

class TmcObject6 {
public:
    virtual ~TmcObject6();
};

CGTmcShmDevCtrlCmdCtrlClient::~CGTmcShmDevCtrlCmdCtrlClient()
{
    delete m_36;
}

CGTmcData::~CGTmcData()
{
    m_56 = 0;
}
