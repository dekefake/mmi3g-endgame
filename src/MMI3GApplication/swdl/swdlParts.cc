/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN11CSwdlClientC1EPi=0x086550bc _ZN14CNavStringListC1Ev=0x080642b0 _ZN19CSPHSwdlLoggingStubC2Ev=0x08631864 _ZN19CSWDLDevCtrlLoggingC1Ev=0x08622000 _ZN23CSPSwdlClientClientBaseC2Ei=0x086bf4d8 _ZN9CHBObjectC2Ev=0x08075388 _ZTV19CSWDLDevCtrlLogging=0x095a84a8 _ZTV11CSwdlClient=0x095b25a0 */
#pragma interface

void *operator new(unsigned size) throw();

class CHBObject;
class CNavStringList;
class CSPHSwdlLoggingStub;
class SwdlObject2;
class SwdlObject3;
class CSPSwdlClientClientBase;
class CSWDLDevCtrlLogging;
class CSwdlClient;

class CHBObject {
public:
    virtual ~CHBObject();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    CHBObject();

    int m_pad4[4];
};

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CSPHSwdlLoggingStub {
public:
    virtual void vf00();
    CSPHSwdlLoggingStub();
};

class SwdlObject2 {
public:
    virtual ~SwdlObject2();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();

    int m_pad4[3];
};

class SwdlObject3 {
public:
    virtual void vf00();
};

class CSPSwdlClientClientBase : public SwdlObject2, public SwdlObject3 {
public:
    CSPSwdlClientClientBase(int);
};

class CSWDLDevCtrlLogging : public CHBObject, public CSPHSwdlLoggingStub {
public:
    CSWDLDevCtrlLogging();
    virtual ~CSWDLDevCtrlLogging();

    int m_pad24[26];
    int m_128;
    int m_132;
    int m_136;
    int m_140;
    CNavStringList m_144;
    int m_pad148[3];
    CNavStringList m_160;
    int m_pad164[3];
    CNavStringList m_176;
    int m_pad180[3];
    CNavStringList m_192;
    int m_pad196[3];
    int m_208;
    short m_212;
    short m_214;
};

class CSwdlClient : public CSPSwdlClientClientBase {
public:
    CSwdlClient(int *);
    virtual ~CSwdlClient();
};

CSWDLDevCtrlLogging::CSWDLDevCtrlLogging()
    : m_128(0), m_132(0), m_136(0), m_140(0)
{
    m_208 = 0;
    m_212 = 0;
    m_214 = 0;
}

CSwdlClient::CSwdlClient(int *data)
    : CSPSwdlClientClientBase(*data + 17)
{
}

CSWDLDevCtrlLogging *createCSWDLDevCtrlLogging() __asm__("FUN_0804f7ac");
CSWDLDevCtrlLogging *createCSWDLDevCtrlLogging()
{
    return new CSWDLDevCtrlLogging;
}
