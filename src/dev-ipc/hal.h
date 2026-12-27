#ifndef HAL_H
#define HAL_H

#include "thread.h"

int halInit(void);
int halAttachInterrupt(void);
void halDetachInterrupt(void);
void halSetRxEvent(struct sigevent *event, thread_t *thread);
void halClearRxEvent(void);
void halSetAckEvent(struct sigevent *event, thread_t *thread);
void halClearAckEvent(void);
void halSetNackEvent(struct sigevent *event, thread_t *thread);
void halClearNackEvent(void);
void halSetErrorEvent(struct sigevent *event, thread_t *thread);
void halClearErrorEvent(void);
void halEnableErrorInterrupt(void);
void halDisableErrorInterrupt(void);
void halClearErrorInterrupt(void);
void halResetError(void);
void halEnableRxInterrupt(void);
void halDisableRxInterrupt(void);
void halClearRxInterrupt(void);
void halEnableAckInterrupt(void);
void halDisableAckInterrupt(void);
void halClearAckInterrupt(void);
void halStartRead(void);
void halStartWrite(unsigned repeat);
void halEndRead(void);
void halEndWrite(void);
void halDumpRegs(void);
void halReadData(int len, void *buf);
void halWriteData(int len, const void *buf);

#endif
