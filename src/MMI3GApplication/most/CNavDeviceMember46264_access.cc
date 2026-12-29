/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBParaNumber {
public:
    int getInt32() __asm__("FUN_0809d630");
};

class CNavDeviceMember46264 {
public:
    int getInt32() __asm__("FUN_08e0a610");
    int get524() __asm__("FUN_08e0a62c");
    int get548() __asm__("FUN_08e0a648");
    int get572() __asm__("FUN_08e0a664");
    int get596() __asm__("FUN_08e0a680");
    int get620() __asm__("FUN_08e0a69c");

private:
    int m_pad0[125];
    CHBParaNumber m_paraNumber;
    char m_pad501[23];
    CHBParaNumber m_524;
    char m_pad525[23];
    CHBParaNumber m_548;
    char m_pad549[23];
    CHBParaNumber m_572;
    char m_pad573[23];
    CHBParaNumber m_596;
    char m_pad597[23];
    CHBParaNumber m_620;
};

int CNavDeviceMember46264::getInt32()
{
    return m_paraNumber.getInt32();
}

int CNavDeviceMember46264::get524()
{
    return m_524.getInt32();
}

int CNavDeviceMember46264::get548()
{
    return m_548.getInt32();
}

int CNavDeviceMember46264::get572()
{
    return m_572.getInt32();
}

int CNavDeviceMember46264::get596()
{
    return m_596.getInt32();
}

int CNavDeviceMember46264::get620()
{
    return m_620.getInt32();
}
