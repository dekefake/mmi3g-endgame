#ifndef H264_PRED_VP1_DXVA2_CLASS_H
#define H264_PRED_VP1_DXVA2_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "ddsp_i_class.h"

struct CNvH264PredVP1DXVA2 : ddsp_i {
    virtual void Open() __asm__("FUN_0824e180");
    virtual void Decode() __asm__("FUN_0824e680");
    virtual void V2() __asm__("FUN_0824fd40");
    virtual void PredSet() __asm__("FUN_0824de00");
    virtual void V4() __asm__("FUN_0824fd60");
    virtual void V5() __asm__("FUN_0824fd80");
    virtual void V6() __asm__("FUN_0824fdc0");
    virtual void V7() __asm__("FUN_0824fda0");
    virtual void V8() __asm__("FUN_0824fde0");
    virtual void EndPic() __asm__("FUN_0824e0c0");
    virtual ~CNvH264PredVP1DXVA2();
};

#endif
