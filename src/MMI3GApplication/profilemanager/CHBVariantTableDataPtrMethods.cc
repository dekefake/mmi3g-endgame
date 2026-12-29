/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBVariantTableData;

class CHBVariantMap {
public:
    void doConstruct(CHBVariantTableData *allocator) __asm__("FUN_08327b30");
    void doDestroy() __asm__("FUN_08327bec");

    int m_0;
};

class CHBVariantTableDataPtr : public CHBVariantMap {
public:
    CHBVariantTableDataPtr &operator=(CHBVariantTableData *data) __asm__("FUN_08f5b014");
};

CHBVariantTableDataPtr &CHBVariantTableDataPtr::operator=(CHBVariantTableData *data)
{
    doDestroy();
    doConstruct(data);
    return *this;
}
