/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGuidanceData {
public:
    void *street() __asm__("FUN_082b521c");

private:
    int m_pad0[10];
    int m_40;
};

void *CGuidanceData::street()
{
    return &m_40;
}
