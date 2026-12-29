/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CTmcMessageMemoryBase=0x093e7448 _ZN26CTmcSharedMemoryReaderBaseC2Ev=0x080fafb4 _ZN21CTmcMessageMemoryBaseC2Ev=0x080f8be4 */

#pragma interface

class CTmcSharedMemoryReaderBase {
public:
    CTmcSharedMemoryReaderBase();
    virtual ~CTmcSharedMemoryReaderBase();
};

class CTmcMessageMemoryBase : public CTmcSharedMemoryReaderBase {
public:
    CTmcMessageMemoryBase();
    virtual ~CTmcMessageMemoryBase();
};

CTmcMessageMemoryBase::CTmcMessageMemoryBase()
{
}
