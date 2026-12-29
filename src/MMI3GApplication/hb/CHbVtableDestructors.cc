/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CHBTimerServer=0x093d4624 _ZN12CHBSemaphoreD1Ev=0x0807fc44 _ZN8CHBMutexD1Ev=0x08081b8c _ZdlPv=0x0807e414 _ZN18CHBTimerServerBaseD2Ev=0x08069fd4 _ZN14CHBTimerServerD0Ev=0x0806c92c _ZTV26CHBXimBitmapImplementation=0x099f0258 _ZN23CHBBitmapImplementationD2Ev=0x08c83900 _ZN26CHBXimBitmapImplementationD0Ev=0x09242cc4 */
#pragma interface

struct CHBSemaphore {
    ~CHBSemaphore();
    char m_byte;
};

struct CHBMutex {
    ~CHBMutex();
    char m_byte;
};

class CHBTimerServerBase {
public:
    virtual ~CHBTimerServerBase();
};

class CHBTimerServer : public CHBTimerServerBase {
public:
    virtual ~CHBTimerServer();

protected:
    int m_pad0;
    CHBSemaphore m_8;
    char m_pad1[31];
    CHBMutex m_40;
    char m_pad2[7];
    int m_48;
    CHBMutex m_52;
    char m_pad3[7];
    int m_60;
    int m_pad4;
    int m_68;
    int m_pad5[2];
    int m_80;
};

class CHBBitmapImplementation {
public:
    virtual ~CHBBitmapImplementation();
};

class CHBXimBitmapImplementation : public CHBBitmapImplementation {
public:
    virtual ~CHBXimBitmapImplementation();

protected:
    int m_pad0[13];
    int m_56;
    int m_pad1;
    int m_64;
    int m_pad2;
    int m_72;
    int m_76;
};

CHBTimerServer::~CHBTimerServer()
{
    m_68 = 0;
    m_80 = 0;
    m_48 = 0;
    int t1 = m_60;
    ::operator delete((void *)t1);
}

CHBXimBitmapImplementation::~CHBXimBitmapImplementation()
{
    m_56 = 0;
    m_64 = 0;
    m_72 = 0;
    m_76 = 0;
}
