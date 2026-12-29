#ifndef DECODE_C_CLASS_H
#define DECODE_C_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "h264dec_deblock_callbacks_class.h"

struct h264dec_ctx {
    ~h264dec_ctx();
    char pad[0x538];
};

struct decode_c : INvH264decDeblockCallbacks {
    virtual void CbNop() __asm__("FUN_081e8200");
    virtual void ReleaseRef() __asm__("FUN_081e81c0");
    virtual ~decode_c() {}
    virtual void DecNref() __asm__("FUN_081e8220");
    int x4;
    int x8;
    h264dec_ctx ctx;
};

#endif
