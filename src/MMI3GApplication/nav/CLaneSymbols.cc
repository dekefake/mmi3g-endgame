/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLaneSymbols {
public:
    unsigned int doCount() const __asm__("FUN_082bd450");

private:
    int m_pad0[171];
    unsigned int m_count;
};

unsigned int CLaneSymbols::doCount() const
{
    return m_count;
}
