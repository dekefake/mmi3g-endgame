/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CBTSDPRecordC1ERKS_=0x0848923c _ZN15CNadTemperatureC1ERKS_=0x087367ac */
class CBTSDPRecord {
public:
    CBTSDPRecord(const CBTSDPRecord &other);
    CBTSDPRecord &operator=(const CBTSDPRecord &other) __asm__("FUN_0848921e");

private:
    short m_0;
    char m_2[2];
    int m_4;
};

class CNadTemperature {
public:
    CNadTemperature(const CNadTemperature &other);
    CNadTemperature &operator=(const CNadTemperature &other) __asm__("FUN_0873678e");

private:
    short m_0;
    char m_2[2];
    int m_4;
};

class CFieldC {
public:
    CFieldC &operator=(const CFieldC &other) __asm__("FUN_0873680a");

private:
    int m_0;
    int m_4;
};

class CBluetoothDeviceClass {
public:
    CBluetoothDeviceClass &operator=(const CBluetoothDeviceClass &other) __asm__("FUN_089d5f90");

private:
    int m_0;
};

class CBTClassOfDevice {
public:
    CBTClassOfDevice &operator=(const CBTClassOfDevice &other) __asm__("FUN_08f6edea");

private:
    int m_0;
};

class CValue1 {
public:
    CValue1 &operator=(const CValue1 &other) __asm__("FUN_08f7bb24");

private:
    int m_0;
    int m_4;
};

class CUssdMessage {
public:
    CUssdMessage &operator=(const CUssdMessage &other) __asm__("FUN_08f7c156");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CSGBluetoothValueA {
public:
    CSGBluetoothValueA &operator=(const CSGBluetoothValueA &other) __asm__("FUN_08fafddc");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CFieldHValue {
public:
    CFieldHValue &operator=(const CFieldHValue &other) __asm__("FUN_0907bc12");

private:
    char m_0;
    char m_1[3];
    int m_4;
};

class CarServiceStubValueD {
public:
    CarServiceStubValueD &operator=(const CarServiceStubValueD &other) __asm__("FUN_0915fe00");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CHBThreadAddress {
public:
    int operator!=(const CHBThreadAddress &other) const __asm__("FUN_0806d740");
    bool operator==(const CHBThreadAddress &other) const __asm__("FUN_08073cb0");
};

class CBluetoothAddress {
public:
    int operator!=(const CBluetoothAddress &other) const __asm__("FUN_089d602c");
    bool operator==(const CBluetoothAddress &other) const __asm__("FUN_08089808");
};

class CBTDeviceRecord {
public:
    int operator!=(const CBTDeviceRecord &other) const __asm__("FUN_08f6e10c");
    bool operator==(const CBTDeviceRecord &other) const __asm__("FUN_08f6e074");
};

int CHBThreadAddress::operator!=(const CHBThreadAddress &other) const
{
    return (*this == other) ^ 1;
}

CBTSDPRecord::CBTSDPRecord(const CBTSDPRecord &other)
{
    *this = other;
}

CBTSDPRecord &CBTSDPRecord::operator=(const CBTSDPRecord &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CNadTemperature::CNadTemperature(const CNadTemperature &other)
{
    *this = other;
}

CNadTemperature &CNadTemperature::operator=(const CNadTemperature &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CFieldC &CFieldC::operator=(const CFieldC &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CBluetoothDeviceClass &CBluetoothDeviceClass::operator=(const CBluetoothDeviceClass &other)
{
    if (this != &other) {
        m_0 = other.m_0;
    }
    return *this;
}

int CBluetoothAddress::operator!=(const CBluetoothAddress &other) const
{
    return (*this == other) ^ 1;
}

int CBTDeviceRecord::operator!=(const CBTDeviceRecord &other) const
{
    return (*this == other) ^ 1;
}

CBTClassOfDevice &CBTClassOfDevice::operator=(const CBTClassOfDevice &other)
{
    if (this != &other) {
        m_0 = other.m_0;
    }
    return *this;
}

CValue1 &CValue1::operator=(const CValue1 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CUssdMessage &CUssdMessage::operator=(const CUssdMessage &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_24 = other.m_24;
        m_28 = other.m_28;
        m_32 = other.m_32;
    }
    return *this;
}

CSGBluetoothValueA &CSGBluetoothValueA::operator=(const CSGBluetoothValueA &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
    }
    return *this;
}

CFieldHValue &CFieldHValue::operator=(const CFieldHValue &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CarServiceStubValueD &CarServiceStubValueD::operator=(const CarServiceStubValueD &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
    }
    return *this;
}
