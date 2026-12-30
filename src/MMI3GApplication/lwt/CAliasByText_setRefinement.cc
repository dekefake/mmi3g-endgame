/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/xac -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/nav */
/* asmtree-syms: strlen=0x0804cc08 */
#include "LocationDescriptionTransformer.h"

extern "C" unsigned strlen(const char *text);

void CAliasByText::setRefinement(const char *refinement)
{
    m_refinement = refinement;
    int value = !refinement ? 0 : strlen(refinement);
    m_refinementLength = value;
}
