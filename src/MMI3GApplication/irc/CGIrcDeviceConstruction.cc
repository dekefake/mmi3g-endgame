/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBMutexPairD1Ev=0x080847ec _ZN14CIrcDeviceDataD1Ev=0x09028fc8 _ZN9CHBStringD2Ev=0x08077774 _ZN11CGIrcDeviceD1Ev=0x09028914 _ZTV18CGIrcStatusMessage=0x0997c4d8 _ZN21CIrcStatusMessageBaseC2Ev=0x09029728 _ZN18CGIrcStatusMessageC1Ev=0x09028948 _ZTV22CGIrcStatusMessageBase=0x0997c4c0 _ZN22CGIrcStatusMessageBaseD2Ev=0x0902977c */

#pragma interface

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CHBMutexPair {
public:
    ~CHBMutexPair();

    int m_0;
};

class CIrcDeviceData {
public:
    ~CIrcDeviceData();

    int m_0;
};

class CGIrcDevice : public CHBString {
public:
    ~CGIrcDevice();

    CIrcDeviceData m_4;
    int m_8[5];
    CHBMutexPair m_28;
};

class CIrcStatusMessageBase {
public:
    CIrcStatusMessageBase();
    virtual ~CIrcStatusMessageBase();
};

class CGIrcStatusMessage : public CIrcStatusMessageBase {
public:
    CGIrcStatusMessage();
    virtual ~CGIrcStatusMessage();
};

class CGIrcStatusMessageBase {
public:
    virtual ~CGIrcStatusMessageBase();
};

CGIrcDevice::~CGIrcDevice()
{
}

CGIrcStatusMessage::CGIrcStatusMessage()
{
}

CGIrcStatusMessageBase::~CGIrcStatusMessageBase()
{
}
