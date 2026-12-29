/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CBTServiceClassC1Ev=0x08f6d184 _ZN15CBTServiceClassD1Ev=0x08f6d1a0 _ZN11CProfList08D1Ev=0x08480550 _ZN19CBTDeviceRecordDataD1Ev=0x08f6d650 _ZN16CBTClassOfDeviceD1Ev=0x08f6ed72 _ZN9CBTDeviceD1Ev=0x08f6e730 _ZN9CHBStringD2Ev=0x08077774 _ZN15CBTDeviceRecordD1Ev=0x08f6d68c _ZN17CBTDeviceListBaseD2Ev=0x08f6d750 _ZN13CBTDeviceListD1Ev=0x08f6d7a8 _ZN19CBTCompleteListBaseC2Ev=0x08f6d730 _ZN15CBTCompleteListC1Ev=0x08f6d7c0 _ZN17CBTDeviceListBaseC2Ev=0x08f6e408 _ZN13CBTDeviceListC1ERKS_=0x08f6e500 _ZTV9CBTDevice=0x09931384 _ZN11CHBByteListC1Ev=0x08085636 _ZN9CBTDeviceC1Ev=0x08f6e750 _ZN19CBTConnectionStatusC1Ev=0x08f6eb9c _ZN19CBTConnectionStatusD1Ev=0x08f6ebc0 _ZN16CBTClassOfDeviceC1ERKS_=0x08f6ed80 */

#pragma interface

class CBTClassOfDevice {
public:
    CBTClassOfDevice(const CBTClassOfDevice &other);
    ~CBTClassOfDevice();

    int m_value;
};

class CBTCompleteListBase {
public:
    CBTCompleteListBase();

    int m_0;
};

class CBTCompleteList : public CBTCompleteListBase {
public:
    CBTCompleteList();
};

class CHBByteList {
public:
    CHBByteList();

    int m_0;
};

class CBTDevice {
public:
    CBTDevice();
    virtual ~CBTDevice();

    CHBByteList m_4;
};

class CBTConnectionStatus {
public:
    CBTConnectionStatus();
    ~CBTConnectionStatus();

    int m_0;
    short m_4;
    short m_6;
    CBTDevice m_8;
};

class CBTDeviceListBase {
public:
    CBTDeviceListBase();
    ~CBTDeviceListBase();

    int m_0;
};

class CBTDeviceList : public CBTDeviceListBase {
public:
    CBTDeviceList(const CBTDeviceList &other);
    ~CBTDeviceList();
};

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CProfList08 {
public:
    ~CProfList08();

    int m_0;
};

class CBTDeviceRecordData {
public:
    ~CBTDeviceRecordData();

    int m_0;
};

class CBTDeviceRecord : public CHBString {
public:
    ~CBTDeviceRecord();

    CBTDevice m_4;
    int m_12[3];
    CBTClassOfDevice m_24;
    int m_28[2];
    CBTDeviceRecordData m_36;
    int m_40[6];
    CProfList08 m_64;
};

class CBTServiceClass {
public:
    CBTServiceClass();
    ~CBTServiceClass();

    int m_0;
    int m_4;
    signed char m_8;
};

CBTServiceClass::CBTServiceClass()
{
    m_0 = 0;
    m_4 = 43;
    m_8 = -1;
}

CBTServiceClass::~CBTServiceClass()
{
}

CBTDeviceRecord::~CBTDeviceRecord()
{
}

CBTDeviceList::~CBTDeviceList()
{
}

CBTCompleteList::CBTCompleteList()
{
}

CBTDeviceList::CBTDeviceList(const CBTDeviceList &other)
{
}

CBTDevice::CBTDevice()
{
}

CBTConnectionStatus::CBTConnectionStatus()
    : m_0(0), m_4(0), m_6(0)
{
}

CBTConnectionStatus::~CBTConnectionStatus()
{
}

CBTClassOfDevice::CBTClassOfDevice(const CBTClassOfDevice &other)
{
    m_value = 0;
    m_value = other.m_value;
}
