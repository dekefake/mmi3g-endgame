/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SArrayWindowEntryData;

class CArrayWindowEntry {
public:
    unsigned short m_0;
    short m_2;
    SArrayWindowEntryData *m_4;
};

class CArrayWindowMap {
public:
    CArrayWindowEntry &doAt(int index) __asm__("FUN_08096bdc");
    CArrayWindowEntry &at(int index) __asm__("FUN_08096c14");

    int m_0;
};

class CHBArrayProperty {
public:
    int windowId(int index) __asm__("FUN_08096c28");
    int client(int index) __asm__("FUN_08096c44");

    int m_0[8];
    CArrayWindowMap m_32;
};

class SArrayWindowEntryData {
public:
    int m_0;
    int m_4;
};

CArrayWindowEntry &CArrayWindowMap::at(int index)
{
    return doAt(index);
}

int CHBArrayProperty::windowId(int index)
{
    return m_32.at(index).m_4->m_4;
}

int CHBArrayProperty::client(int index)
{
    return m_32.at(index).m_0;
}
