/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CAudioInfoC1Ev=0x083f652c _ZN10CVideoInfoC1Ev=0x083f6544 _ZN13CMmeTrackInfoC1Ev=0x083f077c _ZN14CMetadataEntryC1Ev=0x083faa90 */
#include "CHBString.h"

class CAudioInfo {
public:
    CAudioInfo();

    CHBString m_0;
};

class CMmeTrackInfo {
public:
    CMmeTrackInfo();

    int m_0;
};

class CMetadataEntry {
public:
    CMetadataEntry();

    int m_0;
    CMmeTrackInfo m_4;
};

class CVideoInfo {
public:
    CVideoInfo();

    CHBString m_0;
};

CAudioInfo::CAudioInfo()
{
}

CVideoInfo::CVideoInfo()
{
}

CMetadataEntry::CMetadataEntry()
{
}
