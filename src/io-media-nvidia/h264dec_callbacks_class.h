#ifndef H264DEC_CALLBACKS_CLASS_H
#define H264DEC_CALLBACKS_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "disc_class.h"

struct CDisc::ICallback {
    virtual ~ICallback();
    virtual void Put() = 0;
    virtual void VqStop() = 0;
    virtual void VqFlush() = 0;
    virtual void VqPause() = 0;
    virtual void VqNop() = 0;
};

struct INvH264decCallbacks {
    virtual void DrGet() = 0;
    virtual void DrRet1() = 0;
    virtual void SeqHeader() __asm__("FUN_080e8d60");
    virtual void Virtual3() __asm__("FUN_080e80c0");
    virtual void Virtual4() __asm__("FUN_080e80e0");
    virtual void Virtual5() __asm__("FUN_080e8100");
    virtual void Virtual6() __asm__("FUN_080e8120");
    virtual void Virtual7() __asm__("FUN_080e8140");
    virtual void Virtual8() __asm__("FUN_080e8160");
    virtual void Virtual9() __asm__("FUN_080e8180");
    virtual void Virtual10() __asm__("FUN_080e81a0");
    virtual void Virtual11() __asm__("FUN_080e81c0");
    virtual void Virtual12() __asm__("FUN_080e81e0");
    virtual void Virtual13() __asm__("FUN_080e8200");
    virtual void Virtual14() __asm__("FUN_080e8220");
    virtual void VqNotify() = 0;
    virtual void Virtual16() __asm__("FUN_080e8240");
    virtual void Virtual17() __asm__("FUN_080e8260");
    virtual void Virtual18() __asm__("FUN_080e8280");
    virtual void Virtual19() __asm__("FUN_080e82a0");
    virtual void Virtual20() __asm__("FUN_080e82c0");
    virtual ~INvH264decCallbacks();
};

#endif
