/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSWDLDevCtrlSelection.h"

void CSWDLDevCtrlSelection::requestStoreCifsUser(const CHBString &user)
{
    CSPHSwdlSelectionStub::requestStoreCifsUser(user);
    m_reader.setCifsUser(user);
}

void CSWDLDevCtrlSelection::requestStoreCifsPassword(const CHBString &password)
{
    CSPHSwdlSelectionStub::requestStoreCifsPassword(password);
    m_reader.setCifsPassword(password);
}

void CSWDLDevCtrlSelection::requestUpdateSoftwareEnabling()
{
    CSPHSwdlSelectionStub::requestUpdateSoftwareEnabling();
    requestConfiguration();
}
