/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CWaveSetUp.h"

CWaveSynthesizer &CWaveSynthesizer::operator=(const CWaveSynthesizer &other)
{
    if (this != &other) {
        m_sine = other.m_sine;
        m_samplerate = other.m_samplerate;
        m_frequency = other.m_frequency;
    }
    return *this;
}
