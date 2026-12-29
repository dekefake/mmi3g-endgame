/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CScoutWayStream;
class ScoutLinkMark;

class CScoutWayStream {
public:
    static int scoutMarkOf(int value) __asm__("FUN_082481a0");
};

class ScoutLinkMark {
public:
    int m_0[2];
    int m_8;
    int m_12;
};

ScoutLinkMark *scoutMarkOf(unsigned) __asm__("FUN_08246f6c");

int CScoutWayStream::scoutMarkOf(int value)
{
    ScoutLinkMark *scoutLinkMark = ::scoutMarkOf(value);
    int marked = 0;
    if (scoutLinkMark->m_8 & 6144)
        marked = scoutLinkMark->m_8 & 8;
    return marked ? scoutLinkMark->m_12 : -1;
}
