/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRoutePositions {
public:
    int getExit() __asm__("FUN_08224092");

private:
    int m_pad0[13];
    int m_exit;
};

int CRoutePositions::getExit()
{
    return m_exit;
}
