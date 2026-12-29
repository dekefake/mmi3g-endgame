/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPConfig {
public:
    void *addr8() __asm__("FUN_086efc4c");
    void *addr60() __asm__("FUN_086efc5e");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1[12];
    int m_60;
};
void *CPConfig::addr8()
{
    return &m_8;
}

void *CPConfig::addr60()
{
    return &m_60;
}
