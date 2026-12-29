/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAddressName {
public:
    void *cityType() __asm__("FUN_082273b8");
    void *streetType() __asm__("FUN_082273ca");

private:
    int m_0;
    int m_pad0;
    int m_8;
    int m_12;
    int m_pad1[2];
    int m_24;
    int m_pad2[2];
    int m_36;
    int m_40;
    int m_44;
};

void *CAddressName::cityType()
{
    return &m_12;
}

void *CAddressName::streetType()
{
    return &m_24;
}
