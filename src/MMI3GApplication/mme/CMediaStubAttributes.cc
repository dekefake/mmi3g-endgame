/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CSPUSBSDCStub13setAttribute0ERK17CUsbSdcDeviceList=0x089c2ae4 _ZN16CDvdZoneListener14setAttribute13ERK18CMmeDVDAttribute13=0x08458874 _ZN16CPMediaListModel13setAttribute0ERK19MedialistStubValueA=0x0918d1d0 _ZN17CPlaybackNotifier13setAttribute0ERK22CMmePlaybackAttribute0=0x084616ac _ZN17CPlaybackNotifier13setAttribute3ERK22CMmePlaybackAttribute3=0x08461748 _ZN18CMediaListObserver13setImportTimeEi=0x09193324 _ZN18CMediaListObserver14setImportCountEi=0x091932f0 _ZN18CSPDiagDVDTestStub14setCountBlocksEi=0x085f19ac _ZN19CBrowseZoneListener13setAttribute2ERKi=0x0845e6c0 _ZN21CSPHMediaRecorderStub13setAttribute3ERK23MediaRecorderStubValueC=0x09190814 _ZN22CPMediaPlayerModelBase13setAttribute2ERK16CMediaIdentifier=0x09184a78 _ZN22CSPHMediaDiagnosisStub13setAttribute0Ei=0x091888b4 _ZN22CSPHMediaDiagnosisStub13setAttribute1Ei=0x09188880 _ZN29CDTCPCommunicationManagerStub13setAttribute0Ei=0x0907f9d4 _ZN7CGMmeIf13setAttribute1ERKi=0x08465670 _ZN7CGMmeIf13setAttribute3Ei=0x08465548 _ZN9CGDriveIf13setAttribute3ERK16CDriveAttribute3=0x0844c6b0 */
#include "../hb/CHBAttributeStub.h"

#pragma interface

class CDriveAttribute3 {
public:
    bool operator==(const CDriveAttribute3 &other) const __asm__("FUN_08f6fd68");
    CDriveAttribute3 &operator=(const CDriveAttribute3 &other) __asm__("FUN_08f6fce8");

private:
    int m_0[26];
};

class CMediaIdentifier {
public:
    bool operator==(const CMediaIdentifier &other) const __asm__("FUN_091825fa");
    CMediaIdentifier &operator=(const CMediaIdentifier &other) __asm__("FUN_091825cc");

private:
    int m_0[97];
};

class CMmeDVDAttribute13 {
public:
    bool operator==(const CMmeDVDAttribute13 &other) const __asm__("FUN_084572fe");
    CMmeDVDAttribute13 &operator=(const CMmeDVDAttribute13 &other) __asm__("FUN_084572c4");

private:
    int m_0[27];
};

class CMmePlaybackAttribute0 {
public:
    bool operator==(const CMmePlaybackAttribute0 &other) const __asm__("FUN_0845fc4e");
    CMmePlaybackAttribute0 &operator=(const CMmePlaybackAttribute0 &other) __asm__("FUN_0845fc0c");

private:
    int m_0[42];
};

class CMmePlaybackAttribute3 {
public:
    bool operator==(const CMmePlaybackAttribute3 &other) const __asm__("FUN_0845fbc2");
    CMmePlaybackAttribute3 &operator=(const CMmePlaybackAttribute3 &other) __asm__("FUN_0845fb82");

private:
    int m_0[3];
};

class CUsbSdcDeviceList {
public:
    bool operator==(const CUsbSdcDeviceList &other) const __asm__("FUN_089c23d8");
    CUsbSdcDeviceList &operator=(const CUsbSdcDeviceList &other) __asm__("FUN_089be2c0");

private:
    int m_0[25];
};

class MediaRecorderStubValueC {
public:
    bool operator==(const MediaRecorderStubValueC &other) const __asm__("FUN_09183134");
    MediaRecorderStubValueC &operator=(const MediaRecorderStubValueC &other) __asm__("FUN_08928358");

private:
    int m_0[69];
};

