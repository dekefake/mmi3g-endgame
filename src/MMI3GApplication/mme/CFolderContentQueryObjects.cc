/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV19CFolderContentQuery=0x0962b9bc _ZN18CPMMEFolderSelectsC2ERK9CHBStringS2_=0x087d6740 _ZN16CPMediaSourceKeyC1Ev=0x091825b2 _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN19CFolderContentQueryC1EP17CMediaDMSListenerRK9CHBStringS4_=0x087daa44 */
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

class CFolderContentQuery : public CPMMEFolderSelects {
public:
    CFolderContentQuery(CMediaDMSListener *mediaDMSListener, const CHBString &string1, const CHBString &string2);
    virtual ~CFolderContentQuery();

private:
    CPMediaSourceKey m_20;
    int m_24[2];
    CPlaylistEntryList m_32;
    int m_36[9];
    CMediaDMSListener *m_72;
    int m_76;
    int m_80;
};

CFolderContentQuery::CFolderContentQuery(CMediaDMSListener *mediaDMSListener, const CHBString &string1, const CHBString &string2)
    : CPMMEFolderSelects(string1, string2)
{
    m_72 = mediaDMSListener;
    m_76 = 0;
    m_80 = 0;
}
