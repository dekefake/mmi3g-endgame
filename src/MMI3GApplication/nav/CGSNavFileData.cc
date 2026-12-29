/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGSNavFileData {
public:
    void reset() __asm__("FUN_08dc04e4");

private:
    int m_0;
};

void CGSNavFileData::reset()
{
    m_0 = 0;
}
