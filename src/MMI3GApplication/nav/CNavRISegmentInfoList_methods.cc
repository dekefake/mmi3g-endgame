/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CNavContainer;

class CNavRISegmentInfoList {
public:
    int getContainer(int, CNavContainer &) __asm__("FUN_08e355bc");
    int getContainer2(CNavContainer *navContainer) __asm__("FUN_08e35610");
    int getContainer3(CNavContainer *navContainer) __asm__("FUN_08e356a0");
    void status(CHBString &street, int &distance, int &remainingDistance, int &status, int &isExpandable) const __asm__("FUN_08e34cf8");

private:
    int m_0;
    CHBString m_street;
    int m_distance;
    int m_remainingDistance;
    int m_status;
    int m_isExpandable;
};

void CNavRISegmentInfoList::status(CHBString &street, int &distance, int &remainingDistance, int &status, int &isExpandable) const
{
    street = m_street;
    distance = m_distance;
    remainingDistance = m_remainingDistance;
    status = m_status;
    isExpandable = m_isExpandable;
}

int CNavRISegmentInfoList::getContainer2(CNavContainer *navContainer)
{
    return getContainer(36, *navContainer);
}

int CNavRISegmentInfoList::getContainer3(CNavContainer *navContainer)
{
    return getContainer(35, *navContainer);
}
