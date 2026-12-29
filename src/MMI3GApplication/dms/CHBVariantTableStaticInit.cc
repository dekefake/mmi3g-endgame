/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_emptyTable=0x08327a5c _GLOBAL__I_emptyTable=0x08327a40 _Z41__static_initialization_and_destruction_0ii=0x083276f8 _ZN15CHBVariantTableC1EP19CHBVariantAllocator=0x083272a0 _ZN15CHBVariantTableD1Ev=0x08327350 emptyTable=0x09cd8c58 */
class CHBVariantAllocator;

CHBVariantAllocator *createTableAllocator(int references, int isShared) __asm__("FUN_083276b8");

class CHBVariantTable {
public:
    CHBVariantTable(CHBVariantAllocator *allocator);
    ~CHBVariantTable();

private:
    CHBVariantAllocator *m_allocator;
};

CHBVariantTable emptyTable(createTableAllocator(1, 1));
