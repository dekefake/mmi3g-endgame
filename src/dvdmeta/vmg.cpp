#include "vmg.h"

CVMG::CVMG(FILE *fp) : CTableRead(fp)
{
    m_file = fp;
    m_numAudio = NULL;
    m_vtsOffsets = NULL;
    m_titles = NULL;
    m_audio = NULL;
    m_languages = NULL;
    m_numAudioTables = 0;
}

CVMG::~CVMG()
{
    if (m_numAudio) {
        free(m_numAudio);
        m_numAudio = NULL;
    }
    if (m_vtsOffsets) {
        free(m_vtsOffsets);
        m_vtsOffsets = NULL;
    }
    if (m_titles) {
        free(m_titles);
        m_titles = NULL;
    }
    if (m_audio) {
        for (int i = 0; i < m_numAudioTables; i++) {
            if (m_audio[i]) {
                free(m_audio[i]);
                m_audio[i] = NULL;
            }
        }
        free(m_audio);
        m_audio = NULL;
    }
    if (m_languages) {
        free(m_languages);
        m_languages = NULL;
    }
}
