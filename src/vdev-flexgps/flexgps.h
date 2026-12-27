#include <pthread.h>
#include <stdarg.h>
#include <stdio.h>
#include <termios.h>

enum {
    GPS_ANTSTATUS_INIT,
    GPS_ANTSTATUS_DONTKNOW,
    GPS_ANTSTATUS_OK,
    GPS_ANTSTATUS_SHORT,
    GPS_ANTSTATUS_OPEN
};

struct FlexGPS_HwStatus {
    int w[5];
    unsigned char aStatus;
    unsigned char aPower;
    short x16;
    int x18[9];
    int x3c;
    int x40[2];
};

struct FlexGPS_RxElem {
    unsigned int ts;
    char pad4[0x14 - 4];
    int len;
    short type;
    short x1a;
    int x1c;
    unsigned int ts2;
    char data[1];
};

struct FlexGPS_Config {
    char name[0x20];
    unsigned short x20;
    unsigned short x22;
    unsigned short x24;
    unsigned short x26;
    unsigned short x28;
    unsigned short x2a;
};

struct FlexGPS_UpdateInfo {
    const void *pLoader;
    int loaderLen;
    const void *pFirmware;
    int firmwareLen;
};

struct FlexGPS {
    int mode;
    int model;
    int drvState;
    int resetCnt;
    int sioFd;
    int baud;
    int parity;
    short telPerSec;
    int (*resetCb)(int on);
    int (*setBootMode)(int rom);
    unsigned long telNr;
    unsigned int qElemCnt;
    struct FlexGPS_QElem *rxQueue;
    unsigned int noRxElemCnt;
    int nmeaCnt;
    int ubxCnt;
    char pad40[4];
    long sioCnt;
    long sioSinceTel;
    int sioNotInTel;
    int decoderCnt;
    int txCnt;
    int unknownNmeaCnt;
    int nmeaDiff;
    unsigned int ubxDiff;
    int extraUbxCnt;
    int lastDiff;
    int lastDeint;
    int deintTooFew;
    int deintTooMany;
    int x78;
    int x7c;
    int coreVersion;
    unsigned long cfgVersion;
    char cfgName[32];
    char swVersion[30];
    char hwVersion[10];
    char romVersion[30];
    char extVersion[30];
    struct FlexGPS_HwStatus hw;
    int verX18;
    int verX1c;
    int verX20;
    int x160;
    int verValid;
    int restartCnt;
    int x16c;
    int verMinor;
    int verMajor;
    int updMode;
    int startTime;
    int updResult;
    struct FlexGPS_UpdateInfo update;
    int updBaudrate;
    unsigned int antState;
    int extAntState;
    long flashState;
    int hwStatusValid;
    int resetFlags;
    char pad1ac[0x1bc - 0x1ac];
    union {
        int cfgUserVersion;
        unsigned char *cfgBuf;
    };
    int cfgUser;
    int cfgLen;
};

struct FlexGPS_StoerGen {
    int cmd;
    long cnt;
    unsigned long val;
};

enum FlexGPS_MgrState {
    FLEXGPS_RESET,
    FLEXGPS_PREPARE,
    FLEXGPS_CONFIG,
    FLEXGPS_PREPARE_OBSERVER,
    FLEXGPS_RUN,
    FLEXGPS_GPSUPDATE,
    FLEXGPS_GPSERROR,
    FLEXGPS_WAIT_STARTUP,
    FLEXGPS_SWUPLOAD,
    FLEXGPS_UPDATE_FAILED,
    FLEXGPS_FLASH_ERROR,
    FLEXGPS_HW_DEFECT,
    FLEXGPS_FLASH_DEFECT,
    FLEXGPS_UPDATE_FINISHED
};

struct FlexGPS_Settings {
    int debugOn;
    int waitMs;
    unsigned int resetMode;
};

struct FlexGPS_QElem {
    char *buf;
    unsigned long flags;
    struct FlexGPS_QElem *next;
    unsigned long telNr;
    unsigned long bufSize;
    unsigned int len;
    char pad18[0x24 - 0x18];
    char data[1];
};

struct FlexGPS_Telegramm {
    unsigned int len;
    unsigned short type;
    unsigned short subType;
    unsigned int checksum;
    unsigned long ts;
    char data[1];
};

extern enum FlexGPS_MgrState FlexGPS_MgrState;
extern long FlexGPS_MgrHold;
extern struct FlexGPS FlexGPS_State;
extern struct FlexGPS_Settings FlexGPS_Settings;
extern int FlexGPS_DbgFd;
extern int DbgLvl;
extern int DbgLvlInfo;
extern void *FlexGPS_FwBuf;
extern char *SioDevName;
extern char *DbgDevice;
extern char *CfgFile;
extern char *FlexGPS_ConfigFile;

struct FlexGPS_GpsVersion;
struct FlexGPS_VersionInfo;
struct FlexGPS_UpdateStatus;

int DbgLvlOutput(int fd, int lvl, const char *fmt, va_list ap);
int DbgLvlOut(int fd, int lvl, const char *fmt, ...);

