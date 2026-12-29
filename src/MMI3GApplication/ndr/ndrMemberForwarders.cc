/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNdrTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f51d14");
    char m_0;
};

class CInfoXMessage {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f51738");

private:
    int m_pad[4];
    CNdrTarget m_target;
};

class CValue {
public:
    double toDouble() const __asm__("FUN_08f51dd8");
    unsigned setDouble(double value) __asm__("FUN_08f5344c");

    char m_0;
};

class CInfoXMessage_3 {
public:
    double invoke() __asm__("FUN_08f51768");

private:
    int m_pad[4];
    CValue m_target;
};

class CInfoXMessage_4 {
public:
    unsigned invoke(double value) __asm__("FUN_08f51780");

private:
    int m_pad[4];
    CValue m_target;
};
int CInfoXMessage::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

double CInfoXMessage_3::invoke()
{
    return m_target.toDouble();
}

unsigned CInfoXMessage_4::invoke(double value)
{
    return m_target.setDouble(value);
}
