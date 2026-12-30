/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"

#pragma interface

class CPhonebookCapabilitiesProperty {
public:
    int setSearch(unsigned short v) __asm__("FUN_09008be8");
    int setSort(unsigned short v) __asm__("FUN_09008c40");
    int setDownload(unsigned short v) __asm__("FUN_09008c98");
    int setEdit(int v) __asm__("FUN_09008cf0");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_search;
    CHBParaNumber m_sort;
    CHBParaNumber m_download;
    CHBParaNumber m_edit;
};

int CPhonebookCapabilitiesProperty::setSearch(unsigned short v)
{
    int isAdded = 0;
    if (m_search.set(v)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPhonebookCapabilitiesProperty::setSort(unsigned short v)
{
    int isAdded = 0;
    if (m_sort.set(v)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPhonebookCapabilitiesProperty::setDownload(unsigned short v)
{
    int isAdded = 0;
    if (m_download.set(v)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPhonebookCapabilitiesProperty::setEdit(int v)
{
    int isAdded = 0;
    if (m_edit.set((unsigned char)v)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}
