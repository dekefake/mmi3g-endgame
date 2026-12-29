/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CWayStream;

class CWayStream {
public:
    int value() __asm__("FUN_0827b754");
    int value2() __asm__("FUN_0827b770");

    int m_0;
    int m_4;
};

int CWayStream::value()
{
    return !this ? 262143 : m_0;
}

int CWayStream::value2()
{
    return !this ? 262143 : m_4;
}
