/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMmeDvdStub {
public:
    void setInvalid(unsigned id) __asm__("FUN_08457bbc");

    int m_0;
};

class CGMmeDvdImpl {
public:
    void fn_35d0() __asm__("FUN_083f35d0");

private:
    int m_0[3];
    CGMmeDvdStub m_12;
};

void CGMmeDvdImpl::fn_35d0()
{
    m_12.setInvalid(-1073741822);
    m_12.setInvalid(-1073741820);
    m_12.setInvalid(-1073741824);
    m_12.setInvalid(-1073741819);
    m_12.setInvalid(-1073741823);
    m_12.setInvalid(-1073741818);
    m_12.setInvalid(-1073741817);
    m_12.setInvalid(-1073741814);
    m_12.setInvalid(-1073741812);
    m_12.setInvalid(-1073741815);
}
