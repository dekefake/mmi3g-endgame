/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CWayStream;

class CWayStream {
public:
    static void clear(CWayStream *wayStream) __asm__("FUN_0827c2cc");

    int m_0;
    int m_4;
    signed char m_8;
    signed char m_9;
    short m_10;
};

void CWayStream::clear(CWayStream *wayStream)
{
    if (wayStream) {
        wayStream->m_0 = 0;
        wayStream->m_4 = 0;
        wayStream->m_8 = 0;
        wayStream->m_9 = 0;
        wayStream->m_10 = 0;
    }
}
