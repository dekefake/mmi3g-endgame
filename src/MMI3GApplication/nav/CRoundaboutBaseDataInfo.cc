/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRoundaboutBaseDataInfo {
public:
    void set(int b) __asm__("FUN_082cbf78");

private:
    int m_0;
    int m_4;
};

void CRoundaboutBaseDataInfo::set(int b)
{
    m_0 = b;
    m_4 = 0;
}