void FlexGPS_NMEA_TelegrammEmpfangen(unsigned int ts, const char *msg, int len);
void FlexGPS_setTimestampCallback(int (*cb)(void));
int FlexGPS_Timestamp(void);
int FlexGPS_Tx(const char *buf, int len);
void FlexGPS_ConfigReady(void);
void FlexGPS_DatenAusserh_TelegrEmpf(int reason, const unsigned char *data, unsigned int len);
int FlexGPS_GPS_VersionenAbfragen(struct FlexGPS_GpsVersion *out);
int FlexGPS_GPS_HWStatusAbfragen(struct FlexGPS_HwStatus *out);
int FlexGPS_GPS_AntennenStatusAbfragen(void);
int FlexGPS_getGPSFlashStatus(void);
int FlexGPS_Telegramm_observe(int cmd);
struct FlexGPS_VersionInfo *FlexGPS_getVersionInfo(void);
void FlexGPS_startUpdate(const struct FlexGPS_UpdateInfo *u);
int FlexGPS_getUpdateStatus(struct FlexGPS_UpdateStatus *st);
int FlexGPS_getPublicDrvState(void);
int SetFlexGPS_Managerstate_from_driver(int req, unsigned int data);
int FlexGPS_setUpdateBaudrate(int baud);
int initFlexGPS(int fd, int (*setBootMode)(int), int (*resetCb)(int), int x160, FILE *cfg);

int FlexGps_NavLibUpdaterAdapt_init(void);
void NLUpdAdapt_GpsUpdateStart(struct FlexGPS_UpdateInfo *info, int arg);
void NLUpdAdapt_SetBaudrate(int baud);
int NLUpdAdapt_GpsUpdateStop(void);
int NLUpdAdapt_GetResult(void);
int NLUpdAdapt_GetProgress(void);
int GpsConfAdapt_SetBaudrate(int baud);
int GpsConfAdapt_SetMode(int mode);
int FlexGPS_Updater_Prepare(void);
int GpsDecAdapt_Decode(const unsigned char *buf, int len);
void GpsDecAdapt_Reset(void);
void GpsDecAdapt_SetPlainMode(int on);
int GpsDecAdapt_GetPlainData(unsigned short *data);
int FlexGPS_SetConfigBuffer(const char *buf, long size);
int FlexGPS_SendUbx(int cls, int id, const void *data, int len);
#ifndef __cplusplus
int GpsGetUbxConfigVersion(short ver);
int GpsGetUbxCyclicCount(int cfg);
int GpsGetUbxConfig(int cfg, struct FlexGPS_Config *out);
#endif
const char *NavLibs_Sensors_getVersion(void);
const char *NavLibs_Sensors_getDate(void);
const char *NavLibs_Util_getVersion(void);
const char *NavLibs_Util_getDate(void);

struct FlexGPS_QElem *FlexGPS_QueueElementCreate(unsigned long flags, unsigned long size);
struct FlexGPS_RxElem *FlexGPS_TelegrammQueueElement_getLeer(int len);
int FlexGPS_TelegrammQueueElement_setDataValid(struct FlexGPS_QElem *e);
int FlexGPS_TelegrammQueueElement_ShowAll(int fd, int verbose);
int FlexGPS_TelegQueue_Flush(void);
int FlexGPS_TelegQueue_Aeltestes_read(void *buf, int max);
int FlexGPS_TelegLen_Aeltestes_get(void);
int FlexGPS_Telegramm_Show(struct FlexGPS_Telegramm *t, int fd);
int FlexGPS_TelegrammQueueElement_free(struct FlexGPS_QElem *e);
int FlexGPS_TelegBruttoLen_get(struct FlexGPS_QElem *e);
int FlexGPS_TelegrammQueueElement_Show(struct FlexGPS_QElem *e, int fd, int dump);
int FlexGPS_TelegrammQueue_getAeltestes(struct FlexGPS_QElem **out, int peek);

const char *FlexGPS_getLabel(void);
const char *FlexGPS_getLabelDate(void);
void FlexGPS_HexDump(int addr, unsigned short len, int off, const char *title, int fd);
int FlexGPS_initiate_GPS_Fw_Update(const char *name);
void FlexGPS_ReleaseFwBuffer(void);

int gpsSioOpen(const char *name);
int gpsSetRawMode(int fd, int vmin, int vtime);
int gpsSetBaudrate(int fd, int dbgfd, speed_t baud, char parity);
int gpsDevCreate(int fd, int dbgfd);
int FlexGPS_ParseOptions(int argc, char *argv[]);
int FlexGPS_ChangeGPS_SIO_Timing(int fd, int fast);
void FlexGPS_ChangeGPS_SIO_Baudrate(int baud, char parity);
int FlexGPS_get_GPS_SIO_TxBuffSize(void);
int FlexGPS_get_GPS_SIO_TxBuffAnzZeichen(void);
int GPS_ResetPinActivate(int on);
int GPS_SetGPSBootMode(int mode);
unsigned int TimeAccess_GetTime(unsigned int div);
unsigned int TimeAccess_GetTime10ms(void);
unsigned int TimeAccess_HiResTim(void);
int TimeAccess_Info(int fd, const char *who);
void reopenDebugDevice(int *origLvl);
int ldc(const char *name);
