/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN30CNavExDeviceSpeechOutputClientC1Ev=0x08e22948 _ZTV24CNavExDeviceSpeechOutput=0x0986359c _ZN24CNavExDeviceSpeechOutputC1Ei=0x08e22998 */
#include "CNavExDeviceSpeechOutput.h"

extern const CHBTraceInfo responseLanguageTrace __asm__("d_09d1088c");
extern const char responseLanguageErrorMessage[] __asm__("s_09863620");
extern const CHBTraceInfo responseAvailableSpeakersTrace __asm__("d_09d10880");
extern const char responseAvailableSpeakersErrorMessage[] __asm__("s_0986365c");

CNavExDeviceSpeechOutput::CNavExDeviceSpeechOutput(int instance)
    : m_instance(instance), m_device(CNavExRemoteDevice::create(instance, &m_client, 0)), m_buffer(2048)
{
    registerClients();
}

void CNavExDeviceSpeechOutput::responseSpeech_Language(const CNavLanguage &language, int state)
{
    CHBTrace trace(&responseLanguageTrace);
    m_buffer.reset(0);
    unsigned char languageCode;
    unsigned char region;
    unsigned short variant;
    CNavExSpeechLanguageFunction &function = m_device->speechLanguage();
    language.split(languageCode, region, variant);
    if (function.setLanguage(languageCode) && function.setRegion(region) && function.setVariant(variant) && function.setState(state))
        function.send();
    else
        trace.info(responseLanguageErrorMessage);
}

void CNavExDeviceSpeechOutput::responseSpeech_AvailableSpeakers(const CMostHandle &handle, const CNavLanguage &language, const CNavWritable &speakers)
{
    CHBTrace trace(&responseAvailableSpeakersTrace);
    CNavDataBuffer &buffer = m_buffer;
    buffer.reset(0);
    unsigned char languageCode;
    unsigned char region;
    unsigned short variant;
    CNavExSpeechSpeakersFunction &function = m_device->speechSpeakers();
    language.split(languageCode, region, variant);
    if (function.setLanguage(languageCode) && function.setRegion(region) && function.setVariant(variant) && speakers.write(buffer) && function.setSpeakers(buffer)) {
        if (handle.target() != 0x7fff)
            function.setTarget(handle.target());
        function.send();
    } else {
        trace.info(responseAvailableSpeakersErrorMessage);
    }
}
