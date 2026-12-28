/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSNCNavRouteGuidanceImplD1Ev=0x081ee8e4 _ZN24CSNCNavRouteGuidanceImplD0Ev=0x081ee798 _ZTV24CSNCNavRouteGuidanceImpl=0x0941434c _ZdlPv=0x0807e414 _ZN15CGuidanceObjectD2Ev=0x080753b4 _ZN24CSNCNavRouteGuidanceStubD2Ev=0x08e50a5c _ZN22CGuidanceEventReceiverD2Ev=0x081ee73c _ZN22CGuidanceTimerListenerD2Ev=0x080857fc _ZN19CGuidanceRingReaderD2Ev=0x08e45ee4 _ZN14CGuidanceTimerD1Ev=0x08094ab4 _ZN15CNavOrderVectorD1Ev=0x08e46964 _ZN14CNavDataBufferD1Ev=0x08defea8 _ZN24CNavRouteGuidanceDTIInfoD1Ev=0x081f03d8 _ZN25CNavRouteGuidanceTextInfoD1Ev=0x081ef7ec _ZThn592_N24CSNCNavRouteGuidanceImplD1Ev=0x081ee8a8 _ZThn576_N24CSNCNavRouteGuidanceImplD1Ev=0x081ee8b8 _ZThn560_N24CSNCNavRouteGuidanceImplD1Ev=0x081ee8c8 _ZThn20_N24CSNCNavRouteGuidanceImplD1Ev=0x081ee8d8 _ZThn592_N24CSNCNavRouteGuidanceImplD0Ev=0x081ee75c _ZThn576_N24CSNCNavRouteGuidanceImplD0Ev=0x081ee76c _ZThn560_N24CSNCNavRouteGuidanceImplD0Ev=0x081ee77c _ZThn20_N24CSNCNavRouteGuidanceImplD0Ev=0x081ee78c */
#pragma interface
#include "CSNCNavRouteGuidanceImpl.h"

enum {
    NO_THREAD = 32767
};

CSNCNavRouteGuidanceImpl::~CSNCNavRouteGuidanceImpl()
{
    guidanceThreadId = NO_THREAD;
    CSNCNavRouteGuidanceImpl *receiver = this;
    unregisterGuidanceReceiver(receiver);
    m_timer.stop();
}
