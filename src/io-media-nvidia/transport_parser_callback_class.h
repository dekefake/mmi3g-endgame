#ifndef TRANSPORT_PARSER_CALLBACK_CLASS_H
#define TRANSPORT_PARSER_CALLBACK_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "buffers_reference_def.h"

struct CBuffersReference::ICallback {
    virtual ~ICallback();
    virtual void AdecPost() = 0;
};

struct INvTransportParserCallback {
    virtual void PutVideo() = 0;
    virtual void PutAudio() = 0;
    virtual void SetPcr() = 0;
    virtual void Virtual3() = 0;
    virtual void Virtual4() = 0;
    virtual void Virtual5() = 0;
    virtual void Virtual6() = 0;
    virtual void Virtual7() = 0;
    virtual void Virtual8() = 0;
    virtual void Virtual9() = 0;
    virtual void Virtual10() = 0;
    virtual void Virtual11() = 0;
    virtual ~INvTransportParserCallback();
};

#endif
