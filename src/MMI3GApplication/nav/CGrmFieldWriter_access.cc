/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CGrmMostMsg.h"

int CGrmFieldWriter::count() const
{
    return m_count;
}

int CGrmFieldWriter::isWritten() const
{
    return m_isWritten;
}

void CGrmFieldWriter::init(CMostMsgStream *stream, const CGrmNodeOptions *selection)
{
    m_count = 0;
    m_stream = stream;
    m_selection = selection;
    m_isWritten = 1;
}
