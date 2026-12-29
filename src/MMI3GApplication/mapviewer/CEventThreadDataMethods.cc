/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBWakeUp {
public:
    int signal() __asm__("FUN_0807faf4");

    int m_0;
};

class CEventThreadData {
public:
    void vf0c() __asm__("FUN_08076298");

private:
    int m_0[27];
    CHBWakeUp m_108;
};

void CEventThreadData::vf0c()
{
    m_108.signal();
}
