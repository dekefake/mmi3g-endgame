/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */

#include "SotMostCommand.h"

int SotMostCommand::isChanged() const
{
    return m_isChanged;
}

int SotMostCommand::removedCount() const
{
    return m_removedCount;
}
