/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23TCdmDirectoryPositioner=0x098774d4 _ZN23TCdmDirectoryPositionerD0Ev=0x08e8c94c _ZdlPv=0x0807e414 _ZTV21TCdmDirectoryIterator=0x098774b4 _ZN21TCdmDirectoryIteratorD0Ev=0x08e8ca48 _ZTV14TCdmFileHandle=0x098774c4 _ZN14TCdmFileHandleD0Ev=0x08e8ca64 _ZTV12CISPosKernel=0x09917164 _ZN12CISPosKernelD1Ev=0x08edf5cc _ZN12CISPosKernelD0Ev=0x08edf728 */

#pragma interface

class CISPosKernel {
public:
    virtual ~CISPosKernel();
};

class TCdmDirectoryIterator {
public:
    virtual ~TCdmDirectoryIterator();
};

class TCdmDirectoryPositioner {
public:
    virtual ~TCdmDirectoryPositioner();
};

class TCdmFileHandle {
public:
    virtual ~TCdmFileHandle();
};

TCdmDirectoryPositioner::~TCdmDirectoryPositioner()
{
}

TCdmDirectoryIterator::~TCdmDirectoryIterator()
{
}

TCdmFileHandle::~TCdmFileHandle()
{
}

CISPosKernel::~CISPosKernel()
{
}
