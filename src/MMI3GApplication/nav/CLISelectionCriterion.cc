/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSNCNavLocationInputImpl.h"

void CLISelectionCriterion::set(int type, int isValid, unsigned char isMandatory)
{
    m_type = type;
    m_isValid = isValid;
    m_isMandatory = isMandatory;
}
