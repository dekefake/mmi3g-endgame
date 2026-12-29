/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CBlockAllocator=0x094260c4 _ZN15CNdlLoadRequestC2Ev=0x082371e0 _ZN15CBlockAllocatorC1Ev=0x082372b8 _ZTV24CNdlFileKeyPoolAllocator=0x09426118 _ZN24CNdlFileKeyPoolAllocatorC1Ev=0x082372dc */

#pragma interface

class CNdlLoadRequest {
public:
    CNdlLoadRequest();
    virtual ~CNdlLoadRequest();
};

class CBlockAllocator : public CNdlLoadRequest {
public:
    CBlockAllocator();
    virtual ~CBlockAllocator();
};

class CNdlFileKeyPoolAllocator : public CNdlLoadRequest {
public:
    CNdlFileKeyPoolAllocator();
    virtual ~CNdlFileKeyPoolAllocator();
};

CBlockAllocator::CBlockAllocator()
{
}

CNdlFileKeyPoolAllocator::CNdlFileKeyPoolAllocator()
{
}
