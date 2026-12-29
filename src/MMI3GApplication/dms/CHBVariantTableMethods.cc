/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBVariantAllocator;

class CHBVariantTable {
public:
    void doConstruct(CHBVariantAllocator *allocator) __asm__("FUN_0832727c");
    void construct(CHBVariantAllocator *allocator) __asm__("FUN_083272a0");
    void doDestroy() __asm__("FUN_08327328");
    void destroy() __asm__("FUN_08327350");
};

class CHBVariantTablePtr {
public:
    CHBVariantTable *operator->() const __asm__("FUN_08332658");

private:
    CHBVariantTable *m_table;
};

void CHBVariantTable::construct(CHBVariantAllocator *allocator)
{
    doConstruct(allocator);
}

void CHBVariantTable::destroy()
{
    doDestroy();
}

CHBVariantTable *CHBVariantTablePtr::operator->() const
{
    return m_table;
}
