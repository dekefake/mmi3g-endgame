/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN20CGManeuverDescriptorC1Ehh=0x0833fb60 _ZN17CGManeuverEntriesC2Ev=0x0833fad0 */
#include "CGManeuverElement.h"

extern const char idFormat[] __asm__("s_0948c4a0");
extern const char separator[] __asm__("s_0948c4a8");
extern const char validFormat[] __asm__("s_0948c4ac");

class CGManeuverEntries {
public:
    CGManeuverEntries();
    int count() const { return m_count; }

private:
    int m_count;
    int m_4[4];
};

class CGManeuverDescriptor : public CGManeuverEntries {
public:
    CGManeuverDescriptor(unsigned char id, unsigned char isValid);
    const CGManeuverElement &operator[](int i) const __asm__("FUN_0833fbbc");
    CHBString toString() const __asm__("FUN_0833fc08");
    int operator==(const CGManeuverDescriptor &descriptor) const __asm__("FUN_0833fcec");

private:
    unsigned char m_id;
    unsigned char m_isValid;
};

CGManeuverDescriptor::CGManeuverDescriptor(unsigned char id, unsigned char isValid) : m_id(id), m_isValid(isValid)
{
}

CHBString CGManeuverDescriptor::toString() const
{
    CHBString text;
    text.format(idFormat, m_id);
    for (int i = 0; i < count(); i++) {
        if (i > 0)
            text.append(separator);
        CHBString element((*this)[i].toString().c_str());
        text.append(element);
    }
    CHBString valid;
    valid.format(validFormat, m_isValid);
    text += valid;
    return text;
}

int CGManeuverDescriptor::operator==(const CGManeuverDescriptor &descriptor) const
{
    int isEqual = 1;
    if (count() != descriptor.count() || m_id != descriptor.m_id || m_isValid != descriptor.m_isValid) {
        isEqual = 0;
    } else {
        for (int i = 0; i < count() && isEqual; i++) {
            if (!((*this)[i] == descriptor[i]))
                isEqual = 0;
        }
    }
    return isEqual;
}
