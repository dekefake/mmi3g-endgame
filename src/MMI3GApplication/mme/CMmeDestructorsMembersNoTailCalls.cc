/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CConfigFileD1Ev=0x083eb680 _ZN17CConfigFileMemberD1Ev=0x083eb5e0 _ZN9CHBStringD1Ev=0x08077774 _ZTV11CConfigFile=0x095003fc _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CConfigFile;
class CConfigFileItem;
class CConfigFileMember;

class CConfigFileMember {
public:
    ~CConfigFileMember();

    int m_0;
};

class CConfigFile {
public:
    virtual ~CConfigFile();

    int m_4;
    CHBString m_8;
    CConfigFileItem *m_12;
    CConfigFileMember m_16;
};

class CConfigFileItem {
public:
};

CConfigFile::~CConfigFile()
{
    if (m_12)
        delete m_12;
}
