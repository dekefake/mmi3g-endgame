/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CPlaylistEntryC1Ev=0x09077a40 _ZN16SSkipFolderLevelC1Ev=0x087b5a34 _ZN14CPlaylistEntryD1Ev=0x087743ec _ZN9CHBStringD1Ev=0x08077774 _ZN16SSkipFolderLevelD1Ev=0x087b5a54 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN7Rec12FAC1ERKS_=0x0877facc _ZN14SSkipFolderRefC1ERKS_=0x087b5abc */
#include "CHBString.h"

class CPlaylistEntry {
public:
    CPlaylistEntry();
    ~CPlaylistEntry();

    int m_0;
};

class Rec12FA {
public:
    Rec12FA(const Rec12FA &other);

    int m_0;
};

class SSkipFolderLevel {
public:
    SSkipFolderLevel();
    ~SSkipFolderLevel();

    int m_0[4];
    CHBString m_16;
    CPlaylistEntry m_20;
};

class SSkipFolderRef {
public:
    SSkipFolderRef(const SSkipFolderRef &other);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CHBString m_16;
    Rec12FA m_20;
    int m_24[6];
    int m_48;
};

SSkipFolderLevel::SSkipFolderLevel()
{
}

SSkipFolderLevel::~SSkipFolderLevel()
{
}

SSkipFolderRef::SSkipFolderRef(const SSkipFolderRef &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_48(other.m_48)
{
}
