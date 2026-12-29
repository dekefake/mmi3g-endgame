/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN10CConfigKeyC1Ev=0x083eb4b8 _ZN18CConfigSectionDataC1Ev=0x083eb500 _ZN14CConfigSectionC1Ev=0x083eb578 _ZTV11CConfigFile=0x095003fc _ZN15CConfigFileDataC1Ev=0x083eb5c0 _ZN11CConfigFileC1EPKc=0x083eb6c4 */
#include "CHBString.h"

#pragma interface

class CConfigFileData {
public:
    CConfigFileData();

    int m_0;
};

class CConfigFile {
public:
    CConfigFile(const char *text);
    virtual ~CConfigFile();

    const char *m_4;
    CHBString m_8;
    int m_12;
    CConfigFileData m_16;
};

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CConfigKey {
public:
    CConfigKey();

    CHBString m_0;
    CNavStringList m_4;
};

class CConfigSectionData {
public:
    CConfigSectionData();

    int m_0;
};

class CConfigSection {
public:
    CConfigSection();

    CHBString m_0;
    CConfigSectionData m_4;
};

CConfigKey::CConfigKey()
{
}

CConfigSection::CConfigSection()
{
}

CConfigFile::CConfigFile(const char *text)
    : m_4(text), m_12(0)
{
}
