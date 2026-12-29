/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav -DCHBSTRING_ITERATOR_BRANCH_COMPARE */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN14CGLanguageCodeC1Ev=0x0833a654 _ZN14CGLanguageCodeC1Ehht=0x0833a672 _ZN14CGVoiceSpeakerC1EhRK9CHBString=0x0833a720 */
#include "CHBList.h"
#include "CHBString.h"

extern const char codeFormat[] __asm__("s_0948b95c");
extern const char man[] __asm__("s_0948b964");
extern const char female[] __asm__("s_0948b96c");
extern const char male[] __asm__("s_0948b974");
extern const char speakerFormat[] __asm__("s_0948b97c");
extern const char languageFormat[] __asm__("s_0948b9a8");
extern const char separator[] __asm__("s_0948b9b4");

class CGLanguageCode {
public:
    CGLanguageCode();
    CGLanguageCode(unsigned char first, unsigned char second, unsigned short variant);
    CHBString toString() const __asm__("FUN_0833a68c");

private:
    unsigned char m_first;
    unsigned char m_second;
    unsigned short m_variant;
};

class CGVoiceSpeaker {
public:
    CGVoiceSpeaker(unsigned char id, const CHBString &name);
    CHBString toString() const __asm__("FUN_0833a7c0");

private:
    unsigned char m_id;
    CHBString m_name;
    int m_isFemale;
};

template <> const CGVoiceSpeaker &CHBList<CGVoiceSpeaker>::operator[](int i) const __asm__("FUN_0833a8f0");

class CGVoiceLanguage {
public:
    CHBString toString() const __asm__("FUN_0833a928");

private:
    CGLanguageCode m_code;
    CHBString m_name;
    CHBList<CGVoiceSpeaker> m_speakers;
};

CGLanguageCode::CGLanguageCode() : m_first(0), m_second(0), m_variant(0)
{
}

CGLanguageCode::CGLanguageCode(unsigned char first, unsigned char second, unsigned short variant)
    : m_first(first), m_second(second), m_variant(variant)
{
}

CHBString CGLanguageCode::toString() const
{
    CHBString text;
    text.format(codeFormat, m_first, m_second, m_variant);
    return text;
}

CGVoiceSpeaker::CGVoiceSpeaker(unsigned char id, const CHBString &name) : m_id(id)
{
    CHBStringIterator at;
    at = name.find(CHBString(man));
    if (at != name.end())
        m_isFemale = 0;
    else
        m_isFemale = 1;
    m_name = name;
}

CHBString CGVoiceSpeaker::toString() const
{
    CHBString text;
    text.format(speakerFormat, m_id, m_name.c_str(), m_isFemale ? female : male);
    return text;
}

CHBString CGVoiceLanguage::toString() const
{
    CHBString text;
    text.format(languageFormat, m_name.c_str(), m_code.toString().c_str());
    for (int i = 0; i < m_speakers.m_count; i++) {
        text.append(CHBString(separator));
        text.append(m_speakers[i].toString());
    }
    return text;
}
