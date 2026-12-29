/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV29CSwdlFlashWorkerTimerListener=0x095cfdd4 _ZN8CSWTimerD1Ev=0x086ed054 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN29CSwdlFlashWorkerTimerListenerD1Ev=0x086ef0a0 _ZN29CSwdlFlashWorkerTimerListenerD0Ev=0x086ef068 _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBTimerListener.h"

class CSWTimer {
public:
    ~CSWTimer();

    int m_0;
};

class CSwdlFlashWorkerTimerListener : public CHBTimerListener {
public:
    virtual ~CSwdlFlashWorkerTimerListener();

private:
    int m_16;
    CSWTimer m_20;
};

CSwdlFlashWorkerTimerListener::~CSwdlFlashWorkerTimerListener()
{
}
