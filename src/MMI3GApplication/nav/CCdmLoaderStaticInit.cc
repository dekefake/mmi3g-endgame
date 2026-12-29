/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_pageAllocator=0x08237e78 _GLOBAL__I_pageAllocator=0x08237e5c _Z41__static_initialization_and_destruction_0ii=0x08237d24 _ZN14CNodeAllocatorC1Ev=0x082372dc _ZN14CNodeAllocatorD1Ev=0x08237c8c _ZN14CPageAllocatorC1Ev=0x08237338 _ZN15CBlockAllocatorC1Ev=0x082372b8 _ZN15CBlockAllocatorD1Ev=0x08237cd8 blockAllocator=0x09bdeb60 nodeAllocator=0x09bdeb44 pageAllocator=0x09bdeb7c */
class CPageAllocator {
public:
    CPageAllocator();

private:
    int m_data[17554];
};

class CBlockAllocator {
public:
    CBlockAllocator();
    ~CBlockAllocator();

private:
    int m_data[7];
};

class CNodeAllocator {
public:
    CNodeAllocator();
    ~CNodeAllocator();

private:
    int m_data[7];
};

CPageAllocator pageAllocator;
CBlockAllocator blockAllocator;
CNodeAllocator nodeAllocator;
