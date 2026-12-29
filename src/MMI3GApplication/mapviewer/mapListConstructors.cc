/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN15CGMapScreenAreaC1ERKS_=0x08d6640c _ZN15CGMapScreenAreaC1Ev=0x08d663f4 _Z10hbListCopyI15CGMapScreenAreaEvPT_PKS1_i=0x08116850 _ZN7CHBListI20CGMapRouteVisibilityEC1Ei=0x08112b64 _ZN7CHBListI15CGMapScreenAreaEC1ERKS1_=0x081168cc _ZN7CHBListIfEC1Ev=0x081231d0 _ZN20CGMapRouteVisibilityC1Ev=0x08d669cc _Znaj=0x0807e760 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CGMapPosInfoCollector.h"

template <> void hbListCopy(CGMapScreenArea *dst, const CGMapScreenArea *src, int n);

template CHBList<CGMapScreenArea>::CHBList(const CHBList<CGMapScreenArea> &other);

template <> CHBList<float>::CHBList() : m_count(0), m_capacity(0), m_data(0), m_default(0.0f)
{
}

template <> CHBList<CGMapRouteVisibility>::CHBList(int capacity)
    : m_data((hbListInit(this, capacity), new CGMapRouteVisibility[m_capacity])), m_default()
{
}
