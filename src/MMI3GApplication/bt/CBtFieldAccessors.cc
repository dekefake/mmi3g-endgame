/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBtRecordA {
public:
    void opA(int b) __asm__("FUN_084bba98");

    int m_valA;
    int m_valB;
};

void CBtRecordA::opA(int b)
{
    m_valB = b;
    m_valA = 156464384;
}

class CBtRecordB {
public:
    void opB() __asm__("FUN_088302e0");

    int m_padA[29];
    int m_valA;
};

void CBtRecordB::opB()
{
    m_valA = 0;
}

class CVCardCommandHandlerData {
public:
    void setUSBFileNames(int b, int c) __asm__("FUN_088ab2fc");

    int m_padA[24];
    int m_valA;
    int m_valB;
};

void CVCardCommandHandlerData::setUSBFileNames(int b, int c)
{
    m_valA = b;
    m_valB = c;
}

class CBtRecordD {
public:
    void opD(int b, int c, int d, int s0) __asm__("FUN_08c7c69a");

    signed char m_valA;
    signed char m_valB;
    signed char m_valC;
    char m_padA[1];
    int m_valD;
};

void CBtRecordD::opD(int b, int c, int d, int s0)
{
    m_valB = c;
    m_valC = d;
    m_valA = b;
    m_valD = s0;
}

class CBtRecordE {
public:
    int opE(const int * b) __asm__("FUN_08f77f6e");

    int m_padA[81];
    int m_valA;
};

int CBtRecordE::opE(const int * b)
{
    int t1 = *b;
    m_valA = t1;
    return 0;
}

class CGBluetoothDevCtrl {
public:
    void ctxStartInquiry() __asm__("FUN_08f83ce0");

    int m_padA[17];
    int m_valA;
};

void CGBluetoothDevCtrl::ctxStartInquiry()
{
    m_valA = 1;
}
