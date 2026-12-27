#ifndef EIDE_H
#define EIDE_H

#define EIDE_SECTOR_SIZE 512
#define EIDE_MODEL_SIZE 41
#define EIDE_SERIAL_SIZE 21
#define EIDE_FIRMWARE_SIZE 9

#define SMART_ATTR_COUNT 30

#define EIDE_PMODE_ACTIVE 0
#define EIDE_PMODE_IDLE 1
#define EIDE_PMODE_STANDBY 2
#define EIDE_PMODE_SLEEP 3
#define EIDE_PMODE_UNKNOWN 0xffff

typedef struct eide {
    int fd;
    int error;
    int errors;
    int retries;
    char *path;
} eide_t;

typedef struct smart_attr {
    unsigned char id;
    unsigned char flagsLow;
    unsigned char flagsHigh;
    unsigned char value;
    unsigned char worst;
    unsigned char raw[6];
    unsigned char reserved;
} smart_attr_t;

typedef struct smart_value {
    unsigned char id;
    unsigned short flags;
    signed char value;
    unsigned char worst;
    union {
        unsigned char raw[8];
        unsigned words[2];
    };
    unsigned char reserved;
} smart_value_t;

const char *eidePowerModeName(unsigned mode);
int eideClose(eide_t *eide);
void eideReopen(eide_t *eide);
int eideOpen(eide_t *eide, const char *path, int retries);
int eideSetPowerMode(eide_t *eide, unsigned mode);
int eideGetPowerMode(eide_t *eide, unsigned *mode);
int eideGetTemperature(eide_t *eide, int *temp);
int eideReadSmartData(eide_t *eide, void *buf, unsigned size);
int eideGetSmartStatus(eide_t *eide, int *failing);
int eideReadModel(eide_t *eide, char *buf, unsigned size);
int eideReadSerial(eide_t *eide, char *buf, unsigned size);
int eideReadFirmware(eide_t *eide, char *buf, unsigned size);
int eideFindSmartAttr(unsigned id, const void *data, unsigned size, smart_value_t *value);
int eideDiagnostics(eide_t *eide, unsigned *result);
int eideSmartDiagnostics(eide_t *eide, int test, unsigned *result);
int eideReadSmartThresholds(eide_t *eide, void *buf, unsigned size);
int eideReadSmartLog(eide_t *eide, unsigned sector, void *buf, unsigned size);
int eideIdentify(eide_t *eide, void *buf, unsigned size);
int eideGetApmLevel(eide_t *eide, int *level);

#endif
