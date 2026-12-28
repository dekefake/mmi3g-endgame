#ifndef H264DEC_DPB_CLASS_H
#define H264DEC_DPB_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "h264dec_dpb_class2.h"

struct CNvH264decDPB : INvH264decDPB {
    virtual void SetSink() __asm__("FUN_081ddfa0");
    virtual void Reset() __asm__("FUN_081ddfc0");
    virtual void Flush() __asm__("FUN_081de000");
    virtual void SetCount() __asm__("FUN_081de0c0");
    virtual void SetA() __asm__("FUN_081de0e0");
    virtual void SetBC() __asm__("FUN_081de100");
    virtual void SetSps() __asm__("FUN_081de120");
    virtual void SetTime() __asm__("FUN_081de140");
    virtual void SetPps() __asm__("FUN_081de160");
    virtual void NewPic() __asm__("FUN_081de180");
    virtual void DpbStore() __asm__("FUN_081de5e0");
    virtual void SetX84() __asm__("FUN_081de8e0");
    virtual void RlInit() __asm__("FUN_08258660");
    virtual void Virtual13() __asm__("FUN_08259000");
    virtual void OutIdx() __asm__("FUN_081de920");
    virtual void DpbFlags() __asm__("FUN_081de940");
    virtual void OutState() __asm__("FUN_081de960");
    virtual void DpbPoc() __asm__("FUN_081de9a0");
    virtual void FieldPoc() __asm__("FUN_081de9c0");
    virtual void PocT() __asm__("FUN_081dea00");
    virtual void PocB() __asm__("FUN_081dea20");
    virtual void DpbX40() __asm__("FUN_081dea40");
    virtual void DpbX16() __asm__("FUN_081deaa0");
    virtual void IsOut1() __asm__("FUN_081deac0");
    virtual void IsOut2() __asm__("FUN_081deb20");
    virtual void FieldOut2() __asm__("FUN_081deb80");
    virtual void DpbX32() __asm__("FUN_081debc0");
    virtual void DpbStructure() __asm__("FUN_081debe0");
    virtual ~CNvH264decDPB();
};

#endif
