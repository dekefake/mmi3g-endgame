/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CPlayPositionC1Ev=0x09182524 _ZN13CPlayPositionD1Ev=0x0845fc40 */
#include "CPMediaPlayerPresCtrlDefaultImpl.h"

CPlayPosition::CPlayPosition() : m_id(0), m_time(-1)
{
}

CPlayPosition::~CPlayPosition()
{
}
