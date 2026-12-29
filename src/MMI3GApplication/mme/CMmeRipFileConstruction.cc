/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN19CSGMmeRipAttribute2D1Ev=0x0845c3cc _ZN11CMmeRipFileC1Ev=0x0845c8b4 */
#include "CHBString.h"

class CMmeRipFile {
public:
    CMmeRipFile();

    int m_0;
    CHBString m_4;
};

class CSGMmeRipAttribute2 {
public:
    ~CSGMmeRipAttribute2();

    CHBString m_0;
    CHBString m_4;
};

CSGMmeRipAttribute2::~CSGMmeRipAttribute2()
{
}

CMmeRipFile::CMmeRipFile()
{
}
