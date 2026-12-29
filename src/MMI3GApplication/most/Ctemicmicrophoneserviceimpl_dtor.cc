/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBObjectD2Ev=0x080753b4 _ZN17CHBMOSTDeviceStubD2Ev=0x08c55ed0 _ZdlPv=0x0807e414 _ZTV27Ctemicmicrophoneserviceimpl=0x097230d8 _ZN27CtemicmicrophoneserviceimplD0Ev=0x089d7520 */
#pragma interface

class CMostSession {
public:
    virtual ~CMostSession();
};

class CMicrophoneWriter {
public:
    virtual ~CMicrophoneWriter();
};

class CtemicmicrophoneserviceProxy {
public:
    virtual ~CtemicmicrophoneserviceProxy();
};

class CHBObject {
public:
    virtual ~CHBObject();

private:
    int m_4[4];
};

class CHBMOSTDeviceStub {
public:
    virtual ~CHBMOSTDeviceStub();
};

class Ctemicmicrophoneserviceimpl : public CHBObject, public CHBMOSTDeviceStub {
public:
    virtual ~Ctemicmicrophoneserviceimpl();

private:
    int m_24[26];
    CMostSession *m_session;
    CMicrophoneWriter *m_writer;
    CtemicmicrophoneserviceProxy *m_reader;
};

Ctemicmicrophoneserviceimpl::~Ctemicmicrophoneserviceimpl()
{
    if (m_session)
        delete m_session;
    if (m_reader)
        delete m_reader;
    if (m_writer)
        delete m_writer;
}
