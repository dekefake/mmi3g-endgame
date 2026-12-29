/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBVariantTableBuilderResult2;

class CHBVariantTableBuilderMember {
public:
    CHBVariantTableBuilderResult2 *doAdd() __asm__("FUN_08f5aef0");

private:
    CHBVariantTableBuilderResult2 *m_add;
};

CHBVariantTableBuilderResult2 *CHBVariantTableBuilderMember::doAdd()
{
    return m_add;
}
