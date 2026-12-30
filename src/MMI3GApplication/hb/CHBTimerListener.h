#ifndef CHBTIMERLISTENER_H
#define CHBTIMERLISTENER_H

#pragma interface

#include "CHBEventReceiver.h"

struct CHBTimerEvent;

class CHBTimerListener : public CHBEventReceiver {
public:
    CHBTimerListener();
    virtual ~CHBTimerListener();
    virtual void processEvent(const CHBTimerEvent &event) = 0;
};

#endif
