/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGrmDbmJobCorridor {
public:
    void setReady(int ready) __asm__("FUN_0820c760");

private:
    int m_pad0[8];
    int m_ready;
};

void CGrmDbmJobCorridor::setReady(int ready)
{
    m_ready = ready;
}
