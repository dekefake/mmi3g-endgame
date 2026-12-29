/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CTmcIndexEntry=0x093e7b14 _ZN14CTmcIndexEntryC1Eiii=0x080fa584 _ZTV14CTmcStorageKey=0x093e7b14 _ZN14CTmcStorageKeyC1Ev=0x080fa5a0 _ZN14CTmcIndexEntryD1Ev=0x080fa5f8 */

#pragma interface

class CTmcIndexEntry {
public:
    CTmcIndexEntry(int value1, int value2, int value3);
    virtual ~CTmcIndexEntry();

    int m_4;
    int m_8;
    int m_12;
};

class CTmcStorageKey {
public:
    CTmcStorageKey();
    virtual ~CTmcStorageKey();

    int m_4;
    int m_8;
    int m_12;
};

CTmcIndexEntry::CTmcIndexEntry(int value1, int value2, int value3)
{
    m_4 = value1;
    m_8 = value2;
    m_12 = value3;
}

CTmcStorageKey::CTmcStorageKey()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = -1;
}

CTmcIndexEntry::~CTmcIndexEntry()
{
}
