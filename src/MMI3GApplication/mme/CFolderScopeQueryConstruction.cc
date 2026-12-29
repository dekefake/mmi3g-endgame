/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CFolderScopeQuery=0x0962a6dc _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN16CPMediaSourceKeyD1Ev=0x091825ec _ZN21CFolderScopeQueryBaseD2Ev=0x087d677c _ZN17CFolderScopeQueryD1Ev=0x087d7478 */

#pragma interface

class CFolderScopeQueryBase {
public:
    virtual ~CFolderScopeQueryBase();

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

class CFolderScopeQuery : public CFolderScopeQueryBase {
public:
    virtual ~CFolderScopeQuery();
    void release(int value7) __asm__("FUN_087d7054");

private:
    CPMediaSourceKey m_20;
    int m_24[2];
    CPlaylistEntryList m_32;
};

CFolderScopeQuery::~CFolderScopeQuery()
{
    release(0);
}
