/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CHBParaNumber {
public:
    unsigned char getUint8() __asm__("FUN_0809d03c");
};

class CSourceActivityFunction {
public:
    int sourceNumber() __asm__("FUN_08df6888");
    int activity() __asm__("FUN_08df68a4");

private:
    int m_pad0[89];
    CHBParaNumber m_356;
    int m_pad360[5];
    CHBParaNumber m_paraNumber;
};

int CSourceActivityFunction::sourceNumber()
{
    return m_paraNumber.getUint8();
}

int CSourceActivityFunction::activity()
{
    return m_356.getUint8();
}
