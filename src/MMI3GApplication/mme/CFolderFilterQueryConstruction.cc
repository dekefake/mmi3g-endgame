/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CFolderFilterQuery=0x0962a1e8 _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN16CPMediaSourceKeyD1Ev=0x091825ec _ZN22CFolderFilterQueryBaseD2Ev=0x087d677c _ZN18CFolderFilterQueryD1Ev=0x087d6acc */

#pragma interface

class CFolderFilterQueryBase {
public:
    virtual ~CFolderFilterQueryBase();

    int m_4[4];
};

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    int m_0;
};

class CPMediaSourceKey {
public:
    ~CPMediaSourceKey();

    int m_0;
};

class CFolderFilterQuery : public CFolderFilterQueryBase {
public:
    virtual ~CFolderFilterQuery();
    void release(int value7) __asm__("FUN_087d6794");

private:
    CPMediaSourceKey m_20;
    int m_24[2];
    CPlaylistEntryList m_32;
};

CFolderFilterQuery::~CFolderFilterQuery()
{
    release(0);
}
