/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGDTCPAttribute0 {
public:
    CGDTCPAttribute0 &operator=(const CGDTCPAttribute0 &v) __asm__("FUN_0844f830");

    int m_0;
};

class CGDTCPStub {
public:
    void notifyAttribute(unsigned id) __asm__("FUN_08450da8");
    void setDTCPAttribute0(const CGDTCPAttribute0 &value) __asm__("FUN_08450e2c");

private:
    int m_0[27];
    CGDTCPAttribute0 m_108;
};

void CGDTCPStub::setDTCPAttribute0(const CGDTCPAttribute0 &value)
{
    m_108 = value;
    notifyAttribute(0xc0000000);
}
