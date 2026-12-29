/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN9CHBStringD1Ev=0x08077774 _ZN24CMMEDirectedSyncDataDataD1Ev=0x08797218 _ZN24CMMEDirectedSyncDataDataC1Ev=0x08797264 _ZN21CPMMEDirectedSyncDataC1EP15CDSyncResponses=0x08797288 */
#include "CHBString.h"

class CDSyncResponses;

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    int m_0;
};

class CMMEDirectedSyncDataData {
public:
    CMMEDirectedSyncDataData();
    ~CMMEDirectedSyncDataData();

    int m_0[14];
    CHBString m_56;
    CHBString m_60;
    CPlaylistEntryList m_64;
};

class CPMMEDirectedSyncData {
public:
    CPMMEDirectedSyncData(CDSyncResponses *dSyncResponses);

    CDSyncResponses *m_0;
    int m_4;
    CMMEDirectedSyncDataData m_8;
    int m_76[9];
    int m_112;
    int m_116;
    int m_120;
};

CMMEDirectedSyncDataData::~CMMEDirectedSyncDataData()
{
}

CPMMEDirectedSyncData::CPMMEDirectedSyncData(CDSyncResponses *dSyncResponses)
    : m_0(dSyncResponses), m_4(1), m_112(0), m_116(0), m_120(0)
{
}
