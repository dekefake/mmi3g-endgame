/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CSwdlDeviceJobD0Ev=0x086dbbd0 _ZN8CSmsTextD1Ev=0x0804d4b0 _ZN8CSwdlJobD2Ev=0x086dde90 _ZN9CHBStringD1Ev=0x08077774 _ZTV14CSwdlDeviceJob=0x095cc5e4 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CHBString {
public:
    ~CHBString();

private:
    int m_0;
};

class CSmsText {
public:
    ~CSmsText();

private:
    int m_0;
};

class CSwdlJob {
public:
    virtual ~CSwdlJob();

private:
    int m_4[10];
};

class CSwdlDeviceJob : public CSwdlJob {
public:
    virtual ~CSwdlDeviceJob();

private:
    CObject *m_44;
    int m_48[2];
    CSmsText m_56;
    int m_60[3];
    CHBString m_72;
    int m_76;
    CHBString m_80;
};

CSwdlDeviceJob::~CSwdlDeviceJob()
{
    if (m_44) {
        delete m_44;
        m_44 = 0;
    }
}
