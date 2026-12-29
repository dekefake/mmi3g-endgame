/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV14CGProgressCtrl=0x095cd018 _ZN9CHBStringD1Ev=0x08077774 _ZN15CSwdlMostClientD2Ev=0x086aa298 _ZN14CGProgressCtrlD1Ev=0x086dde54 _ZN14CGProgressCtrlD0Ev=0x086dde10 _ZdlPv=0x0807e414 _ZN14CGProgressCtrlD2Ev=0x086dde90 */
#include "CHBString.h"

#pragma interface

class CSwdlMostClient {
public:
    virtual ~CSwdlMostClient();
    void stop() __asm__("FUN_086aa234");

    int m_4[6];
};

class CGProgressCtrl : public CSwdlMostClient {
public:
    virtual ~CGProgressCtrl();

private:
    CHBString m_28;
};

CGProgressCtrl::~CGProgressCtrl()
{
    stop();
}
