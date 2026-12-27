#ifndef WATCHDOG_H
#define WATCHDOG_H

struct sigevent;

#define WATCHDOG_RX 1
#define WATCHDOG_TX 2

int watchdogCreate(struct sigevent *rxEvent, struct sigevent *txEvent);
void watchdogDestroy(void);
void watchdogElapsed(unsigned char which);
unsigned char watchdogGetElapsed(void);
void watchdogClearElapsed(void);
void watchdogStart(void);
void watchdogStop(void);
unsigned char watchdogIsActive(void);
void watchdogRestart(unsigned char which);
void watchdogSend(void);

#endif
