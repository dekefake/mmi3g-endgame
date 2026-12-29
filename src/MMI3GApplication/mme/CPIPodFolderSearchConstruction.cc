/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CPIPodFolderSearch=0x0960d6f4 _ZN21CIPodFolderSearchDataD1Ev=0x087b5c44 _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN3DscD1Ev=0x087b5bbc _ZN18CPIPodFolderSearchD1Ev=0x087b6510 _ZN18CPIPodFolderSearchD0Ev=0x087b648c _ZdlPv=0x0807e414 */

#pragma interface

class CIPodFolderSearchData {
public:
    ~CIPodFolderSearchData();

    int m_0;
};

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    int m_0;
};

class Dsc {
public:
    ~Dsc();

    int m_0;
};

class CPIPodFolderSearch {
public:
    virtual ~CPIPodFolderSearch();
    void setState(int state) __asm__("FUN_087b6414");

private:
    Dsc m_4;
    int m_8[7];
    Dsc m_36;
    int m_40[7];
    Dsc m_68;
    int m_72[7];
    Dsc m_100;
    int m_104[8];
    void *m_136;
    int m_140[8];
    CPlaylistEntryList m_172;
    int m_176[9];
    CIPodFolderSearchData m_212;
};

void dtorObj48(void *p) __asm__("FUN_08454194");

CPIPodFolderSearch::~CPIPodFolderSearch()
{
    setState(0);
    dtorObj48(m_136);
}
