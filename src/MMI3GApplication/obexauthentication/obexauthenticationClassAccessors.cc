/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CObexAuthenticationPresCtrl {
public:
    void *addr2() __asm__("FUN_0888f170");

private:
    char m_pad0[2];
    short m_2;
};
void *CObexAuthenticationPresCtrl::addr2()
{
    return &m_2;
}
