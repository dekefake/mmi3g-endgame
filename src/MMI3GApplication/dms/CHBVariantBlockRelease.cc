/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: atomic_sub_value=0x0804aac8 */
#pragma interface

extern "C" unsigned atomic_sub_value(volatile unsigned *location, unsigned value);

class CHBVariantBlock {
public:
    virtual ~CHBVariantBlock();
    virtual void destroy();
    void release() __asm__("FUN_08327200");

private:
    int deref() { return atomic_sub_value(&m_references, 1) != 1; }

    volatile unsigned m_references;
};

void CHBVariantBlock::release()
{
    if (!deref())
        destroy();
}
