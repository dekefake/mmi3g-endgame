/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN29CFolderCountQueryDataDataBaseD2Ev=0x087d7e08 _ZN25CFolderCountQueryDataDataD1Ev=0x087d7e20 _ZTV17CFolderCountQuery=0x0962abbc _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN21CFolderCountQueryDataD1Ev=0x087d897c _ZN16CPMediaSourceKeyD1Ev=0x091825ec _ZN20CFolderPathQueryBaseD2Ev=0x087d677c _ZN17CFolderCountQueryD0Ev=0x087d89b8 _ZdlPv=0x0807e414 */

#pragma interface

class CFolderPathQueryBase {
public:
    virtual ~CFolderPathQueryBase();

    int m_4[4];
};

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    int m_0;
};

class CFolderCountQueryData {
public:
    ~CFolderCountQueryData();

    int m_0;
};

class CPMediaSourceKey {
public:
    ~CPMediaSourceKey();

    int m_0;
};

class CFolderCountQuery : public CFolderPathQueryBase {
public:
    virtual ~CFolderCountQuery();
    void setMedia(int present) __asm__("FUN_087d8904");

    CPMediaSourceKey m_source;
    int m_24[2];
    CPlaylistEntryList m_folderPath;
    int m_36[14];
    CFolderCountQueryData m_92;
    int m_96[14];
    CPlaylistEntryList m_152;
};

class CFolderCountQueryDataDataBase {
public:
    ~CFolderCountQueryDataDataBase();

    int m_0;
};

class CFolderCountQueryDataData : public CFolderCountQueryDataDataBase {
public:
    ~CFolderCountQueryDataData();
};

CFolderCountQueryDataData::~CFolderCountQueryDataData()
{
}

CFolderCountQuery::~CFolderCountQuery()
{
    setMedia(0);
}
