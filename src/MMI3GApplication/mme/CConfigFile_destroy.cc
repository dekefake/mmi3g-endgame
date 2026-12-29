/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CConfigFileD0Ev=0x083eb638 _ZN18CConfigSectionListD1Ev=0x083eb5e0 _ZN9CHBStringD1Ev=0x08077774 _ZTV11CConfigFile=0x095003fc _ZdlPv=0x0807e414 */
#pragma interface

class CConfigSectionList {
public:
    ~CConfigSectionList();

private:
    int m_0;
};

class CHBString {
public:
    ~CHBString();

private:
    int m_0;
};

class CConfigFile {
public:
    virtual ~CConfigFile();

private:
    int m_4;
    CHBString m_8;
    void *m_12;
    CConfigSectionList m_16;
};

CConfigFile::~CConfigFile()
{
    if (m_12)
        ::operator delete(m_12);
}
