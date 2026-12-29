#ifndef CHBLOGFUNCPROPERTIES_H
#define CHBLOGFUNCPROPERTIES_H

#pragma interface
#include "../CHBLogFuncBase.h"

class CHBLogFuncPropUnclassified : public CHBLogFuncProperty {
public:
    CHBLogFuncPropUnclassified(CHBLogFuncConfig *config);
    virtual ~CHBLogFuncPropUnclassified();
    virtual int canCreateSETMessage();
    virtual int canCreateSETGETMessage();
    virtual int canCreateGETMessage();
    virtual int canCreateINCMessage();
    virtual int canCreateDECMessage();
    virtual void writeParams(CHBMessageStream *stream, CHBParameterList *parameters);
    virtual void readSTATUSMessage(CHBMessageStream *stream);
};

class CHBLogFuncPropSingle : public CHBLogFuncProperty {
public:
    CHBLogFuncPropSingle(CHBLogFuncConfig *config);
    virtual ~CHBLogFuncPropSingle();
    virtual int canCreateSETMessage();
    virtual int canCreateSETGETMessage();
    virtual int canCreateGETMessage();
    virtual int canCreateINCMessage();
    virtual int canCreateDECMessage();
    virtual void writeParams(CHBMessageStream *stream, CHBParameterList *parameters);
    virtual void readSTATUSMessage(CHBMessageStream *stream);
};

#endif
