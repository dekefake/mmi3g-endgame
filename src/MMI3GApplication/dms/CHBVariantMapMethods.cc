/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBVariantAllocator;
class CHBVariantTable;

class CVariantMapData {
public:
    CHBVariantTable *count() const __asm__("FUN_0831c4d0");

    int m_0;
};

class CHBVariantMap {
public:
    unsigned count() const __asm__("FUN_0831c4f0");
    void doConstruct(CHBVariantAllocator *allocator) __asm__("FUN_08327b30");
    void construct(CHBVariantAllocator *allocator) __asm__("FUN_08327b54");
    void doDestroy() __asm__("FUN_08327bec");
    void destroy() __asm__("FUN_08327c14");

private:
    int m_0;
    CVariantMapData m_4;
};

class CHBVariantTable {
public:
    unsigned count() const __asm__("FUN_0831c4e0");
};

unsigned CHBVariantMap::count() const
{
    return m_4.count()->count();
}

void CHBVariantMap::construct(CHBVariantAllocator *allocator)
{
    doConstruct(allocator);
}

void CHBVariantMap::destroy()
{
    doDestroy();
}
