#ifndef CHBLOGFUNCBASE_H
#define CHBLOGFUNCBASE_H

#pragma interface
#include "CHBRecordColumn.h"
#include "CHBTimer.h"
#include "CHBTimerListener.h"
#include "CHBMemoryStream.h"

class CHBLogFuncBase : public CHBTimerListener {
public:
    CHBLogFuncBase();
    virtual ~CHBLogFuncBase();

    int m_16[5];
    CHBMemoryStream m_mostPayload1;
    int m_60;
    CHBTimer m_timer1;
    CHBTimer m_timer2;
    CHBTimer m_timer3;
    CHBTimer m_timer4;
    int m_128[4];
    CHBMemoryStream m_mostPayload2;
    int m_168[6];
    CHBRecordColumn m_recordColumn;
    CHBTimer m_timer5;
};

#endif
