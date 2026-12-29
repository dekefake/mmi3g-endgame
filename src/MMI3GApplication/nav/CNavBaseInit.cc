/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void initCEventRecord16Field1(int) __asm__("FUN_0806244c");

class CHBContextIdList {
public:
    void initialize(int b) __asm__("FUN_08dd8d30");

private:
    int m_pad0[4];
    int m_16;
};

void CHBContextIdList::initialize(int b)
{
    initCEventRecord16Field1((int)this);
    m_16 = b;
}
