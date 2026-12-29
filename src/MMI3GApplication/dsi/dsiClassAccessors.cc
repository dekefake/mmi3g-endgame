/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDSIEntry {
public:
    void noop() __asm__("FUN_086f1f52");
};

class CDSISocketServer {
public:
    int get48() const __asm__("FUN_086fbd30");
    void set48(int value) __asm__("FUN_086fbd40");

private:
    int m_pad0[12];
    int m_48;
};

class SDsiData {
public:
    int get52() const __asm__("FUN_086fbec8");

private:
    int m_pad0[13];
    int m_52;
};

class SDsiRecord {
public:
    void noop() __asm__("FUN_086fc3c8");
    void set0(int value) __asm__("FUN_086fc3d6");
    int get0() const __asm__("FUN_086fc3e6");

private:
    int m_0;
};

class CDSIStreamQueue {
public:
    int get4() const __asm__("FUN_086fc3f6");
    void set4(int value) __asm__("FUN_086fc406");

private:
    int m_pad0;
    int m_4;
};

class SDsiData_2 {
public:
    int get40() const __asm__("FUN_086fcfd8");
    int get36() const __asm__("FUN_086fd11c");

private:
    int m_pad0[9];
    int m_36;
    int m_40;
};

class SDsiData_3 {
public:
    int get28() const __asm__("FUN_086fd3e8");

private:
    int m_pad0[7];
    int m_28;
};

class SDsiData_4 {
public:
    int get32() const __asm__("FUN_086fd618");
    int get44() const __asm__("FUN_086fd628");

private:
    int m_pad0[8];
    int m_32;
    int m_pad1[2];
    int m_44;
};

class CDsiInitObj {
public:
    int get36() const __asm__("FUN_086ff0ec");
    int get40() const __asm__("FUN_086ff0fc");

private:
    int m_pad0[9];
    int m_36;
    int m_40;
};

class SDsiData_5 {
public:
    int get4() const __asm__("FUN_087003bc");
    int get16() const __asm__("FUN_08700418");
    int get8() const __asm__("FUN_08700428");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_pad1;
    int m_16;
};

class CDSIDeviceFuncs {
public:
    void set52(int value) __asm__("FUN_08701e20");
    void set48(int value) __asm__("FUN_08701e30");

private:
    int m_pad0[12];
    int m_48;
    int m_52;
};

class CDSIShellNotificationAttributes {
public:
    void reset0() __asm__("FUN_08705e86");

private:
    int m_0;
};

class CSPPersistenceEngineeringNotificationAttributes {
public:
    void reset0() __asm__("FUN_08706dca");

private:
    int m_0;
};
void CDSIEntry::noop()
{
}

int CDSISocketServer::get48() const
{
    return m_48;
}

void CDSISocketServer::set48(int value)
{
    m_48 = value;
}

int SDsiData::get52() const
{
    return m_52;
}

void SDsiRecord::noop()
{
}

void SDsiRecord::set0(int value)
{
    m_0 = value;
}

int SDsiRecord::get0() const
{
    return m_0;
}

int CDSIStreamQueue::get4() const
{
    return m_4;
}

void CDSIStreamQueue::set4(int value)
{
    m_4 = value;
}

int SDsiData_2::get40() const
{
    return m_40;
}

int SDsiData_2::get36() const
{
    return m_36;
}

int SDsiData_3::get28() const
{
    return m_28;
}

int SDsiData_4::get32() const
{
    return m_32;
}

int SDsiData_4::get44() const
{
    return m_44;
}

int CDsiInitObj::get36() const
{
    return m_36;
}

int CDsiInitObj::get40() const
{
    return m_40;
}

int SDsiData_5::get4() const
{
    return m_4;
}

int SDsiData_5::get16() const
{
    return m_16;
}

int SDsiData_5::get8() const
{
    return m_8;
}

void CDSIDeviceFuncs::set52(int value)
{
    m_52 = value;
}

void CDSIDeviceFuncs::set48(int value)
{
    m_48 = value;
}

void CDSIShellNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPPersistenceEngineeringNotificationAttributes::reset0()
{
    m_0 = 0;
}
