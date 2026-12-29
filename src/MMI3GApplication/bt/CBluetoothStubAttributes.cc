/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CSGBluetoothStub13setAttribute1ERK9CBTDevice=0x08fb2168 _ZN17CSGDeviceDataStub13setAttribute0Ei=0x084ce72c _ZN17CSGMicrophoneStub11updateStateERKi=0x08fb5a64 _ZN17CSGMicrophoneStub12updateMatrixERKi=0x08fb59e4 _ZN17CSGMicrophoneStub17updateAttenuationERKi=0x08fb5a24 _ZN17CSGMicrophoneStub23updatePreProcessingModeERKi=0x08fb59a4 _ZN17CSPSmsForBthsStub13setAttribute0Ei=0x089692b0 _ZN18CSPHBtPresCtrlStub13setAttribute0Ei=0x09139384 _ZN21CSPHVCardExchangeStub11setUSBStateERKi=0x091c40b0 _ZN21CSPHVCardExchangeStub13setAttribute5Ei=0x091c4004 _ZN21CSPHVCardExchangeStub13setAttribute6Ei=0x091c3fd0 _ZN21CSPHVCardExchangeStub18setSdCardLeftStateERKi=0x091c4130 _ZN21CSPHVCardExchangeStub19setSdCardRightStateERKi=0x091c40f0 _ZN25CSGObjectAccessDeviceStub13setAttribute0Ei=0x084c8408 _ZN9CBthsBase13setAttribute2Ei=0x091401f4 _ZN9CBthsBase15sendCradleStateERKi=0x09140284 */
#include "../hb/CHBAttributeStub.h"

#pragma interface

class CBTDevice {
public:
    bool operator==(const CBTDevice &other) const __asm__("FUN_08f6e6b0");
    CBTDevice &operator=(const CBTDevice &other) __asm__("FUN_08f6e78c");

private:
    int m_0[39];
};

class CSGBluetoothStub : public CHBAttributeStub {
public:
    virtual void setAttribute1(const CBTDevice &value);

private:
    void notify(int attribute) __asm__("FUN_08fb19fc");

    int m_108;
    CBTDevice m_attribute1;
    int m_states[2];
};

void CSGBluetoothStub::setAttribute1(const CBTDevice &value)
{
    if (m_states[1] != Valid || !(m_attribute1 == value)) {
        m_attribute1 = value;
        notify(Attribute + 1);
    }
}

class CSGMicrophoneStub : public CHBAttributeStub {
public:
    virtual void updatePreProcessingMode(const int &mode);
    virtual void updateMatrix(const int &matrix);
    virtual void updateAttenuation(const int &attenuation);
    virtual void updateState(const int &state);

private:
    void sendAttribute(int attribute) __asm__("FUN_08fb57a0");

    int m_attribute0;
    int m_attribute1;
    int m_attribute3;
    int m_attribute2;
    int m_124[4];
    int m_attribute0State;
    int m_attribute1State;
    int m_attribute3State;
    int m_attribute2State;
};

void CSGMicrophoneStub::updatePreProcessingMode(const int &mode)
{
    if (m_attribute2State != Valid || m_attribute2 != mode) {
        m_attribute2 = mode;
        sendAttribute(Attribute + 2);
    }
}

void CSGMicrophoneStub::updateMatrix(const int &matrix)
{
    if (m_attribute3State != Valid || m_attribute3 != matrix) {
        m_attribute3 = matrix;
        sendAttribute(Attribute + 3);
    }
}

void CSGMicrophoneStub::updateAttenuation(const int &attenuation)
{
    if (m_attribute1State != Valid || m_attribute1 != attenuation) {
        m_attribute1 = attenuation;
        sendAttribute(Attribute + 1);
    }
}

void CSGMicrophoneStub::updateState(const int &state)
{
    if (m_attribute0State != Valid || m_attribute0 != state) {
        m_attribute0 = state;
        sendAttribute(Attribute + 0);
    }
}

