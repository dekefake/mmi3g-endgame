/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_emptyList=0x08328a74 _GLOBAL__I_emptyList=0x08328a58 _Z41__static_initialization_and_destruction_0ii=0x083289f0 _ZN14CHBVariantListC1EP19CHBVariantAllocator=0x083286f0 _ZN14CHBVariantListD1Ev=0x0832878c emptyList=0x09cd8c60 */
class CHBVariantAllocator;

CHBVariantAllocator *createListAllocator(int references, int isShared) __asm__("FUN_08328088");

class CHBVariantList {
public:
    CHBVariantList(CHBVariantAllocator *allocator);
    ~CHBVariantList();

private:
    CHBVariantAllocator *m_allocator;
};

CHBVariantList emptyList(createListAllocator(1, 1));
