/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb */
#include "CISLitReader.h"

int CISLitBlockReader::getTextOffset() const
{
    return m_text - m_blockHeader.m_text;
}
