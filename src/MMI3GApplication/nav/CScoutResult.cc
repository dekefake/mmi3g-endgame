/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CScoutResult {
public:
    void finish(int error) __asm__("FUN_0821dd20");

private:
    int m_pad0[5];
    int m_20;
};

void CScoutResult::finish(int error)
{
    m_20 = error;
}
