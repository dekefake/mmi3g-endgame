#ifndef H264DEC_PARSER_CLASS_H
#define H264DEC_PARSER_CLASS_H
#pragma interface

#include "class_scopes.h"

struct INvH264decParser {
    virtual void Start() = 0;
    virtual void SetParam() = 0;
    virtual void Stop() = 0;
    virtual void F3() = 0;
    virtual void F4() = 0;
    virtual void Feed() = 0;
    virtual void Eos() = 0;
    virtual void F7() = 0;
    virtual void F8() = 0;
    virtual void F9() = 0;
    virtual void F10() = 0;
    virtual void GetInfo() = 0;
    virtual void DemuxOpen() = 0;
    virtual void DemuxClose() = 0;
    virtual ~INvH264decParser();
};

struct CBtsReaderC {
    int data[3];
};

struct CPrivParserC {
    int data[8050];
};

#endif
