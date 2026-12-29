/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBVariantTableData {
public:
    CHBVariantTableData &operator=(CHBVariantTableData &variantTableData) __asm__("FUN_08327cc4");
};

class CHBVariantList {
public:
    CHBVariantList &operator=(CHBVariantList &variantList) __asm__("FUN_083287dc");
};

class CHBVariantColumn {
public:
    void release() __asm__("FUN_0832b32c");
};

class CHBVariantColumnArrayData {
public:
    int m_pad[2];
    int m_value;
    int m_pad2[3];
    int m_value2;
};

int handle(CHBVariantTableData *, CHBVariantTableData *) __asm__("FUN_08327c88");
int handle2(CHBVariantList *, CHBVariantList *) __asm__("FUN_083287a0");
CHBVariantColumn *at(const int *, unsigned) __asm__("FUN_08333ac8");
void handle3(const int *) __asm__("FUN_08333cf4");
void release(CHBVariantColumnArrayData *variantColumnArrayData) __asm__("FUN_08333d24");

CHBVariantTableData &CHBVariantTableData::operator=(CHBVariantTableData &variantTableData)
{
    if (&variantTableData != this)
        handle(this, &variantTableData);
    return *this;
}

CHBVariantList &CHBVariantList::operator=(CHBVariantList &variantList)
{
    if (&variantList != this)
        handle2(this, &variantList);
    return *this;
}

void release(CHBVariantColumnArrayData *variantColumnArrayData)
{
    for (unsigned i = 0; i < (unsigned)variantColumnArrayData->m_value; i++)
        at(&variantColumnArrayData->m_value2, i)->release();
    handle3(&variantColumnArrayData->m_value2);
    variantColumnArrayData->m_value = 0;
}