class MedialistStubValueA {
public:
    bool operator==(const MedialistStubValueA &other) const __asm__("FUN_0918cc8c");
    MedialistStubValueA &operator=(const MedialistStubValueA &other) __asm__("FUN_0918cd5c");

private:
    int m_0[37];
};

class CGDriveIf : public CHBAttributeStub {
public:
    virtual void setAttribute3(const CDriveAttribute3 &value);

private:
    void notifyAttribute(int attribute) __asm__("FUN_0844c26c");

    CDriveAttribute3 m_attribute3;
    int m_states[4];
};

void CGDriveIf::setAttribute3(const CDriveAttribute3 &value)
{
    if (m_states[3] != Valid || !(m_attribute3 == value)) {
        m_attribute3 = value;
        notifyAttribute(Attribute + 3);
    }
}

class CDvdZoneListener : public CHBAttributeStub {
public:
    virtual void setAttribute13(const CMmeDVDAttribute13 &value);

private:
    void notifyAttribute(int attribute) __asm__("FUN_0845800c");

    int m_108;
    CMmeDVDAttribute13 m_attribute13;
    int m_states[14];
};

void CDvdZoneListener::setAttribute13(const CMmeDVDAttribute13 &value)
{
    if (m_states[13] != Valid || !(m_attribute13 == value)) {
        m_attribute13 = value;
        notifyAttribute(Attribute + 13);
    }
}

class CPlaybackNotifier : public CHBAttributeStub {
public:
    virtual void setAttribute0(const CMmePlaybackAttribute0 &value);
    virtual void setAttribute3(const CMmePlaybackAttribute3 &value);

private:
    void notifyAttribute(int attribute) __asm__("FUN_08460ebc");

    int m_108;
    CMmePlaybackAttribute3 m_attribute3;
    CMmePlaybackAttribute0 m_attribute0;
    int m_attribute3State;
    int m_296;
    int m_attribute0State;
};

void CPlaybackNotifier::setAttribute0(const CMmePlaybackAttribute0 &value)
{
    if (m_attribute0State != Valid || !(m_attribute0 == value)) {
        m_attribute0 = value;
        notifyAttribute(Attribute + 0);
    }
}

void CPlaybackNotifier::setAttribute3(const CMmePlaybackAttribute3 &value)
{
    if (m_attribute3State != Valid || !(m_attribute3 == value)) {
        m_attribute3 = value;
        notifyAttribute(Attribute + 3);
    }
}

class CSPUSBSDCStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(const CUsbSdcDeviceList &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_089c28f4");

    CUsbSdcDeviceList m_attribute0;
    int m_states[1];
};

void CSPUSBSDCStub::setAttribute0(const CUsbSdcDeviceList &value)
{
    if (m_states[0] != Valid || !(m_attribute0 == value)) {
        m_attribute0 = value;
        sendAttribute(Attribute + 0);
    }
}

class CPMediaPlayerModelBase : public CHBAttributeStub {
public:
    virtual void setAttribute2(const CMediaIdentifier &value);

private:
    void setValid(int attribute) __asm__("FUN_09183c24");

    int m_108[4];
    CMediaIdentifier m_attribute2;
    int m_states[3];
};

void CPMediaPlayerModelBase::setAttribute2(const CMediaIdentifier &value)
{
    if (m_states[2] != Valid || !(m_attribute2 == value)) {
        m_attribute2 = value;
        setValid(Attribute + 2);
    }
}

class CPMediaListModel : public CHBAttributeStub {
public:
    virtual void setAttribute0(const MedialistStubValueA &value);

private:
    void notify(int attribute) __asm__("FUN_0918cf44");

    MedialistStubValueA m_attribute0;
    int m_states[1];
};

void CPMediaListModel::setAttribute0(const MedialistStubValueA &value)
{
    if (m_states[0] != Valid || !(m_attribute0 == value)) {
        m_attribute0 = value;
        notify(Attribute + 0);
    }
}

