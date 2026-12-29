/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class SMediaFolderMapEntry;

class CMediaFile {
public:
    CMediaFile &operator=(const CMediaFile &other) __asm__("FUN_085d4408");

    int m_0;
    int m_4;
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
    int m_0;
};

class CMediaFileGroup {
public:
    int m_0;
    CMediaFileList m_4;
};

class CMediaFileMap {
public:
    CMediaFileGroup &operator[](int index) __asm__("FUN_085d6120");
    CMediaFileList &value(int index) __asm__("FUN_085d6158");
};

class CMediaFolderList {
public:
    int m_0;
};

class CMediaFolderMap {
public:
    SMediaFolderMapEntry &doValue(int index) __asm__("FUN_085d5d28");
    CMediaFolderList &value(int index) __asm__("FUN_085d5d74");
};

class SMediaFolderMapEntry {
public:
    int m_0;
    CMediaFolderList m_4;
};

CMediaFile &CMediaFile::operator=(const CMediaFile &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
    m_40 = other.m_40;
    return *this;
}

CMediaFolderList &CMediaFolderMap::value(int index)
{
    return doValue(index).m_4;
}

CMediaFileList &CMediaFileMap::value(int index)
{
    return operator[](index).m_4;
}
