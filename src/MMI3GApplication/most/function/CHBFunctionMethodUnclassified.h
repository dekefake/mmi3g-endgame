#ifndef CHBFUNCTIONMETHODUNCLASSIFIED_H
#define CHBFUNCTIONMETHODUNCLASSIFIED_H

#pragma interface
#include "../CHBFunctionPropSingle.h"

struct CHBMethodSession {
    int m_0;
    CHBParameterList m_parameters;
};

class CHBFunctionMethodUnclassified : public CHBFunctionBase {
public:
    virtual ~CHBFunctionMethodUnclassified();
    virtual void onTimer(CHBTimerEvent *event);
    virtual int canCreateRESULTMessage();
    virtual int canCreateSessionRESULTMessage(long long session);
    virtual void writeResult(CHBMessageStream *stream);
    virtual void writeSessionResult(long long session, CHBMessageStream *stream);
    virtual void readSTARTMessage(CHBMessageStream *stream, int receiver);
    virtual void readSTARTACKMessage(CHBMessageStream *stream, int receiver);
    virtual void readSTARTRESULTMessage(CHBMessageStream *stream, int receiver);
    virtual void readABORTMessage(CHBMessageStream *stream, int receiver);
    virtual void readSTARTRESULTACKMessage(CHBMessageStream *stream, int receiver);
    virtual void readABORTACKMessage(CHBMessageStream *stream, int receiver);
    virtual void sendSessionMessage(long long session, CHBMessageStream *stream, int opType);
    virtual void initSession(CHBMethodSession *session);
    virtual void resetSession(CHBMethodSession *session);

    int m_140[54];
};

#endif
