/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN12CNavLanguageC1Ehht=0x0833a672 _ZN20CGNavDevSpeakerItemsC1Ev=0x0833a810 _ZN15CGNavDevSpeakerC1ERK20CGNavDevLanguageCodeRK9CHBString=0x0833a830 */
#include "CHBString.h"

struct CGNavDevLanguageCode {
    unsigned char m_first;
    unsigned char m_second;
    unsigned short m_country;
};

class CNavLanguage {
public:
    CNavLanguage(unsigned char first, unsigned char second, unsigned short country);

private:
    int m_data;
};

class CGNavDevSpeakerItems {
public:
    CGNavDevSpeakerItems();

private:
    int m_data[4];
};

class CGNavDevSpeaker {
public:
    CGNavDevSpeaker(const CGNavDevLanguageCode &code, const CHBString &name);

private:
    CNavLanguage m_language;
    CHBString m_name;
    CGNavDevSpeakerItems m_items;
};

CGNavDevSpeaker::CGNavDevSpeaker(const CGNavDevLanguageCode &code, const CHBString &name)
    : m_language(code.m_first, code.m_second, code.m_country), m_name(name)
{
}
