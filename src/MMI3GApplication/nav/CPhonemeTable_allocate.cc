/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdaPv=0x0807e79c _Znaj=0x0807e760 */
#include "CPhonemeTable.h"

extern const char s_textExists[] __asm__("s_09485b9c");
extern const char s_noTextMemory[] __asm__("s_09485bcc");
extern const char s_entriesExist[] __asm__("s_09485bf8");
extern const char s_noEntryMemory[] __asm__("s_09485c28");

int CPhonemeTable::allocateEntries(int size)
{
    if (size > 0)
        m_size = size;
    if (m_text) {
        secWarning.print(s_textExists);
        delete[] m_text;
    }
    m_text = new char[m_size];
    if (m_text)
        return 1;
    secError.print(s_noTextMemory, m_size);
    return 0;
}

int CPhonemeTable::allocateText()
{
    int count = m_count * 4;
    if (m_entries) {
        secWarning.print(s_entriesExist);
        delete[] m_entries;
    }
    m_entries = new unsigned[count];
    if (m_entries)
        return 1;
    secError.print(s_noEntryMemory, count);
    return 0;
}
