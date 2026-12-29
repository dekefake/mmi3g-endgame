/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CGrmMostMsg.h"
#include "CNTMTrail.h"

int CGrmFieldWriter::writeFlag(int option)
{
    if (m_isWritten && isSelected(m_selection, option)) {
        if (m_stream->writeOption(option))
            m_count++;
        else
            m_isWritten = 0;
    }
    return m_isWritten;
}

int CGrmFieldWriter::writeTrail(int option, int trail)
{
    if (m_isWritten && isSelected(m_selection, option)) {
        CNTMTrail *source = CNTMTrailManager::instance().trail(trail);
        if (source && m_stream->writeOption(option) && source->retrieveMetaInfo((CTrailMetaInfo *)m_stream))
            m_count++;
        else
            m_isWritten = 0;
    }
    return m_isWritten;
}
