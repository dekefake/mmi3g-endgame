/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZN11CScreenRectC1ERK12CScreenPointRK11CScreenSize=0x080bc2a0 */
#define CHBSTRING_INLINE_COMPARE_ASSIGN
#include "CGMapJVRenderer.h"

CScreenRect::CScreenRect(const CScreenPoint &position, const CScreenSize &size) : m_position(position), m_size(size)
{
    normalize();
}
