/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SFakeQueryD1Ev=0x087d92ac _ZTV17CFolderTrackQuery=0x0962b1f8 _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN21CFolderTrackQueryDataD1Ev=0x087da0c0 _ZN16CPMediaSourceKeyD1Ev=0x091825ec _ZN21CFolderTrackQueryBaseD2Ev=0x087d677c _ZN17CFolderTrackQueryD1Ev=0x087da168 */

#pragma interface

class CFolderTrackQueryBase {
public:
    virtual ~CFolderTrackQueryBase();

    int m_4[4];
};

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    int m_0;
};

class CFolderTrackQueryData {
public:
    ~CFolderTrackQueryData();

    int m_0;
};

class CPMediaSourceKey {
public:
    ~CPMediaSourceKey();

    int m_0;
};

class CFolderTrackQuery : public CFolderTrackQueryBase {
public:
    virtual ~CFolderTrackQuery();
    void setMedia(int mediaId) __asm__("FUN_087da048");

    CPMediaSourceKey m_20;
    int m_24[2];
    CPlaylistEntryList m_32;
    int m_36[15];
    CFolderTrackQueryData m_96;
    int m_100[15];
    CPlaylistEntryList m_160;
};

class SFakeQuery {
public:
    ~SFakeQuery();
};

SFakeQuery::~SFakeQuery()
{
}

CFolderTrackQuery::~CFolderTrackQuery()
{
    setMedia(0);
}
