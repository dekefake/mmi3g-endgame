/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBDmsSqlClientView.h"

CHBDmsTableState &CHBDmsTableState::operator=(const CHBDmsTableState &state)
{
    if (&state != this) {
        m_state = state.m_state;
        m_name = state.m_name;
    }
    return *this;
}
