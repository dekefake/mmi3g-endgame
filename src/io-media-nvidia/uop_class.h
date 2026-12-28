#ifndef UOP_CLASS_H
#define UOP_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "uop_video_class.h"
#include "uop_audio_class.h"

struct CUop : CUopVideo, CUopAudio {
    virtual ~CUop();
    virtual void M0() __asm__("FUN_0825bac0");
    virtual void M1() __asm__("FUN_0825bd80");
    virtual void M2() __asm__("FUN_0825c020");
    virtual void M3() __asm__("FUN_0825c240");
    virtual void M7() __asm__("FUN_0825c460");
    virtual void M8() __asm__("FUN_0825c660");
    virtual void M9() __asm__("FUN_0825c860");
    virtual void M10() __asm__("FUN_0825ca60");
    virtual void M11() __asm__("FUN_0825cc60");
    virtual void M12() __asm__("FUN_0825ce60");
    virtual void M13() __asm__("FUN_0825d080");
    virtual void M14() __asm__("FUN_0825d280");
    virtual void M15() __asm__("FUN_0825d480");
    virtual void M16() __asm__("FUN_0825d680");
    virtual void M17() __asm__("FUN_0825d880");
    virtual void M18() __asm__("FUN_0825da80");
    virtual void M19() __asm__("FUN_0825dc80");
    virtual void M20() __asm__("FUN_0825de80");
    virtual void M21() __asm__("FUN_0825e080");
    virtual void M22() __asm__("FUN_0825e2a0");
    virtual void M23() __asm__("FUN_0825e4a0");
    virtual void M24() __asm__("FUN_0825e6a0");
    virtual void M25() __asm__("FUN_0825e8a0");
    virtual void M26() __asm__("FUN_0825eac0");
    virtual void M27() __asm__("FUN_0825ece0");
    virtual void M28() __asm__("FUN_0825ef00");
    virtual void M29() __asm__("FUN_0825f120");
    int state[3];
};

#endif
