/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV7INdlJob=0x09426104 _ZN7INdlJobD1Ev=0x0823719c _ZN7INdlJobD0Ev=0x082371b4 _ZdlPv=0x0807e414 _ZN7INdlJobD2Ev=0x08237184 _ZTV15CNdlLoadRequest=0x094260e4 _ZN15CNdlLoadRequestD0Ev=0x08237260 _ZTV24CNdlFileKeyPoolAllocator=0x09426118 _ZN14CPoolAllocatorD2Ev=0x08237218 _ZN24CNdlFileKeyPoolAllocatorD1Ev=0x08237c8c _ZN24CNdlFileKeyPoolAllocatorD0Ev=0x08237cac _ZTV15CBlockAllocator=0x094260c4 _ZN15CBlockAllocatorD0Ev=0x08237cf8 */

#pragma interface

class CPoolAllocator {
public:
    virtual ~CPoolAllocator();
};

class CBlockAllocator : public CPoolAllocator {
public:
    virtual ~CBlockAllocator();
};

class CNdlFileKeyPoolAllocator : public CPoolAllocator {
public:
    virtual ~CNdlFileKeyPoolAllocator();
};

class INdlJob {
public:
    virtual ~INdlJob();

    int m_4[2];
};

class CNdlLoadRequest : public INdlJob {
public:
    virtual ~CNdlLoadRequest();

    int m_12;
};

INdlJob::~INdlJob()
{
}

CNdlLoadRequest::~CNdlLoadRequest()
{
    m_12 = 0;
}

CNdlFileKeyPoolAllocator::~CNdlFileKeyPoolAllocator()
{
}

CBlockAllocator::~CBlockAllocator()
{
}
