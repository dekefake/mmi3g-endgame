/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memcpy=0x08049910 */
#include "CGTmcShm2SGTmcDevCtrl.h"

extern "C" void *memcpy(void *dst, const void *src, unsigned size);

CTmcSourceSelection &CTmcSourceSelection::operator=(const CTmcSourceSelection &other)
{
    m_selectionMask = other.m_selectionMask;
    m_sourceMask = other.m_sourceMask;
    m_isUnicode = other.m_isUnicode;
    memcpy(m_source, other.m_source, 3);
    memcpy(m_decoder, other.m_decoder, 3);
    m_parameter = other.m_parameter;
    return *this;
}
