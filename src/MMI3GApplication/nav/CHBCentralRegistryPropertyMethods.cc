/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMessageStream;

class CAmpStreamProperty {
public:
    const CHBMessageStream &value() const __asm__("FUN_0809baa4");
    int isRequested() const __asm__("FUN_0809e27e");

    int m_0;
};

class CHBCentralRegistryProperty {
public:
    const CHBMessageStream &filter() const __asm__("FUN_08de64dc");
    int hasFilter() const __asm__("FUN_08de64f8");

private:
    int m_0[83];
    CAmpStreamProperty m_filter;
};

const CHBMessageStream &CHBCentralRegistryProperty::filter() const
{
    return m_filter.value();
}

int CHBCentralRegistryProperty::hasFilter() const
{
    return m_filter.isRequested();
}
