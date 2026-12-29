/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSotWayPointTracerData {
public:
    int modeKind() __asm__("FUN_08f372c4");

private:
    int m_pad0;
    int m_4;
};

int CSotWayPointTracerData::modeKind()
{
    return m_4;
}
