/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CXacAdvFlags {
public:
    int code() __asm__("FUN_0828712c");
    void assign() __asm__("FUN_08287214");

private:
    unsigned char m_code;
};

int CXacAdvFlags::code()
{
    return m_code;
}

void CXacAdvFlags::assign()
{
    m_code = 0;
}
