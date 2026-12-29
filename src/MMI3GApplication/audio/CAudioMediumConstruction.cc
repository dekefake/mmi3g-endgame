/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CAudioMediumC1Ev=0x085d42fc _ZN9CHBStringD1Ev=0x08077774 _ZN10CMediaFileD1Ev=0x085d435c _ZN12CMediaFolderC1Ev=0x085d43d0 _ZN14CMediaFileListC1Ev=0x085d43b0 _ZN12SAudioItem11C1Ev=0x085d7064 _ZN13CMediaFileMapC1Ev=0x085d72dc _ZN11ExtMed7KeyBC1Ev=0x085d43e8 _ZN12SAudioItem12C1Ev=0x085d7304 _ZN15CMediaFolderMapC1Ev=0x085d7370 */
#include "CHBString.h"

class CAudioMedium {
public:
    CAudioMedium();

    int m_0[3];
    CHBString m_12;
};

class CMediaFile {
public:
    ~CMediaFile();

    int m_0[2];
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
};

class CMediaFileList {
public:
    CMediaFileList();

    int m_0;
};

class CMediaFileMap {
public:
    CMediaFileMap();
    void init(int value7) __asm__("FUN_085d72a8");
};

class CMediaFolder {
public:
    CMediaFolder();

    CHBString m_0;
};

class CMediaFolderMap {
public:
    CMediaFolderMap();
    void init(int value7) __asm__("FUN_085d7340");
};

class ExtMed7KeyB {
public:
    ExtMed7KeyB();

    int m_0;
};

class SAudioItem11 {
public:
    SAudioItem11();

    int m_0;
    CMediaFileList m_4;
};

class SAudioItem12 {
public:
    SAudioItem12();

    int m_0;
    ExtMed7KeyB m_4;
};

CAudioMedium::CAudioMedium()
{
}

CMediaFile::~CMediaFile()
{
}

CMediaFolder::CMediaFolder()
{
}

SAudioItem11::SAudioItem11()
    : m_0(0)
{
}

CMediaFileMap::CMediaFileMap()
{
    init(0);
}

SAudioItem12::SAudioItem12()
    : m_0(0)
{
}

CMediaFolderMap::CMediaFolderMap()
{
    init(0);
}
