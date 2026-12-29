/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGNavDevValueSpellGetData {
public:
    int m_0;
};

class CGNavDevValueSpellGet {
public:
    SGNavDevValueSpellGetData *vf28() __asm__("FUN_08da3834");

private:
    int m_0[12];
    SGNavDevValueSpellGetData m_48;
};

SGNavDevValueSpellGetData *CGNavDevValueSpellGet::vf28()
{
    return &m_48;
}
