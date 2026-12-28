#ifndef H264DEC_DPB_CLASS2_H
#define H264DEC_DPB_CLASS2_H
#pragma interface

#include "class_scopes.h"

struct INvH264decDPB {
    virtual void SetSink() = 0;
    virtual void Reset() = 0;
    virtual void Flush() = 0;
    virtual void SetCount() = 0;
    virtual void SetA() = 0;
    virtual void SetBC() = 0;
    virtual void SetSps() = 0;
    virtual void SetTime() = 0;
    virtual void SetPps() = 0;
    virtual void NewPic() = 0;
    virtual void DpbStore() = 0;
    virtual void SetX84() = 0;
    virtual void RlInit() = 0;
    virtual void Virtual13() = 0;
    virtual void OutIdx() = 0;
    virtual void DpbFlags() = 0;
    virtual void OutState() = 0;
    virtual void DpbPoc() = 0;
    virtual void FieldPoc() = 0;
    virtual void PocT() = 0;
    virtual void PocB() = 0;
    virtual void DpbX40() = 0;
    virtual void DpbX16() = 0;
    virtual void IsOut1() = 0;
    virtual void IsOut2() = 0;
    virtual void FieldOut2() = 0;
    virtual void DpbX32() = 0;
    virtual void DpbStructure() = 0;
    virtual ~INvH264decDPB();
};

#endif
