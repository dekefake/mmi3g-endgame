/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN9CHBStringD2Ev=0x08077774 _ZN10CConfigKeyD1Ev=0x083eb4d8 _ZN18CConfigSectionDataD1Ev=0x083eb520 _ZN14CConfigSectionD1Ev=0x083eb598 */

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CConfigKey : public CHBString {
public:
    ~CConfigKey();

    CHBSqlStringList m_4;
};

class CConfigSectionData {
public:
    ~CConfigSectionData();

    int m_0;
};

class CConfigSection : public CHBString {
public:
    ~CConfigSection();

    CConfigSectionData m_4;
};

CConfigKey::~CConfigKey()
{
}

CConfigSection::~CConfigSection()
{
}