class CSPHMediaRecorderStub : public CHBAttributeStub {
public:
    virtual void setAttribute3(const MediaRecorderStubValueC &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_0918fd04");

    MediaRecorderStubValueC m_attribute3;
    int m_states[4];
};

void CSPHMediaRecorderStub::setAttribute3(const MediaRecorderStubValueC &value)
{
    if (m_states[3] != Valid || !(m_attribute3 == value)) {
        m_attribute3 = value;
        sendAttribute(Attribute + 3);
    }
}

class CBrowseZoneListener : public CHBAttributeStub {
public:
    virtual void setAttribute2(const int &value);

private:
    void notifyAttribute(int attribute) __asm__("FUN_0845e59c");

    int m_108[4];
    int m_attribute2;
    int m_states[3];
};

void CBrowseZoneListener::setAttribute2(const int &value)
{
    if (m_states[2] != Valid || m_attribute2 != value) {
        m_attribute2 = value;
        notifyAttribute(Attribute + 2);
    }
}

class CGMmeIf : public CHBAttributeStub {
public:
    virtual void setAttribute1(const int &value);
    virtual void setAttribute3(int value);

private:
    void notifyAttribute(int attribute) __asm__("FUN_08465398");

    int m_attribute1;
    int m_112[11];
    int m_attribute3;
    int m_attribute1State;
    int m_164[3];
    int m_attribute3State;
};

void CGMmeIf::setAttribute1(const int &value)
{
    if (m_attribute1State != Valid || m_attribute1 != value) {
        m_attribute1 = value;
        notifyAttribute(Attribute + 1);
    }
}

void CGMmeIf::setAttribute3(int value)
{
    if (m_attribute3State != Valid || m_attribute3 != value) {
        m_attribute3 = value;
        notifyAttribute(Attribute + 3);
    }
}

class CSPDiagDVDTestStub : public CHBAttributeStub {
public:
    virtual void setCountBlocks(int value);

private:
    void sendAttribute(int attribute) __asm__("FUN_085f1708");

    int m_108[5];
    int m_countBlocks;
    int m_132;
    int m_states[7];
};

void CSPDiagDVDTestStub::setCountBlocks(int value)
{
    if (m_states[6] != Valid || m_countBlocks != value) {
        m_countBlocks = value;
        sendAttribute(Attribute + 6);
    }
}

class CDTCPCommunicationManagerStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(int value);

private:
    void notify(int attribute) __asm__("FUN_0907f960");

    int m_attribute0;
    int m_states[1];
};

void CDTCPCommunicationManagerStub::setAttribute0(int value)
{
    if (m_states[0] != Valid || m_attribute0 != value) {
        m_attribute0 = value;
        notify(Attribute + 0);
    }
}

class CSPHMediaDiagnosisStub : public CHBAttributeStub {
public:
    virtual void setAttribute1(int value);
    virtual void setAttribute0(int value);

private:
    void sendAttribute(int attribute) __asm__("FUN_09188730");

    int m_attribute0;
    int m_attribute1;
    int m_116;
    int m_states[2];
};

void CSPHMediaDiagnosisStub::setAttribute1(int value)
{
    if (m_states[1] != Valid || m_attribute1 != value) {
        m_attribute1 = value;
        sendAttribute(Attribute + 1);
    }
}

void CSPHMediaDiagnosisStub::setAttribute0(int value)
{
    if (m_states[0] != Valid || m_attribute0 != value) {
        m_attribute0 = value;
        sendAttribute(Attribute + 0);
    }
}

class CMediaListObserver : public CHBAttributeStub {
public:
    virtual void setImportCount(int count);
    virtual void setImportTime(int time);

private:
    void sendAttribute(int attribute) __asm__("FUN_091931a0");

    int m_importTime;
    int m_importCount;
    int m_116;
    int m_states[2];
};

void CMediaListObserver::setImportCount(int count)
{
    if (m_states[1] != Valid || m_importCount != count) {
        m_importCount = count;
        sendAttribute(Attribute + 1);
    }
}

void CMediaListObserver::setImportTime(int time)
{
    if (m_states[0] != Valid || m_importTime != time) {
        m_importTime = time;
        sendAttribute(Attribute + 0);
    }
}
