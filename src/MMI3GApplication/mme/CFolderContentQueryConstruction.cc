/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CFolderContentQuery=0x0962b9bc _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN16CPMediaSourceKeyD1Ev=0x091825ec _ZN23CFolderContentQueryBaseD2Ev=0x087d677c _ZN19CFolderContentQueryD1Ev=0x087da9fc */

#pragma interface

class CFolderContentQueryBase {
public:
    virtual ~CFolderContentQueryBase();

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

class CFolderContentQuery : public CFolderContentQueryBase {
public:
    virtual ~CFolderContentQuery();
    void release(int value7) __asm__("FUN_087da820");

private:
    CPMediaSourceKey m_20;
    int m_24[2];
    CPlaylistEntryList m_32;
};

CFolderContentQuery::~CFolderContentQuery()
{
    release(0);
}
