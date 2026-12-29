/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_emptyMap=0x08327f1c _GLOBAL__I_emptyMap=0x08327f00 _Z41__static_initialization_and_destruction_0ii=0x08327e98 _ZN13CHBVariantMapC1EP19CHBVariantAllocator=0x08327b54 _ZN13CHBVariantMapD1Ev=0x08327c14 emptyMap=0x09cd8c5c */
class CHBVariantAllocator;

CHBVariantAllocator *createMapAllocator(int references, int isShared) __asm__("FUN_0833391c");

class CHBVariantMap {
public:
    CHBVariantMap(CHBVariantAllocator *allocator);
    ~CHBVariantMap();

private:
    CHBVariantAllocator *m_allocator;
};

CHBVariantMap emptyMap(createMapAllocator(1, 1));
