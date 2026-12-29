/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CFileReaderBase=0x09a1c998 _ZN15CFileReaderBaseD1Ev=0x09383fe0 _ZN15CFileReaderBaseD0Ev=0x09383ff8 _ZdlPv=0x0807e414 */

#pragma interface

class CFileReaderBase {
public:
    virtual ~CFileReaderBase();
};

CFileReaderBase::~CFileReaderBase()
{
}
