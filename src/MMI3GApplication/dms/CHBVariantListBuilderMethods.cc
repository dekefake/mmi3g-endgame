/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBVariantRowArray;

class CVariantListBuilderData {
public:
    void *data() const __asm__("FUN_08334124");

    int m_0;
};

class CHBVariantListBuilder {
public:
    void *data() const __asm__("FUN_08334138");

    int m_0[3];
    CVariantListBuilderData m_data;
};

class CVariantMapBuilderData {
public:
    CHBVariantRowArray *data() const __asm__("FUN_08333664");

    int m_0;
};

class CHBVariantMapBuilder {
public:
    CHBVariantRowArray *data() const __asm__("FUN_08333678");

    int m_0[3];
    CVariantMapBuilderData m_data;
};

CHBVariantRowArray *CHBVariantMapBuilder::data() const
{
    return m_data.data();
}

void *CHBVariantListBuilder::data() const
{
    return m_data.data();
}
