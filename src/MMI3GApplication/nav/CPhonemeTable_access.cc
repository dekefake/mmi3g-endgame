/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CPhonemeTable.h"

int CPhonemeTable::isLoaded() const
{
    return m_isLoaded;
}

void CPhonemeTable::setLoaded(int isLoaded)
{
    m_isLoaded = isLoaded;
}

int CPhonemeTable::count() const
{
    return m_count;
}

int CPhonemeTable::textOffset() const
{
    return m_namesOffset;
}

int CPhonemeTable::entriesOffset() const
{
    return m_phonemesOffset;
}

unsigned CPhonemeTable::entriesSize() const
{
    return m_size;
}
