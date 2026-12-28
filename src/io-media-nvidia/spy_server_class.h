#ifndef SPY_SERVER_CLASS_H
#define SPY_SERVER_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "worker_thread_class4.h"

struct CNvSpyRequestListenerThread : CNvWorkerThread<NvSpyRequestListenerPacket, 32u> {
    virtual ~CNvSpyRequestListenerThread();
    virtual void SrcProcess() __asm__("FUN_08169800");
    virtual void SetRect() __asm__("FUN_08169cc0");
    virtual void ResetRect() __asm__("FUN_08169d20");
    virtual void GetRect() __asm__("FUN_08169d60");
    virtual void SpyStart() __asm__("FUN_08169dc0");
    virtual void SpyStop() __asm__("FUN_08169e00");
    virtual void SpyPause() __asm__("FUN_08169e40");
    virtual void SpyResume() __asm__("FUN_08169e80");
    virtual void GetMode() __asm__("FUN_08169ec0");
    virtual void SetValue() __asm__("FUN_08169f20");
    virtual void SetInfo() __asm__("FUN_08169f60");
    virtual void GetInfo() __asm__("FUN_08169fc0");
    virtual void SetTarget() __asm__("FUN_0816a020");
    virtual void GetTarget() __asm__("FUN_0816a080");
    virtual void Virtual28() __asm__("FUN_0816a0e0");
    virtual void Virtual29() __asm__("FUN_0816a120");
};

struct CNvSpyServer : INvSpyServer {
    virtual void Virtual0() __asm__("FUN_0816c800");
    virtual void ServerDetach() __asm__("FUN_0816c900");
    virtual void ServerM15() __asm__("FUN_0816c940");
    virtual void Virtual3() __asm__("FUN_0816c980");
    virtual void Virtual4() __asm__("FUN_0816c9a0");
    virtual void Virtual5() __asm__("FUN_0816c9c0");
    virtual void Virtual6() __asm__("FUN_0816c9e0");
    virtual void Virtual7() __asm__("FUN_0816ca00");
    virtual void Virtual8() __asm__("FUN_0816ca20");
    virtual void Virtual9() __asm__("FUN_0816ca40");
    virtual void Virtual10() __asm__("FUN_0816ca60");
    virtual void Virtual11() __asm__("FUN_0816ca80");
    virtual void Virtual12() __asm__("FUN_0816caa0");
    virtual void Virtual13() __asm__("FUN_0816cac0");
    virtual ~CNvSpyServer();
};

struct CNvSpyServerThread : CNvWorkerThread<NvSpyCommandPacket, 32u> {
    virtual ~CNvSpyServerThread();
    virtual void SrcProcess() __asm__("FUN_0816c220");
};

#endif
