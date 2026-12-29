/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSwdlLocalFileSystem=0x095be8c4 _ZN24CSwdlLocalFileSystemDataD1Ev=0x0869b0d8 _ZN19CSWDataBufferObjectD2Ev=0x086e4768 _ZN20CSwdlLocalFileSystemD1Ev=0x0869b16c _ZN20CSwdlLocalFileSystemD0Ev=0x0869b134 _ZdlPv=0x0807e414 */

#pragma interface

class CSWDataBufferObject {
public:
    virtual ~CSWDataBufferObject();

    int m_4[5];
};

class CSwdlLocalFileSystemData {
public:
    ~CSwdlLocalFileSystemData();

    int m_0;
};

class CSwdlLocalFileSystem : public CSWDataBufferObject {
public:
    virtual ~CSwdlLocalFileSystem();

private:
    CSwdlLocalFileSystemData m_24;
};

CSwdlLocalFileSystem::~CSwdlLocalFileSystem()
{
}
