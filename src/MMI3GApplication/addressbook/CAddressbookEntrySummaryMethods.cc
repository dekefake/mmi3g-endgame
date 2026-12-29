/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CAddressbookEntrySummary {
public:
    void setSortKey(const int &sortKey) __asm__("FUN_09073328");
    void setEntryType(const int &type) __asm__("FUN_0907334a");
    void setDescription(const CHBString &description) __asm__("FUN_0907336c");
    void setVoiceTag(const int &voiceTag) __asm__("FUN_09073396");
    void setPhoneCount(const int &phoneCount) __asm__("FUN_090733a8");
    void setNavigable(const int &navigable) __asm__("FUN_090733ca");
    void setTopDestination(const int &topDestination) __asm__("FUN_090733ec");

private:
    int m_0[2];
    int m_sortKey;
    int m_entryType;
    CHBString m_description;
    int m_voiceTag;
    int m_phoneCount;
    int m_navigable;
    int m_topDestination;
};

void CAddressbookEntrySummary::setSortKey(const int &sortKey)
{
    m_sortKey = sortKey;
}

void CAddressbookEntrySummary::setEntryType(const int &type)
{
    m_entryType = type;
}

void CAddressbookEntrySummary::setDescription(const CHBString &description)
{
    m_description = description;
}

void CAddressbookEntrySummary::setVoiceTag(const int &voiceTag)
{
    m_voiceTag = voiceTag;
}

void CAddressbookEntrySummary::setPhoneCount(const int &phoneCount)
{
    m_phoneCount = phoneCount;
}

void CAddressbookEntrySummary::setNavigable(const int &navigable)
{
    m_navigable = navigable;
}

void CAddressbookEntrySummary::setTopDestination(const int &topDestination)
{
    m_topDestination = topDestination;
}
