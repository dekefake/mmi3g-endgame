/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBVariantTableData;

class CVariantTableBuilderData {
public:
    CHBVariantTableData *release() __asm__("FUN_08f5af00");

    int m_0;
};

class CHBVariantTableBuilder {
public:
    CHBVariantTableData *release() __asm__("FUN_08f5af14");

private:
    int m_0[3];
    CVariantTableBuilderData m_release;
};

CHBVariantTableData *CHBVariantTableBuilder::release()
{
    return m_release.release();
}
