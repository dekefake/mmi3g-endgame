/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBVariantAllocator;

class CHBVariantList {
public:
    void doConstruct(CHBVariantAllocator *allocator) __asm__("FUN_083286cc");
    void construct(CHBVariantAllocator *allocator) __asm__("FUN_083286f0");
    void doDestroy() __asm__("FUN_08328764");
    void destroy() __asm__("FUN_0832878c");
};

void CHBVariantList::construct(CHBVariantAllocator *allocator)
{
    doConstruct(allocator);
}

void CHBVariantList::destroy()
{
    doDestroy();
}
