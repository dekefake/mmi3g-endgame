/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDevCtrlBaseConfig {
public:
    int vf0c() const __asm__("FUN_08182358");
    int vf10() const __asm__("FUN_0818236c");
    unsigned char get24() const __asm__("FUN_08182344");

private:
    char m_0[24];
    unsigned char m_24;
    unsigned char m_25;
    unsigned char m_26;
};

int CNavDevCtrlBaseConfig::vf0c() const
{
    return m_25;
}

int CNavDevCtrlBaseConfig::vf10() const
{
    return m_26;
}

unsigned char CNavDevCtrlBaseConfig::get24() const
{
    return m_24;
}
