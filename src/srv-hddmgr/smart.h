#ifndef SMART_H
#define SMART_H

#include "eide.h"

#define SMART_RAW_BYTES 0
#define SMART_RAW_32 1
#define SMART_RAW_24 2
#define SMART_ATTRIBUTE 3

#define DRIVE_UNKNOWN 0
#define DRIVE_GENERIC 1
#define DRIVE_TOSHIBA 2
#define DRIVE_HITACHI 3
#define DRIVE_SEAGATE 4

typedef struct smart_info {
    unsigned startStop;
    unsigned reallocated;
    unsigned powerOnHours;
    unsigned loadedHours;
    unsigned powerCycle;
    unsigned loadCycle;
    unsigned powerOffRetract;
    unsigned readError;
    unsigned throughput;
    unsigned spinUpTime;
    unsigned seekError;
    unsigned seekTime;
    unsigned spinRetry;
    unsigned pendingSector;
    int failing;
    unsigned alarms;
    time_t timestamp;
    int vendor;
    int maxTemp;
    int temp;
} smart_info_t;

int smartReadAttr(unsigned id, void *raw, unsigned format, unsigned *value, const void *data, unsigned size);
int smartReadInfo(eide_t *eide, smart_info_t *info);
int smartCheckAbove(unsigned warn, unsigned crit, unsigned value, unsigned warnBit, unsigned critBit, unsigned *alarms);
int smartCheckBelow(unsigned warn, unsigned crit, unsigned value, unsigned warnBit, unsigned critBit, unsigned *alarms);
int smartCheckLimits(smart_info_t *info, int *failing);

#endif
