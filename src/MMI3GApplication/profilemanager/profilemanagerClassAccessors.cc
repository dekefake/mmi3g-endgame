/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CProfileManagerCommandHandler {
public:
    void set1056(int value) __asm__("FUN_088998c4");
    void set1064(int value) __asm__("FUN_088998d8");
    void set1072(int value) __asm__("FUN_088998ec");

private:
    int m_pad0[264];
    int m_1056;
    int m_pad1;
    int m_1064;
    int m_pad2;
    int m_1072;
};

class SProfilemanagerData {
public:
    void set16(int value) __asm__("FUN_0889b098");

private:
    int m_pad0[4];
    int m_16;
};

class SProfilemanagerData_2 {
public:
    void set32(int value) __asm__("FUN_0889e460");

private:
    int m_pad0[8];
    int m_32;
};

class SProfilemanagerData_3 {
public:
    void set8(int value) __asm__("FUN_088a06f0");

private:
    int m_pad0[2];
    int m_8;
};

class SProfilemanagerData_4 {
public:
    int get0() const __asm__("FUN_08f5aef0");

private:
    int m_0;
};

class CSPProfMgrBTHSNotificationAttributes {
public:
    void reset0() __asm__("FUN_091d1c5e");

private:
    int m_0;
};

class CSPProfMgrEngineeringNotificationAttributes {
public:
    void reset0() __asm__("FUN_091d310a");

private:
    int m_0;
};
void CProfileManagerCommandHandler::set1056(int value)
{
    m_1056 = value;
}

void CProfileManagerCommandHandler::set1064(int value)
{
    m_1064 = value;
}

void CProfileManagerCommandHandler::set1072(int value)
{
    m_1072 = value;
}

void SProfilemanagerData::set16(int value)
{
    m_16 = value;
}

void SProfilemanagerData_2::set32(int value)
{
    m_32 = value;
}

void SProfilemanagerData_3::set8(int value)
{
    m_8 = value;
}

int SProfilemanagerData_4::get0() const
{
    return m_0;
}

void CSPProfMgrBTHSNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPProfMgrEngineeringNotificationAttributes::reset0()
{
    m_0 = 0;
}
