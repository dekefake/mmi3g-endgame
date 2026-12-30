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

void CSPProfMgrBTHSNotificationAttributes::reset0()
{
    m_0 = 0;
}

void CSPProfMgrEngineeringNotificationAttributes::reset0()
{
    m_0 = 0;
}
