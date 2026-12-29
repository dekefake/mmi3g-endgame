/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

void initCProfileItemVersion(int, int, int, int) __asm__("FUN_08084d7e");
void initCHBString(int, int) __asm__("FUN_08078b38");

struct SCAMProfileEntryB {
    signed char m_0;
};

struct SCAMProfileEntryD {
    unsigned short m_0;
};

class CAMProfileEntry {
public:
    void execute(SCAMProfileEntryB *b, int c, SCAMProfileEntryD *d, int s0) __asm__("FUN_087ebba4");

private:
    signed char m_0;
    char m_pad0[7];
    int m_8;
};

void CAMProfileEntry::execute(SCAMProfileEntryB *b, int c, SCAMProfileEntryD *d, int s0)
{
    signed char t1 = b->m_0;
    m_0 = t1;
    initCProfileItemVersion(((int)this + 2), c, c, (int)d);
    unsigned short t3 = d->m_0;
    m_8 = t3;
    initCHBString(((int)this + 12), s0);
}
