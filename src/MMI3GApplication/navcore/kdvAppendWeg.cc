/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: .LC0=0x0989f904 .LC1=0x0989f8dc */

class CWeg
{
public:
    int m_0[36];
    unsigned short m_twidCount;
};

class CScoutWayStream
{
public:
    void open(CWeg *weg) __asm__("FUN_08ecc720");
    int append(CWeg *weg, CWeg *source, int firstTwid, int lastTwid) __asm__("FUN_08ece740");
    void close() __asm__("FUN_08ecda50");
    int m_0;
};

int rgTrace(const void *channel, const char *format, ...) __asm__("FUN_08e832b0");
extern const int traceWeg __asm__("d_09a5bfa4");
void kdvAppendWeg(CWeg *weg, CWeg *source, int firstTwid) __asm__("FUN_08ece98c");

void kdvAppendWeg(CWeg *weg, CWeg *source, int firstTwid)
{
    rgTrace(0, "kdv_weg_append_weg(%p, %p)", weg, source);
    int lastTwid = source->m_twidCount - 1;
    rgTrace(&traceWeg, "Weg:appending twid %ld-%ld to %d twids", firstTwid, lastTwid, weg->m_twidCount);
    CScoutWayStream stream;
    stream.open(weg);
    stream.append(weg, source, firstTwid, lastTwid);
    stream.close();
}
