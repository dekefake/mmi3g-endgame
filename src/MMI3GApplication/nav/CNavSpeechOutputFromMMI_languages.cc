/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CNavSpeechLanguageListC1EPKv=0x08e59eb0 _ZN22CNavSpeechLanguageListD1Ev=0x08e59ce0 _ZN18CNavSpeechLanguageC1Ehht=0x08e3bfe0 _ZN18CNavSpeechLanguageD1Ev=0x08e3c004 _ZN15SNavVoiceOutputC1Ev=0x081da55c _ZN8CNavTextC1EPKcii=0x081b0848 _ZN8CNavTextD1Ev=0x081b086c _ZN15SNavVoiceOutputD1Ev=0x081da5c0 */
#include "CSNCNavSpeechOutputImpl.h"
#include "CNavDataBuffer.h"

struct SSpeechLanguageResult : public SNavCoreMessage {
    int m_language;
    int m_region;
    int m_variant;
    int m_result;
};

struct SVoiceOutputResult : public SNavCoreMessage {
    int m_id;
    int m_kind;
    int m_priority;
    char m_text[1];
};

void CNavSpeechOutputFromMMI::readAvailableLanguages(const SNavCoreMessage *message)
{
    CNavSpeechLanguageList languages(message + 1);
    if (languages.count() >= 0)
        m_impl->setAvailableLanguages(languages);
}

void CNavSpeechOutputFromMMI::readLanguage(const SNavCoreMessage *message)
{
    const SSpeechLanguageResult *result = (const SSpeechLanguageResult *)message;
    CNavSpeechLanguage language(result->m_language, result->m_region, result->m_variant);
    unsigned char state = result->m_result;
    m_impl->languageResult(language, state);
}

void CNavSpeechOutputFromMMI::readVoiceOutput(const SNavCoreMessage *message)
{
    const SVoiceOutputResult *result = (const SVoiceOutputResult *)message;
    SNavVoiceOutput output;
    output.m_id = result->m_id;
    output.m_kind = result->m_kind;
    output.m_priority = result->m_priority;
    CNavText text(result->m_text);
    output.m_text = text;
    m_impl->setVoiceOutput(output);
}
