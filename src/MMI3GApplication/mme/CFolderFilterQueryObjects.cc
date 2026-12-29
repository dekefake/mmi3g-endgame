/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV20CFolderPathQueryBase=0x0962a1a4 _ZN20CFolderPathQueryBaseD2Ev=0x087d677c _ZTV18CFolderFilterQuery=0x0962a1e8 _ZN18CPMMEFolderSelectsC2ERK9CHBStringS2_=0x087d6740 _ZN16CPMediaSourceKeyC1Ev=0x091825b2 _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN18CFolderFilterQueryC1EP17CMediaDMSListenerRK9CHBStringS4_=0x087d6b14 */
#include "CHBString.h"

#pragma interface

class CMediaDMSListener;

class CPMMEFolderSelects {
public:
    CPMMEFolderSelects(const CHBString &string1, const CHBString &string2);
    virtual ~CPMMEFolderSelects();

    int m_4[4];
};

class CPMediaSourceKey {
public:
    CPMediaSourceKey();

    int m_0;
};

class CPlaylistEntryList {
public:
    CPlaylistEntryList();

    int m_0;
};

class CFolderFilterQuery : public CPMMEFolderSelects {
public:
    CFolderFilterQuery(CMediaDMSListener *mediaDMSListener, const CHBString &string1, const CHBString &string2);
    virtual ~CFolderFilterQuery();

    CPMediaSourceKey m_20;
    int m_24[2];
    CPlaylistEntryList m_32;
    int m_36[9];
    CMediaDMSListener *m_72;
    int m_76;
};

class CFolderPathQueryBase {
public:
    virtual ~CFolderPathQueryBase();
};

CFolderPathQueryBase::~CFolderPathQueryBase()
{
}

CFolderFilterQuery::CFolderFilterQuery(CMediaDMSListener *mediaDMSListener, const CHBString &string1, const CHBString &string2)
    : CPMMEFolderSelects(string1, string2)
{
    m_72 = mediaDMSListener;
    m_76 = 0;
}
