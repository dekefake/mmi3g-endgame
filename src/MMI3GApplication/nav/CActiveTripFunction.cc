/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CHBParaNumber {
public:
    unsigned char getUint8() __asm__("FUN_0809d03c");
};

class CActiveTripFunction {
public:
    int tripId() __asm__("FUN_08e18a34");

private:
    int m_pad0[83];
    CHBParaNumber m_paraNumber;
};

int CActiveTripFunction::tripId()
{
    return m_paraNumber.getUint8();
}
