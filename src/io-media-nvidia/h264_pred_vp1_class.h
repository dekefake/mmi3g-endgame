#ifndef H264_PRED_VP1_CLASS_H
#define H264_PRED_VP1_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "ddsp_i_class.h"

struct CNvH264PredVP1 : ddsp_i {
    virtual void Open() __asm__("FUN_08250240");
    virtual void Decode() __asm__("FUN_082502e0");
    virtual void V2() __asm__("FUN_08250220");
    virtual void PredSet() __asm__("FUN_08252240");
    virtual void V4() __asm__("FUN_08252380");
    virtual void V5() __asm__("FUN_082523a0");
    virtual void V6() __asm__("FUN_08252340");
    virtual void V7() __asm__("FUN_082523c0");
    virtual void V8() __asm__("FUN_08252360");
    virtual void EndPic() __asm__("FUN_082514a0");
    virtual ~CNvH264PredVP1();
};

#endif
