/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSNCNavSpeechOutputImpl.h"

struct SClientState {
    int m_0[61];
    int m_isValid;
};

void CSNCNavSpeechOutputImpl::readVoiceAdviceResult(const SNavCoreMessage *message)
{
    if (((const SClientState *)this)->m_isValid)
        voiceAdviceFinished(m_client);
}

void CSNCNavSpeechOutputImpl::readVoiceAdviceProcessing(const SNavCoreMessage *message)
{
    if (((const SClientState *)this)->m_isValid)
        voiceAdviceStarted(m_client);
}