class CBthsBase : public CHBAttributeStub {
public:
    virtual void sendCradleState(const int &state);
    virtual void setAttribute2(int value);

private:
    void sendAttribute(int attribute) __asm__("FUN_0914002c");

    int m_attribute0;
    int m_112[7];
    int m_attribute2;
    int m_144;
    int m_states[3];
};

void CBthsBase::sendCradleState(const int &state)
{
    if (m_states[0] != Valid || m_attribute0 != state) {
        m_attribute0 = state;
        sendAttribute(Attribute + 0);
    }
}

void CBthsBase::setAttribute2(int value)
{
    if (m_states[2] != Valid || m_attribute2 != value) {
        m_attribute2 = value;
        sendAttribute(Attribute + 2);
    }
}

class CSPHVCardExchangeStub : public CHBAttributeStub {
public:
    virtual void setUSBState(const int &state);
    virtual void setSdCardRightState(const int &state);
    virtual void setSdCardLeftState(const int &state);
    virtual void setAttribute6(int value);
    virtual void setAttribute5(int value);

private:
    void sendAttribute(int attribute) __asm__("FUN_091c3d48");

    int m_sdCardLeftState;
    int m_sdCardRightState;
    int m_attribute2;
    int m_120[2];
    int m_attribute5;
    int m_attribute6;
    int m_136;
    int m_states[7];
};

void CSPHVCardExchangeStub::setUSBState(const int &state)
{
    if (m_states[2] != Valid || m_attribute2 != state) {
        m_attribute2 = state;
        sendAttribute(Attribute + 2);
    }
}

void CSPHVCardExchangeStub::setSdCardRightState(const int &state)
{
    if (m_states[1] != Valid || m_sdCardRightState != state) {
        m_sdCardRightState = state;
        sendAttribute(Attribute + 1);
    }
}

void CSPHVCardExchangeStub::setSdCardLeftState(const int &state)
{
    if (m_states[0] != Valid || m_sdCardLeftState != state) {
        m_sdCardLeftState = state;
        sendAttribute(Attribute + 0);
    }
}

void CSPHVCardExchangeStub::setAttribute6(int value)
{
    if (m_states[6] != Valid || m_attribute6 != value) {
        m_attribute6 = value;
        sendAttribute(Attribute + 6);
    }
}

void CSPHVCardExchangeStub::setAttribute5(int value)
{
    if (m_states[5] != Valid || m_attribute5 != value) {
        m_attribute5 = value;
        sendAttribute(Attribute + 5);
    }
}

class CSGObjectAccessDeviceStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(int value);

private:
    void notify(int attribute) __asm__("FUN_084c8394");

    int m_attribute0;
    int m_states[1];
};

void CSGObjectAccessDeviceStub::setAttribute0(int value)
{
    if (m_states[0] != Valid || m_attribute0 != value) {
        m_attribute0 = value;
        notify(Attribute + 0);
    }
}

class CSGDeviceDataStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(int value);

private:
    void notifyAttribute(int attribute) __asm__("FUN_084ce5a4");

    int m_attribute0;
    int m_112[2];
    int m_states[1];
};

void CSGDeviceDataStub::setAttribute0(int value)
{
    if (m_states[0] != Valid || m_attribute0 != value) {
        m_attribute0 = value;
        notifyAttribute(Attribute + 0);
    }
}

class CSPSmsForBthsStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(int value);

private:
    void notify(int attribute) __asm__("FUN_0896923c");

    int m_attribute0;
    int m_states[1];
};

void CSPSmsForBthsStub::setAttribute0(int value)
{
    if (m_states[0] != Valid || m_attribute0 != value) {
        m_attribute0 = value;
        notify(Attribute + 0);
    }
}

class CSPHBtPresCtrlStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(int value);

private:
    void notify(int attribute) __asm__("FUN_091391dc");

    int m_attribute0;
    int m_112[2];
    int m_states[1];
};

void CSPHBtPresCtrlStub::setAttribute0(int value)
{
    if (m_states[0] != Valid || m_attribute0 != value) {
        m_attribute0 = value;
        notify(Attribute + 0);
    }
}
