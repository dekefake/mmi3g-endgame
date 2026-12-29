/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CGMapRouteScroller=0x09a169b8 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN18CGMapRouteScrollerD1Ev=0x0935da00 */

#pragma interface

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();

    int m_4[5];
};

class CHBTimer {
public:
    ~CHBTimer();

    int m_0;
};

class CGMapRouteScroller : public CHBTimerListener {
public:
    virtual ~CGMapRouteScroller();

private:
    CHBTimer m_24;
};

CGMapRouteScroller::~CGMapRouteScroller()
{
}
