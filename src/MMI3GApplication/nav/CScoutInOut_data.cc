/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CScoutInOut {
public:
    void *data() __asm__("FUN_0820a0d2");

private:
    int m_pad0[4];
    int m_16;
    int m_20;
    int m_pad1[5];
    int m_44;
};

void *CScoutInOut::data()
{
    return &m_44;
}
