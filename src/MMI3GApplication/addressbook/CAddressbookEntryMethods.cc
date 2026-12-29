/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CAddressbookEntry {
public:
    void setDescription(const CHBString &description) __asm__("FUN_09073140");
    void setVoiceTag(const int &voiceTag) __asm__("FUN_0907316a");
    void setPhoneNumber(const CHBString &number) __asm__("FUN_0907317c");

private:
    int m_0[3];
    CHBString m_type;
    int m_description;
    CHBString m_phoneNumber;
};

void CAddressbookEntry::setDescription(const CHBString &description)
{
    m_type = description;
}

void CAddressbookEntry::setVoiceTag(const int &voiceTag)
{
    m_description = voiceTag;
}

void CAddressbookEntry::setPhoneNumber(const CHBString &number)
{
    m_phoneNumber = number;
}
