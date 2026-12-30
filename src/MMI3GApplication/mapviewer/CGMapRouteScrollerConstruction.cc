/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV18CGMapRouteScroller=0x09a169b8 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN18CGMapRouteScrollerD1Ev=0x0935da00 */

#pragma interface

#include "CHBTimerListener.h"
#include "CHBTimer.h"

class CGMapRouteScroller : public CHBTimerListener {
public:
    virtual ~CGMapRouteScroller();

private:
    int m_16[2];
    CHBTimer m_24;
};

CGMapRouteScroller::~CGMapRouteScroller()
{
}
