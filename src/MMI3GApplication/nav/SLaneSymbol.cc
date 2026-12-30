/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SLaneSymbol {
public:
    int get0() const __asm__("FUN_082bd108");
    unsigned char get4() const __asm__("FUN_082bd118");
    signed char get5() const __asm__("FUN_082bd12c");

private:
    int m_0;
    unsigned char m_4;
    signed char m_5;
};

int SLaneSymbol::get0() const
{
    return m_0;
}

unsigned char SLaneSymbol::get4() const
{
    return m_4;
}

signed char SLaneSymbol::get5() const
{
    return m_5;
}
