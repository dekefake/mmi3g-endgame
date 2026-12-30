/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN13CHBByteStreamD1Ev=0x08c7a8d0 _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN13CSGMmeRequestD1Ev=0x08467310 */
#include "CHBString.h"
#include "CHBStringList.h"

class CHBByteStream {
public:
    ~CHBByteStream();

    int m_0;
};

class CSGMmeRequest {
public:
    ~CSGMmeRequest();

private:
    int m_0[5];
    CHBStringList m_20;
    CHBString m_36;
    CHBString m_40;
    int m_44;
    CHBByteStream m_48;
    CHBString m_52;
    int m_56[4];
    CHBString m_72;
    CHBString m_76;
    int m_80[6];
    CHBString m_104;
};

CSGMmeRequest::~CSGMmeRequest()
{
}
