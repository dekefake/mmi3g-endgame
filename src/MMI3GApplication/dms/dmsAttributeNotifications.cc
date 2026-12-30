/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBDmsAdministrationStub {
public:
    void attributeChanged(unsigned id) __asm__("FUN_0832f258");
    void setAttribute0(const int &value) __asm__("FUN_0832f2cc");

    int m_0[27];
    int m_108;
};

void CHBDmsAdministrationStub::setAttribute0(const int &value)
{
    m_108 = value;
    attributeChanged(0xc0000000);
}
