/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: strcpy=0x08048cd0 */
#include "CISLitSearch.h"

extern "C" char *strcpy(char *target, const char *source);

int CISLitSearch::restoreAddress(int isKept)
{
    int index = m_current;
    char suffix[120];
    char brand[120];
    suffix[0] = 0;
    brand[0] = 0;
    if (isUnset(m_targetIterator.getTargetText()) != 1) {
        CISLitLocation location = m_targetIterator.getTargetText();
        const char *text = getText(&location);
        if (text)
            strcpy(suffix, text);
    }
    if (isUnset(m_targetIterator.getBrand()) != 1) {
        CISLitLocation location = m_targetIterator.getBrand();
        const char *text = getText(&location);
        if (text)
            strcpy(brand, text);
    }
    setCurrent(findParent(index, 2));
    int area = findParent(index, 3);
    if (area >= 0 && !enterText(3, m_entries[area].m_text))
        return 0;
    int street = findParent(index, 4);
    if (street >= 0 && !enterText(4, m_entries[street].m_text))
        return 0;
    if (findChild(m_current, 5) >= 0 && suffix[0] && !enterText(5, suffix))
        return 0;
    int category = findParent(index, 7);
    if (category >= 0 && !enterText(7, m_entries[category].m_text))
        return 0;
    if (findChild(m_current, 8) >= 0 && brand[0] && !enterText(8, brand))
        return 0;
    int crossing = findParent(index, 9);
    if (crossing >= 0 && findChild(m_current, 9) >= 0 && !enterText(9, m_entries[crossing].m_text))
        return 0;
    int crossingStreet = findParent(index, 10);
    if (crossingStreet >= 0 && findChild(m_current, 10) >= 0 && !enterText(10, m_entries[crossingStreet].m_text))
        return 0;
    copyChildren(index);
    if (!isKept)
        setCurrent(index);
    return 1;
}
