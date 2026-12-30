/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CGNavRTX.h"

int CNavSelectionRange::length() const
{
    return m_length;
}

int CNavSelectionRange::isSelected() const
{
    return m_selected;
}

int CNavSelectionRange::isExcluded() const
{
    return m_excluded;
}
