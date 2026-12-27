#include <errno.h>
#include <fcntl.h>
#include <ioctl.h>
#include <pthread.h>
#include <sched.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <termios.h>
#include <time.h>
#include <unistd.h>
#include <sys/ioctl.h>
#include <sys/select.h>
#include "flexgps.h"

struct UbxFrame {
    unsigned short time;
    unsigned char cls;
    unsigned char id;
    unsigned short len;
    unsigned char ckA;
    unsigned char ckB;
    unsigned char payload[256];
};

struct FlexGPS_GpsVersion {
    int model;
    int state;
    int coreVersion;
    unsigned long cfgVersion;
    char cfgName[32];
    char swVersion[30];
    char hwVersion[10];
    char romVersion[30];
    char extVersion[30];
};

struct FlexGPS_VersionInfo {
    const char *header;
    const char *date;
    const char *time;
    const char *label;
    const char *labelDate;
    const char *sensors;
    const char *sensorsDate;
    const char *util;
    const char *utilDate;
    const char *end[3];
};

struct FlexGPS_UpdateStatus {
    unsigned int req;
    int x4;
    int value;
};

static const char rcsid[] =
    "$Header: //DTBS/external/qnx/vdev/vdev-flexgps/trunk/import/Drivers/FlexGPS/private/src/FlexGPS.c#3 $ "
    "$Change: 1853123 $ $DateTime: 2010/05/07 13:08:07 $";

enum FlexGPS_MgrState FlexGPS_MgrState = FLEXGPS_RESET;
long FlexGPS_MgrHold = 4;
int FlexGPS_RunCnt = 0;
int FlexGPS_TxCaller = 0;
unsigned int FlexGPS_LastNmeaTs = 0;
int FlexGPS_DetectState = 0;
unsigned long FlexGPS_Seed = -1;
pthread_mutex_t FlexGPS_VersionMutex = PTHREAD_RMUTEX_INITIALIZER;

unsigned int FlexGPS_RxErrState;
unsigned int FlexGPS_UbxErrCnt;
char *FlexGPS_DbgRxBuf;
int FlexGPS_RxCount;
int DbgLvlInfo;
int (*FlexGPS_Timestamp_Cb)(void);
struct FlexGPS FlexGPS_State;
struct FlexGPS_Settings FlexGPS_Settings;
struct FlexGPS_StoerGen FlexGPS_StoerGen_Cmd;
int FlexGPS_RxTaskId;
int FlexGPS_MgrTaskId;

const char *FlexGPS_AntStateName(unsigned int state)
{
    switch (state) {
    case GPS_ANTSTATUS_INIT:
        return "GPS_ANTSTATUS_INIT";
    case GPS_ANTSTATUS_DONTKNOW:
        return "GPS_ANTSTATUS_DONTKNOW";
    case GPS_ANTSTATUS_OK:
        return "GPS_ANTSTATUS_OK";
    case GPS_ANTSTATUS_SHORT:
        return "GPS_ANTSTATUS_SHORT";
    case GPS_ANTSTATUS_OPEN:
        return "GPS_ANTSTATUS_OPEN";
    }
    return "UNKNOWN_STATE";
}

int FlexGPS_latchAntennaState(unsigned int state)
{
    if (FlexGPS_State.antState != state) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() Antenna state change: '%s' (%d) to '%s' (%d)\n",
                  "FlexGPS_latchAntennaState", FlexGPS_AntStateName(FlexGPS_State.antState), FlexGPS_State.antState,
                  FlexGPS_AntStateName(state), state);
        FlexGPS_State.antState = state;
    }
    return FlexGPS_State.antState;
}

int FlexGPS_getAntennaState(void)
{
    return FlexGPS_State.antState;
}

const char *FlexGPS_NMEA_TxtPrefix(int mode)
{
    const char *p;

    switch (mode) {
    case 0:
        p = "GPTXT,";
        break;
    default:
        p = "?????";
        break;
    case 1:
        p = "GP";
        break;
    }
    return p;
}

int FlexGPS_getVersionValid(void)
{
    return FlexGPS_State.verValid;
}

short FlexGPS_getCoreVersion(void)
{
    short v = -1;

    pthread_mutex_lock(&FlexGPS_VersionMutex);
    if (FlexGPS_State.verValid)
        v = FlexGPS_State.verMinor + FlexGPS_State.verMajor * 100;
    pthread_mutex_unlock(&FlexGPS_VersionMutex);
    return v;
}

int FlexGPS_NMEA_HandleTXT(void *ctx, const char *msg, int len)
{
    const char *p;
    char *q;
    char *ver = 0;
    char *end;
    long major, minor;
    char c;

    if (msg == 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_NMEA_HandleTXT $ERR NULL-Ptr call\n");
        return -1;
    }
    if (len < 9)
        return -1;
    if (FlexGPS_State.mode != 6) {
        msg += 2;
        __asm__ ("" : "+r" (msg));
        c = *msg++;
        {
            register const char *err __asm__("r7") = msg;
            __asm__ ("" : "+r" (msg));
            if (c != ',') {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_NMEA_HandleTXT unexpected NMEA string %s\n", err);
                return -1;
            }
            msg += 5;
        }
    } else {
        msg += 3;
    }
    p = msg + 1;
    if (FlexGPS_State.mode == 6 && FlexGPS_State.x7c == -2) {
        FlexGPS_State.x78 = FlexGPS_State.model;
        FlexGPS_State.x7c = 1;
        FlexGPS_State.verMajor = 1;
        FlexGPS_State.verMinor = 0;
        FlexGPS_State.coreVersion = FlexGPS_getCoreVersion();
        strcpy(FlexGPS_State.swVersion, "NMEA stand.");
        strcpy(FlexGPS_State.hwVersion, "NMEA stand.");
        strcpy(FlexGPS_State.romVersion, "");
        strcpy(FlexGPS_State.extVersion, "");
        FlexGPS_State.model = 6;
        FlexGPS_State.verX1c = 1;
        FlexGPS_State.verX18 |= 1;
    }
    if (FlexGPS_State.verValid != 1) {
        if (strstr(p, "ANTARIS ATR0620")) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() Detected ANTARIS 3 ATR0620 GPS\n", __FUNCTION__);
            FlexGPS_State.model = 4;
            FlexGPS_DetectState |= 0x10;
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "GPS detection state 0x%02X\n", FlexGPS_DetectState);
        } else if (strstr(p, "ANTARIS ATR062x")) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() Detected ANTARIS 4 ATR062x GPS\n", __FUNCTION__);
            FlexGPS_State.model = 5;
            FlexGPS_DetectState |= 0x20;
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "GPS detection state 0x%02X\n", FlexGPS_DetectState);
        } else if (strstr(p, "ANTARIS ATR0621")) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() Detected ANTARIS 4 ATR0621 GPS\n", __FUNCTION__);
            FlexGPS_State.model = 5;
            FlexGPS_DetectState |= 0x40;
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "GPS detection state 0x%02X\n", FlexGPS_DetectState);
        }
        if (strstr(p, "u-blox ag")) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() Detected UBX capability\n", __FUNCTION__);
            FlexGPS_State.verX18 |= 2;
            FlexGPS_DetectState |= 4;
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "GPS detection state 0x%02X\n", FlexGPS_DetectState);
            return 0;
        }
        if (strstr(p, "NMEA unknown msg")) {
            FlexGPS_State.unknownNmeaCnt++;
            if (FlexGPS_MgrState != 2)
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                          "%s() Unintelligible NMEA sent to receiver; Check RESET line.\n", __FUNCTION__);
        }
        if (!(FlexGPS_State.verX18 & 1)) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() Detected NMEA capability\n", __FUNCTION__);
            FlexGPS_State.verX18 |= 1;
            FlexGPS_DetectState |= 8;
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "GPS detection state 0x%02X\n", FlexGPS_DetectState);
        }
    }
    switch ((unsigned int)FlexGPS_State.model) {
    case 4:
    case 5:
        if (strstr(p, "ANTSTATUS=DONTKNOW"))
            FlexGPS_latchAntennaState(GPS_ANTSTATUS_DONTKNOW);
        else if (strstr(p, "ANTSTATUS=SHORT"))
            FlexGPS_latchAntennaState(GPS_ANTSTATUS_SHORT);
        else if (strstr(p, "ANTSTATUS=OPEN"))
            FlexGPS_latchAntennaState(GPS_ANTSTATUS_OPEN);
        else if (strstr(p, "ANTSTATUS=OK"))
            FlexGPS_latchAntennaState(GPS_ANTSTATUS_OK);
        else if (strstr(p, "ANTSTATUS=INIT"))
            FlexGPS_latchAntennaState(GPS_ANTSTATUS_INIT);
        if (FlexGPS_State.verValid != 1) {
            if ((q = strstr(p, "ROM CORE")) != 0) {
                FlexGPS_State.verX1c = 1;
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() ROM CORE detected\n", __FUNCTION__);
                ver = q + 8;
                FlexGPS_DetectState |= 1;
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "GPS detection state 0x%02X\n", FlexGPS_DetectState);
            }
            if ((q = strstr(p, "EXT CORE")) != 0) {
                FlexGPS_State.verX1c = 2;
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() FLASH (EXT) CORE detected\n", __FUNCTION__);
                ver = q + 8;
                FlexGPS_DetectState |= 2;
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "GPS detection state 0x%02X\n", FlexGPS_DetectState);
            }
            if (ver != 0) {
                if (*ver != 0) {
                    major = strtol(ver, &end, 10);
                    minor = -1;
                    if (end != 0 && *++end != 0) {
                        if (*end == '0') {
                            minor = strtol(end, 0, 10);
                        } else {
                            minor = strtol(end, 0, 10);
                            if (minor < 10)
                                minor *= 10;
                        }
                    }
                    if (minor < 0) {
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() Could not parse version number in string %s\n",
                              __FUNCTION__, ver);
                    } else {
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() CORE Version: %02d.%02d (was: %02d.%02d)\n",
                              __FUNCTION__, major, minor, FlexGPS_State.verMajor, FlexGPS_State.verMinor);
                    FlexGPS_State.verMinor = minor;
                    FlexGPS_State.verMajor = major;
                    }
                } else {
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1,
                              "%s() Could not determine version number, version string empty\n", __FUNCTION__);
                }
            }
        }
        break;
    case 6:
        FlexGPS_State.verX1c = 1;
        break;
    default:
        if (FlexGPS_MgrState != 2)
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "$ERR %s() FlexGPS_HW_Modelle %d not yet supported - state %x\n",
                      __FUNCTION__, FlexGPS_State.model, FlexGPS_DetectState);
        return -1;
    }
    if (FlexGPS_State.verX18 && FlexGPS_State.model && (FlexGPS_State.verX1c || FlexGPS_State.mode == 6)
        && FlexGPS_State.verValid != 1) {
        FlexGPS_State.verValid = 1;
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() GPS detection completed  XXX -- OK -- XXX \n", __FUNCTION__);
    } else if (FlexGPS_State.verX18 && FlexGPS_State.model && (FlexGPS_State.verX1c || FlexGPS_State.mode == 6)
               && FlexGPS_State.verValid == 1) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo, "%s() GPS detection again      XXX -- OK -- XXX \n", __FUNCTION__);
    } else {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() GPS detection  XXX -- NOK -- XXXXX protocol %d mod %d typ %d\n",
                  __FUNCTION__, FlexGPS_State.verX18, FlexGPS_State.model, FlexGPS_State.verX1c);
    }
    return 0;
}

int FlexGPS_NMEA_HandleTelegramm(unsigned int ts, const char *msg, int len)
{
    int i = 0;
    int handled = 0;
    int n, ret;
    const char *p;

    if (msg == 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_NMEA_HandleTelegramm $ERR NULL-Ptr call\n");
        return -1;
    }
    do {
        register int (*mc)(const void *, const void *, size_t) __asm__("r3");
        p = FlexGPS_NMEA_TxtPrefix(i);
        n = strlen(p);
        mc = memcmp;
        if (mc(p, msg, n) == 0) {
            if (i == 0) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() Calling HandleTXT: %s\n", __FUNCTION__, msg);
                ret = FlexGPS_NMEA_HandleTXT((void *)ts, msg + n, len - n);
                if (ret != 0)
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "NMEA_HandleTel -> $ERR HandleTxt ret = %d\n", ret);
                handled = 1;
            } else if (i == 1) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Calling HandleNMEA: %s\n", msg);
                n++;
                ret = FlexGPS_NMEA_HandleTXT((void *)ts, msg + n, len - n);
                if (ret != 0)
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "NMEA_HandleTel -> $ERR HandleTxt ret = %d\n", ret);
                handled = 1;
            }
        }
        i++;
    } while ((i < 2) & !handled);
    if (!handled)
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() Unhandled NMEA Message: %s\n", __FUNCTION__, msg);
    return 0;
}

void FlexGPS_NMEA_TelegrammEmpfangen(unsigned int ts, const char *msg, int len)
{
    struct FlexGPS_RxElem *e;
    int ret;

    if (msg == 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_NMEA_TelegrammEmpfangen $ERR NULL-Ptr call\n");
        return;
    }

    FlexGPS_State.nmeaCnt++;
    e = FlexGPS_TelegrammQueueElement_getLeer(len);
    if (e == 0) {
        if (FlexGPS_State.noRxElemCnt < 5) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "S_NMEA_TelegrammEmpfangen -> $ERR kein Rx-Queue Elem bek.\n");
        }
        return;
    }

    ret = FlexGPS_NMEA_HandleTelegramm(ts, msg, len);
    if (ret != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "NMEA_TelEmpf-> $ERR HandleTelegr ret = %d\n", ret);
    }

    e->type = 1;
    e->x1a = 0;
    e->ts = ts;
    e->len = len;
    e->x1c = 0;
    e->ts2 = ts;
    memcpy(e->data, msg, len);
    ret = FlexGPS_TelegrammQueueElement_setDataValid((struct FlexGPS_QElem *)e);
    if (ret != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "NMEA_TelEmpf-> $ERR setDataValid ret = %d\n", ret);
    }

    FlexGPS_State.sioNotInTel += (FlexGPS_State.sioSinceTel - len) - 3;
    FlexGPS_State.sioSinceTel = 0;

    if (FlexGPS_DbgRxBuf != 0) {
        if (FlexGPS_RxCount - len >= 50) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1,
                "FlexGPS NMEA-Rx $ERR Zu viele Zeichen, ohne da\337 ein Telegramm erkannt wurde: %u - %u strlen = %d\n",
                FlexGPS_RxCount, len, strlen(msg));
            if (DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS NMEA-Rx $ERR |%s|\n", msg) != 0) {
                FlexGPS_HexDump((int)FlexGPS_DbgRxBuf, (unsigned short)FlexGPS_RxCount, 0, "QER", FlexGPS_DbgFd);
            }
        }
        FlexGPS_RxCount = 0;
    }
}

void FlexGPS_ResetStats(void)
{
    FlexGPS_State.nmeaCnt = 0;
    FlexGPS_State.ubxCnt = 0;
    FlexGPS_State.sioCnt = 0;
    FlexGPS_State.sioSinceTel = 0;
    FlexGPS_State.sioNotInTel = 0;
    FlexGPS_State.decoderCnt = 0;
    FlexGPS_State.txCnt = 0;
    FlexGPS_State.unknownNmeaCnt = 0;
    FlexGPS_State.deintTooFew = 0;
    FlexGPS_State.deintTooMany = 0;
}

void FlexGPS_ResetAutoDetectionInfo(void)
{
    pthread_mutex_lock(&FlexGPS_VersionMutex);
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Reset all detect GPS ID's in FlexGPS_ResetAutoDetectionInfo()\n");
    FlexGPS_State.model = 0;
    FlexGPS_State.verX1c = 0;
    FlexGPS_State.verX18 = 0;
    FlexGPS_State.verValid = 0;
    FlexGPS_DetectState = 0;
    pthread_mutex_unlock(&FlexGPS_VersionMutex);
}

int FlexGPS_CountExtraUbx(void)
{
    FlexGPS_State.extraUbxCnt++;
    return 0;
}

int FlexGPS_Tx(const char *buf, int len)
{
    int n;

    if (buf == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS Tx $ERR: NULL ptr call %u, SIO_FD = %d\n", len, FlexGPS_State.sioFd);
        return -1;
    }
    FlexGPS_State.txCnt++;
    n = write(FlexGPS_State.sioFd, buf, len);
    if (n != len) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS-Tx $ERR:%u / %u, errno=%d -> %s, SIO_FD = %d\n", n, len, errno,
                  strerror(errno), FlexGPS_State.sioFd);
    } else {
        FlexGPS_State.extraUbxCnt++;
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "GPS-Tx: %ld, %d Z", FlexGPS_State.txCnt, n);
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, " von %s %d\n", "<QNX todo>", FlexGPS_TxCaller);
    }
    return n;
}

void FlexGPS_PrintStats(int fd)
{
    DbgLvlOut(fd, DbgLvlInfo + 1, "Anz NMEA-Telegramme       %ld\n", FlexGPS_State.nmeaCnt);
    DbgLvlOut(fd, DbgLvlInfo + 1, "Anz UBX-Telegramme        %ld\n", FlexGPS_State.ubxCnt);
    DbgLvlOut(fd, DbgLvlInfo + 1, "Anz ExtraUBX-T. nReset    %ld\n", FlexGPS_State.extraUbxCnt);
    DbgLvlOut(fd, DbgLvlInfo + 1, "Anz Zeichen von SIO       %ld\n", FlexGPS_State.sioCnt);
    DbgLvlOut(fd, DbgLvlInfo + 1, "Anz SIO-Zeich seit Telegr %ld\n", FlexGPS_State.sioSinceTel);
    DbgLvlOut(fd, DbgLvlInfo + 1, "Anz SIO-Zeich nicht im Telegr %ld Dekoder: %ld\n", FlexGPS_State.sioNotInTel,
              FlexGPS_State.decoderCnt);
    DbgLvlOut(fd, DbgLvlInfo + 1, "Anz SIO-Zeich seit Telegr %ld\n", FlexGPS_State.txCnt);
    DbgLvlOut(fd, DbgLvlInfo + 1, "Anz Deintegr kompens. %ld zuviel; %ld zuwenig\n", FlexGPS_State.deintTooMany,
              FlexGPS_State.deintTooFew);
    DbgLvlOut(fd, DbgLvlInfo + 1, "Anz Unknown NMEA Messages %ld\n", FlexGPS_State.unknownNmeaCnt);
}

void FlexGPS_setTimestampCallback(int (*cb)(void))
{
    FlexGPS_Timestamp_Cb = cb;
}

static int FlexGPS_TimestampCnt = 0;

int FlexGPS_Timestamp(void)
{
    FlexGPS_TimestampCnt++;
    if (FlexGPS_Timestamp_Cb != 0)
        return FlexGPS_Timestamp_Cb();
    return FlexGPS_TimestampCnt;
}

void FlexGPS_UBX_TelegrammEmpfangen(const struct UbxFrame *tel)
{
    struct FlexGPS_RxElem *e;
    int brutto;
    int tmp;

    if (tel == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_UBX_TelegrammEmpfangen $ERR NULL-Ptr call\n");
        return;
    }
    FlexGPS_State.ubxCnt++;
    if (tel->len > 256) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                  "FlexGPS_UBX_TelegrammEmpfangen -> $ERR NavLibs liefern inkonsistentes Telegramm mLength = %d > Arraysize = %d.\n",
                  tel->len, 256);
        tmp = DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, " Telegram refused:\n");
        if (tmp != 0)
            FlexGPS_HexDump((int)tel, 4, 0, "UBX", FlexGPS_DbgFd);
        return;
    }
    brutto = tel->len + 8;
    e = FlexGPS_TelegrammQueueElement_getLeer(brutto);
    if (e == NULL) {
        if (FlexGPS_State.noRxElemCnt <= 4)
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "UBXTelEmpf-> $ERR kein RxEl bek\n");
        tmp = 0;
        tmp = FlexGPS_TelegQueue_Aeltestes_read(&tmp, 4);
        if (tmp == -1)
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "UBXTelEmpf-> $ERR AeltestRead\n");
        if (FlexGPS_State.noRxElemCnt <= 6)
            FlexGPS_State.noRxElemCnt++;
        e = FlexGPS_TelegrammQueueElement_getLeer(brutto);
        if (e == NULL) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "UBXTelEmpf-> $ERR 2.Versuch kein RxEl bek\n");
            FlexGPS_TelegrammQueueElement_ShowAll(FlexGPS_DbgFd, 0);
            tmp = FlexGPS_TelegQueue_Flush();
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "UBXTelEmpf-> $ERR Queue Flush = %d\n", tmp);
            return;
        }
    }
    e->ts = tel->time;
    e->type = 2;
    e->x1a = 0;
    e->ts2 = tel->time;
    e->x1c = 0;
    memcpy(e->data, tel, brutto);
    e->len = brutto;
    tmp = FlexGPS_TelegrammQueueElement_setDataValid((struct FlexGPS_QElem *)e);
    if (tmp != 0)
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "UBXTelEmpf-> $ERR setDataValid ret = %d\n", tmp);

    switch (tel->cls) {
    case 10:
        switch (tel->id) {
        case 4:
            tmp = DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo, "---> Antworttelegramm zur Monitorversion:\n");
            if (FlexGPS_State.x7c != -3)
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR: Rx unexpected Version-Telegram from Atmel/Antaris\n");
            if (tmp != 0)
                FlexGPS_Telegramm_Show((struct FlexGPS_Telegramm *)&e->len, FlexGPS_DbgFd);
            strncpy(FlexGPS_State.swVersion, (const char *)tel->payload, 30);
            strncpy(FlexGPS_State.hwVersion, (const char *)tel->payload + 30, 10);
            if (tel->len > 69)
                strncpy(FlexGPS_State.romVersion, (const char *)tel->payload + 40, 30);
            else
                FlexGPS_State.romVersion[0] = '\0';
            if (tel->len > 99)
                strncpy(FlexGPS_State.extVersion, (const char *)tel->payload + 40, 30);
            else
                FlexGPS_State.extVersion[0] = '\0';
            if (tel->len > 129)
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 2,
                          "FlexGPS $W: Warn Rx UBX: MON_VER More extension Info than expected; Len = %d.", tel->len);
            FlexGPS_State.x7c = atoi(FlexGPS_State.hwVersion);
            FlexGPS_State.cfgVersion = 0;
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS Rx UBX: MON_VER IS_HW_Vers = %ld\n", FlexGPS_State.x7c);
            break;
        case 9: {
            short v;
            int expLen;

            tmp = DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo, "---> Antworttelegramm zur Monitor-HW-Statusabfrage:\n");
            v = FlexGPS_getCoreVersion();
            if (v == -1)
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "  FlexGPS $ERR HW-Status: Fehler bei GPS_FwVersion %d\n",
                          FlexGPS_State.drvState);
            switch (v) {
            case 500:
                if (FlexGPS_State.model == 5)
                    expLen = 72;
                else
                    expLen = 64;
                break;
            case 304:
                expLen = 64;
                break;
            case 300:
                expLen = 60;
                FlexGPS_State.hw.x3c = 0;
                break;
            default:
                expLen = 72;
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1,
                          "FlexGPS $ERR (Nur Warnung): Mon-HW Fehler unbekannte GPS_FwVersion %d\n", v);
                break;
            }
            if (tel->len != expLen) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                          "FlexGPS $ERR: Monitor-HW-Statusabfrage Laengenfehler %dAnzBk %dmLength\n", expLen,
                          tel->len);
                FlexGPS_HexDump((int)tel, tel->len, 0, "UBX", FlexGPS_DbgFd);
            } else {
                tmp = DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo, "FlexGPS #### Monitor-HW-Statusabfrage Laengenfehler OK!\n\n");
                if (tmp != 0)
                    FlexGPS_HexDump((int)tel, tel->len, 0, "UBX", FlexGPS_DbgFd);
            }
            memcpy(&FlexGPS_State.hw, tel->payload, expLen);
            FlexGPS_State.hwStatusValid = 1;
            break;
        }
        }
        break;
    case 5:
        if (tel->id == 0) {
            tmp = DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                            "FlexGPS UBX-Rx -> $ERR Antwort NAK f\xfcr Class 0x%X MsgId 0x%X:\n", tel->payload[0],
                            tel->payload[1]);
        }
        break;
    }

    if (brutto > 230) {
        struct timespec ts;
        ts.tv_sec = 0;
        ts.tv_nsec = 25000000;
        nanosleep(&ts, NULL);
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS $ERR UBX_empf:AnzBytesBrutto = %d (%d + %d - %d)\n", brutto, 264,
                  tel->len, 256);
        nanosleep(&ts, NULL);
        tmp = DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "-> $ERR UBX_empf: Verwaltung %d\n", 40);
        nanosleep(&ts, NULL);
        if (tmp != 0)
            FlexGPS_HexDump((int)tel, 4, 0, "UBX", FlexGPS_DbgFd);
    }

    FlexGPS_State.sioNotInTel += (FlexGPS_State.sioSinceTel - tel->len) - 8;
    FlexGPS_State.sioSinceTel = 0;

    if (FlexGPS_DbgRxBuf != 0) {
        if (FlexGPS_RxCount - tel->len > 49 && (FlexGPS_RxErrState & 1) != 0) {
            if (FlexGPS_UbxErrCnt <= 99) {
                FlexGPS_UbxErrCnt++;
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                          "FlexGPS UBX-Rx $ERR Zu viele Zeichen, ohne da\xdf ein Telegramm erkannt wurde: %u - %u\n",
                          FlexGPS_RxCount, tel->len);
                tmp = DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, " Rx-> %u - %u\n", FlexGPS_RxErrState, 50);
                if (tmp != 0)
                    FlexGPS_HexDump((int)FlexGPS_DbgRxBuf, (unsigned short)FlexGPS_RxCount, 0, "QER", FlexGPS_DbgFd);
                FlexGPS_RxErrState |= 1;
            } else if (FlexGPS_UbxErrCnt == 100) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                          "FlexGPS UBX-Rx $ERR Zu viele Zeichen ohne Telegramm erkannt. **  Meldung wird abgeschaltet nach %u Mal.\n",
                          100);
                FlexGPS_UbxErrCnt++;
            }
        } else {
            FlexGPS_RxErrState &= ~1;
        }
        FlexGPS_RxCount = 0;
    }
}

static int FlexGPS_ExtRxCnt = 0;

void FlexGPS_DatenAusserh_TelegrEmpf(int reason, const unsigned char *data, unsigned int len)
{
    if (data == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_DatenAusserh_TelegrEmpf $ERR NULL-Ptr call\n");
        return;
    }
    if (reason != 0 || FlexGPS_ExtRxCnt < 0) {
        if (FlexGPS_ExtRxCnt < 0)
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Reason 0(%u): ", FlexGPS_ExtRxCnt);
        FlexGPS_ExtRxCnt++;
        if ((FlexGPS_ExtRxCnt & 0x7f) == 0) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS $Ext-Rx: %u, %u - %u: ", FlexGPS_ExtRxCnt, reason, len);
            if (len == 1)
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "'0x%02X'\n", data[0]);
            else if (DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "'Dump:\n") != 0)
                FlexGPS_HexDump((int)data, (unsigned short)len, 0, "ERx", FlexGPS_DbgFd);
        }
    }
    FlexGPS_State.decoderCnt += len;
}

void FlexGPS_GPS_SendVersionRequest(void)
{
    FlexGPS_SendUbx(10, 4, 0, 0);
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Versionsanfrage-Telegramm gesendet\n");
}

int FlexGPS_GetUbxConfig(int ver, struct FlexGPS_Config *cfg)
{
    if (FlexGPS_State.mode == 6) {
        memcpy(cfg, "NMEA standart config (Atlasii)", 31);
        cfg->x20 = 1;
        cfg->x22 = 0;
        cfg->x24 = 0;
        cfg->x26 = 1;
        cfg->x28 = 0;
        cfg->x2a = 0;
        return 0;
    }
    int (*get)(int, struct FlexGPS_Config *) = GpsGetUbxConfig;
    return get(GpsGetUbxConfigVersion(ver), cfg);
}

int FlexGPS_GPS_VersionenAbfragen(struct FlexGPS_GpsVersion *out)
{
    int ret = -1;
    int v;
    int i;
    struct FlexGPS_Config cfg;

    if (out == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_GPS_VersionenAbfragen $ERR NULL-Ptr call\n");
        return -1;
    }
    v = FlexGPS_getCoreVersion();
    if (v < 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_GPS_VersionenAbfragen $ERR Receiver not ready.\n");
    } else {
        ret = 0;
        if (FlexGPS_State.x7c == -2) {
            FlexGPS_State.x7c = -3;
            FlexGPS_GPS_SendVersionRequest();
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "GPS_Versionsanfragefunktion aufgerufen\n");
            i = 0;
            while (FlexGPS_State.x7c == -3) {
                struct timespec ts = { 0, 100000000 };

                nanosleep(&ts, NULL);
                if (++i > 20) {
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR: GPS_Versionsinfo Antworttelegramm kommt nicht.\n");
                    return -1;
                }
            }
        } else {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, " GPS_Versionsinfo war bereits verf\xfc" "gbar\n");
        }
        if (ret == 0) {
            FlexGPS_State.x78 = FlexGPS_State.model;
            FlexGPS_State.coreVersion = v;
            if (FlexGPS_GetUbxConfig(v, &cfg) == -1) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR: GpsGetUbxConfigVersion() scheitert; Rev = %d -> %p.\n", v,
                          GpsGetUbxConfigVersion(v));
                FlexGPS_State.cfgVersion = 0;
                strncpy(FlexGPS_State.cfgName, "-ERR-", 32);
            } else {
                if (FlexGPS_State.cfgUser == 1) {
                    GpsGetUbxConfig(FlexGPS_State.cfgUserVersion, &cfg);
                    FlexGPS_State.cfgVersion = (cfg.x20 << 16) | (cfg.x22 << 8) | cfg.x24;
                } else {
                    FlexGPS_State.cfgVersion = (cfg.x20 << 16) | (cfg.x22 << 8) | cfg.x24;
                }
                strncpy(FlexGPS_State.cfgName, cfg.name, 32);
            }
            *out = *(struct FlexGPS_GpsVersion *)&FlexGPS_State.x78;
        }
    }
    return ret;
}

int FlexGPS_GPS_HWStatusAbfragen(struct FlexGPS_HwStatus *out)
{
    int i;

    FlexGPS_State.hwStatusValid = 0;
    FlexGPS_SendUbx(10, 9, 0, 0);
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "GPS_HW_Statusanfrage-Telegramm gesendet\n");
    i = 0;
    while (FlexGPS_State.hwStatusValid == 0) {
        struct timespec ts = { 0, 100000000 };

        nanosleep(&ts, NULL);
        if (++i > 20) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR: GPS_HW-Status Antworttelegramm kommt nicht.\n");
            return -1;
        }
    }
    if (out != NULL) {
        struct FlexGPS_HwStatus *hw = &FlexGPS_State.hw;

        *out = *hw;
        return 0;
    }
    errno = 0x929;
    return -1;
}

int FlexGPS_GPS_AntennenStatusAbfragen(void)
{
    int ret;

    if (FlexGPS_State.updMode != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1,
                  "FlexGPS_GPS_AntennenStatusAbfragen GPS-Updatemodus, dann keine Schreibanforderungen von au\xdf" "en annehmen.\n");
        return -1;
    }
    ret = FlexGPS_GPS_HWStatusAbfragen(NULL);
    if (ret != -1 || errno != 0x929)
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR: AntennenStatus Abfragen ist fehlgeschlagen.\n");
    else {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS OK: AntennenStatus Abfragen %d, %d.\n", FlexGPS_State.hw.aStatus, FlexGPS_State.hw.aPower);
        ret = FlexGPS_State.hw.aStatus + (FlexGPS_State.hw.aPower << 8);
    }
    return ret;
}

int FlexGPS_getGPSFlashStatus(void)
{
    int st;

    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "call FlexGPS_getGPSFlashStatus\n");
    st = FlexGPS_MgrState;
    if (st >= 2 && st <= 4) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_getGPSFlashStatus - Request permitted\n", 2);
        if (FlexGPS_State.verX20 == 2) {
            if (FlexGPS_State.verX1c == 2) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_getGPSFlashStatus - 1 - Flash OK\n", 2);
                FlexGPS_State.flashState = 0;
            } else {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                          "FlexGPS_getGPSFlashStatus - 2 - Flashstart without success - ROM firmware was started\n", 2);
                FlexGPS_State.flashState = 1;
            }
        } else if (FlexGPS_State.verX1c != 2) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "FlexGPS_getGPSFlashStatus - 4 - Flash state unknown cause current configuration does not need/allowes the Flash access\n", 2);
            FlexGPS_State.flashState = 2;
        } else {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "FlexGPS_getGPSFlashStatus - 3 - wrong Starttype , but Flash OK - Maybe the sysregs GPSROM signal is inverted\n", 2);
            FlexGPS_State.flashState = 0;
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "$ERR FlexGPS - GPS flash state %d, FLASH start insteadt ROM start, dev-sysregs GPSROM signal inverted \n", 2);
        }
        st = FlexGPS_State.flashState;
        if (st == 1)
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "FlexGPS - GPS flash state is %d (0=OK, 1=Flash Error, 2=flash state unknown, 3=res. not available )\n", st);
        else
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "FlexGPS - GPS flash state is %d (0=OK, 1=Flash Error, 2=flash state unknown, 3=res. not available )\n", st);
    } else {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS - GPS flash state is not available at the moment, drv state %d \n", st);
        st = 3;
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS_getGPSFlashStatus - returns %d\n", st);
    return st;
}

int FlexGPS_GPS_TestStoergen(const struct FlexGPS_StoerGen *p)
{
    if (p == 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_GPS_TestStoergen $ERR NULL-Ptr call\n");
        return -1;
    }
    if (FlexGPS_StoerGen_Cmd.cmd != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR: TestStoerGen ist noch besch\344ftigt mit %d.\n",
                  FlexGPS_StoerGen_Cmd.cmd);
        return -1;
    }
    FlexGPS_StoerGen_Cmd.cmd = p->cmd;
    FlexGPS_StoerGen_Cmd.cnt = p->cnt;
    FlexGPS_StoerGen_Cmd.val = p->val;
    return 0;
}

unsigned int FlexGPS_GPS_TestStoergenRxModifiz(char *buf, unsigned int pos, unsigned int max)
{
    if (buf == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_GPS_TestStoergenRxModifiz $ERR NULL-Ptr call\n");
        return -1;
    }
    if (FlexGPS_StoerGen_Cmd.cmd != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS StoerGen Befehl %d.\n", FlexGPS_StoerGen_Cmd.cmd);
        if (FlexGPS_StoerGen_Cmd.cmd == 1) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, " StoerGen Befehl pre  %d (%ld, 0x02%lX) %d.\n", 1,
                      FlexGPS_StoerGen_Cmd.cnt, FlexGPS_StoerGen_Cmd.val, pos);
            while (FlexGPS_StoerGen_Cmd.cnt != 0) {
                if (pos + 1 >= max)
                    break;
                buf[pos] = FlexGPS_StoerGen_Cmd.val;
                pos++;
                FlexGPS_StoerGen_Cmd.cmd = 0;
                FlexGPS_StoerGen_Cmd.cnt--;
            }
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, " StoerGen Befehl post %d (%ld, 0x02%lX) %d.\n",
                      FlexGPS_StoerGen_Cmd.cmd, FlexGPS_StoerGen_Cmd.cnt, FlexGPS_StoerGen_Cmd.val, pos);
        } else {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS StoerGen $ERR unbekannter Befehl %d.\n",
                      FlexGPS_StoerGen_Cmd.cmd);
            FlexGPS_StoerGen_Cmd.cmd = 0;
        }
    }
    return pos;
}

struct FlexGPS_RstCfg {
    unsigned char bbrMask[2];
    unsigned char resetMode;
    unsigned char res;
};

static const struct FlexGPS_RstCfg FlexGPS_HotStart = { { 0x7c, 0x07 }, 0x02, 0x00 };
static const struct FlexGPS_RstCfg FlexGPS_ColdStart = { { 0xff, 0x07 }, 0x02, 0x00 };

int FlexGPS_GPS_Reset(int mode)
{
    struct FlexGPS_RstCfg hot = FlexGPS_HotStart;
    struct FlexGPS_RstCfg cold = FlexGPS_ColdStart;

    if (mode == 2) {
        FlexGPS_SendUbx(6, 4, &cold, 4);
        return 0;
    }
    if (mode == 1) {
        FlexGPS_SendUbx(6, 4, &hot, 4);
        return 0;
    }
    return 0;
}

static int FlexGPS_ObsDiffMax = 0;
static int FlexGPS_ObsDiffMin = 0;
static int FlexGPS_ObsDiff = 0;
static unsigned int FlexGPS_ObsStartTs = 0;
static int FlexGPS_ObsUbxStart = 0;
static int FlexGPS_ObsNmeaStart = 0;
static char FlexGPS_ObsFlag = 0;
static int FlexGPS_ObsDeintPlus = 0;
static int FlexGPS_ObsDeintMinus = 0;
static struct {
    long long times[4];
    int cnt;
} FlexGPS_ObsTimes = { { 0 } };

int FlexGPS_Telegramm_observe(int cmd)
{
    int ret = 0;
    unsigned int ts = 0;
    unsigned int elapsed;
    unsigned int age;

    if (FlexGPS_Timestamp_Cb != 0) {
        ts = FlexGPS_Timestamp_Cb();
    } else if (cmd == 4) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR: sec100Callback ist entfallen.\n");
        return 0;
    }
    if (cmd == 0) {
        FlexGPS_ObsTimes.times[0] = 0;
        FlexGPS_ObsTimes.times[1] = 0;
        FlexGPS_ObsTimes.times[2] = 0;
        FlexGPS_ObsTimes.times[3] = 0;
        FlexGPS_ObsTimes.cnt = 0;
        FlexGPS_ObsDiffMax = 0;
        FlexGPS_ObsDiffMin = 0;
        FlexGPS_ObsDiff = 0;
        FlexGPS_State.nmeaDiff = 0;
        FlexGPS_State.ubxDiff = 0;
        FlexGPS_State.extraUbxCnt = 0;
        return 0;
    } else if (cmd == 3) {
        if (FlexGPS_Timestamp_Cb != 0) {
            FlexGPS_ObsStartTs = ts;
            FlexGPS_State.lastDeint = 0;
            FlexGPS_ObsNmeaStart = FlexGPS_State.nmeaCnt;
            FlexGPS_ObsUbxStart = FlexGPS_State.ubxCnt - FlexGPS_State.extraUbxCnt;
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS_Obs. Ueberwachung gestartet ! \n");
            return 0;
        } else {
            if (FlexGPS_ObsFlag == 0) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGps_Obs. !!! Timestampcallback nicht gesetzt\n");
                FlexGPS_ObsFlag = 1;
            }
            ret = 3;
            return ret;
        }
    }
    FlexGPS_State.nmeaDiff = FlexGPS_State.nmeaCnt - FlexGPS_ObsNmeaStart;
    FlexGPS_State.ubxDiff = FlexGPS_State.ubxCnt - FlexGPS_ObsUbxStart;
    elapsed = (ts - FlexGPS_ObsStartTs) / 100;
    FlexGPS_ObsDiff = FlexGPS_State.telPerSec * elapsed + FlexGPS_State.extraUbxCnt - FlexGPS_State.ubxDiff;
    if (FlexGPS_State.mode == 6)
        FlexGPS_ObsDiff = 0;
    if ((unsigned int)abs(FlexGPS_State.lastDiff - FlexGPS_ObsDiff) > 15) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1,
                  "FlexGPS_Obs. TelegramDiffSchwelle ueberschr %d ****************************\n", FlexGPS_ObsDiff);
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1,
                  "FlexGPS_Obs. DeintegNeu: Alter = %d Diff = %d (%d) AnR = %d, RelRxTask = %d\n",
                  elapsed - FlexGPS_State.lastDeint, FlexGPS_ObsDiff, FlexGPS_State.lastDiff, FlexGPS_State.ubxDiff,
                  ts - FlexGPS_LastNmeaTs);
        FlexGPS_State.lastDeint = elapsed;
        FlexGPS_State.lastDiff = FlexGPS_ObsDiff;
    }
    if (FlexGPS_ObsDiff > FlexGPS_ObsDiffMax)
        FlexGPS_ObsDiffMax = FlexGPS_ObsDiff;
    if (FlexGPS_ObsDiff < FlexGPS_ObsDiffMin)
        FlexGPS_ObsDiffMin = FlexGPS_ObsDiff;
    age = elapsed - FlexGPS_State.lastDeint;
    if (age > 60 && abs(FlexGPS_ObsDiff) > FlexGPS_State.telPerSec) {
        FlexGPS_State.lastDeint = elapsed;
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS_Obs. Deintegrator: Alter = %d Diff = %d AnR = %d\n", age,
                  FlexGPS_ObsDiff, FlexGPS_State.ubxDiff);
        if (FlexGPS_ObsDiff < -FlexGPS_State.telPerSec) {
            FlexGPS_ObsUbxStart += 5;
            FlexGPS_State.deintTooMany += 5;
            FlexGPS_ObsDeintMinus++;
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "FlexGPS_Obs.Deintegrator: Telegrammdiff deintegriert --------------\n");
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_Obs.Deintegrator: %d times - %d telegramm\n",
                      FlexGPS_ObsDeintMinus, FlexGPS_State.deintTooMany);
        }
        if (FlexGPS_ObsDiff > FlexGPS_State.telPerSec) {
            FlexGPS_ObsUbxStart -= 5;
            FlexGPS_State.deintTooFew += 5;
            FlexGPS_ObsDeintPlus++;
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "FlexGPS_Obs.Deintegrator: Telegrammdiff deintegriert +++++++++++++++++\n");
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_Obs.Deintegrator: %d times - %d telegramm\n",
                      FlexGPS_ObsDeintPlus, FlexGPS_State.deintTooFew);
        }
        if (((FlexGPS_State.deintTooMany + FlexGPS_State.deintTooFew) & 7) == 0)
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "$W: FlexGPS_Obs.Deintegrator: Alter = %d Diff %d;  %ld zuviel; %ld zuwenig\n", age,
                      FlexGPS_ObsDiff, FlexGPS_State.deintTooMany, FlexGPS_State.deintTooFew);
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Start. %ld Timest. %ld Runtime %ld Sek. %d GPSResets ts = %lu\n",
              FlexGPS_ObsStartTs, ts, elapsed, FlexGPS_State.resetCnt, FlexGPS_Timestamp());
    if (FlexGPS_ObsFlag) {
        FlexGPS_ObsFlag = 0;
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1,
                  "erw %d p. Sek -> erw zykl. Tele %ld - Diff %ld T. DMin=%ld(lost) DMax=%ld\n",
                  FlexGPS_State.telPerSec, FlexGPS_State.telPerSec * elapsed, FlexGPS_ObsDiff, FlexGPS_ObsDiffMax,
                  FlexGPS_ObsDiffMin);
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Anz NMEA-Tlgr       %ld, Abst  %d\n", FlexGPS_State.nmeaDiff,
                  ts - FlexGPS_LastNmeaTs);
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Anz UBX-Tlgr Ges.   %ld  Alter %d\n", FlexGPS_State.ubxDiff, age);
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Anz ExtraUBX-Tlgr   %ld  Diff  %d |%d|\n", FlexGPS_State.extraUbxCnt,
                  FlexGPS_ObsDiff, abs(FlexGPS_ObsDiff));
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Anz Zch von SIO     %ld\n", FlexGPS_State.sioCnt);
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Anz SIO-Zch seitTlgr%ld\n", FlexGPS_State.sioSinceTel);
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Anz SIO-Z n.i.Tele %ld Dek %ld\n", FlexGPS_State.sioNotInTel,
                  FlexGPS_State.decoderCnt);
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Anz Unknown NMEA Messages %ld\n", FlexGPS_State.unknownNmeaCnt);
    } else {
        FlexGPS_ObsFlag++;
    }
    if (FlexGPS_ObsDiff < 0) {
        if (FlexGPS_State.telPerSec > 0 && FlexGPS_State.telPerSec * -5 > FlexGPS_ObsDiff)
            ret = 1;
    }
    if (FlexGPS_ObsDiff > 0 && FlexGPS_State.telPerSec > 0 && FlexGPS_ObsDiff > FlexGPS_State.telPerSec * 5) {
        if (elapsed <= 10 && FlexGPS_State.ubxDiff <= 100) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "$ERR: GPS communication faulty, if serial GPS debug connetor connected\n");
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "$ERR: SH4-Tx and serial line driver collides - disconnect signal pin 3\n");
        } else {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "erw %d p. Sek -> erw zykl. Tele %ld - Diff %ld T. Telegramme n. reset %d\n",
                      FlexGPS_State.telPerSec, FlexGPS_State.telPerSec * elapsed, FlexGPS_ObsDiff, FlexGPS_State.ubxDiff);
        }
        ret = 1;
    }
    return ret;
}

void FlexGPS_WriteSimResetTag(void)
{
    char buf[256];
    int n;

    strcpy(buf, "$GPTXT,01,01,02,EXT_GPSRESET\r\n");
    n = write(FlexGPS_State.sioFd, buf, strlen(buf));
    if (n != strlen(buf))
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Error writing GPS Reset tag to simulator (wrote %d-%d )", n, strlen(buf));
    else
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS - wrote GPS Reset tag to simulator\n");
}

static int FlexGPS_FactoryRetry = 0;

int FlexGPS_Reset(int type)
{
    int n = 0;
    int ret;
    int i;
    int r;
    int w;
    struct FlexGPS_RstCfg hot;
    struct FlexGPS_RstCfg cold;
    char buf[256];
    struct timespec ts;

    if (FlexGPS_State.resetCb != NULL) {
        if (type == 1) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() SW_RESET called\n", __func__);
            if (FlexGPS_State.model == 4 || FlexGPS_State.model == 5) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS - extensive software reset\n");
                hot = FlexGPS_HotStart;
                cold = FlexGPS_ColdStart;
                FlexGPS_SendUbx(6, 4, &hot, 4);
            } else {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_Reset - incompatible reset type %d, receiver model %d \n",
                          type, FlexGPS_State.model);
                return -1;
            }
        } else if (type == 2) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() FACTORY_RESET called\n", __func__);
            if (FlexGPS_State.mode == 6) {
                strcpy(buf, "$PPLMG,0\r\n");
                w = write(FlexGPS_State.sioFd, buf, strlen(buf));
                if (w != strlen(buf)) {
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Error factory reset - GPS off(wrote %d-%d retry %d)", w,
                              strlen(buf), FlexGPS_FactoryRetry);
                } else {
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS - factory reset, GPS off\n");
                    ts.tv_sec = 0;
                    ts.tv_nsec = 100000000;
                    nanosleep(&ts, NULL);
                    strcpy(buf, "$PPLMG,3\r\n");
                    w = write(FlexGPS_State.sioFd, buf, strlen(buf));
                    if (w != strlen(buf))
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Error factory reset - GPS on(wrote %d-%d retry %d)", w,
                                  strlen(buf), FlexGPS_FactoryRetry);
                    else
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS - factory reset, GPS on\n");
                }
            } else {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS - factory reset\n");
                hot = FlexGPS_HotStart;
                cold = FlexGPS_ColdStart;
                FlexGPS_SendUbx(6, 4, &cold, 4);
            }
        } else if (FlexGPS_State.resetCb(1) != 0) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() $ERR No reset callback for Gps receiver\n", __func__);
            return -1;
        }
        FlexGPS_TelegQueue_Flush();
        if (FlexGPS_State.x16c != 1 && FlexGPS_State.x16c != 2) {
            FlexGPS_ResetAutoDetectionInfo();
            FlexGPS_State.x7c = -2;
        }
        ret = FlexGPS_Telegramm_observe(0);
        if (ret != 0) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "$ERR: *** FlexGPS_Man. FlexGPS_Telegramm_observe() ret = %d\n", ret);
            FlexGPS_MgrState = 0;
        }
        strcpy(buf, "$GPTXT,01,01,02,EXT_GPSRESET\r\n");
        w = write(FlexGPS_State.sioFd, buf, strlen(buf));
        if (w != strlen(buf))
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Error writing GPS Reset tag to simulator (wrote %d-%d )", w, strlen(buf));
        else
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS - wrote GPS Reset tag to simulator\n");
        ts.tv_sec = 0;
        ts.tv_nsec = 1000000;
        nanosleep(&ts, NULL);
        r = tcflush(FlexGPS_State.sioFd, 0);
        if (r != 0)
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR SIO-Reset Problem1 p: %d %d FD= %d AnzZeich %d -> 0\n", r,
                      errno, FlexGPS_State.sioFd, n);
        if (FlexGPS_State.setBootMode != NULL) {
            if (FlexGPS_State.setBootMode(2) != 0) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() $ERR Gps BootMode is not available\n", __func__);
                return -1;
            }
            if (FlexGPS_State.verX20 == 1) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() Setting starttype to ROM\n", __func__);
                FlexGPS_State.setBootMode(0);
            } else {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() Setting starttype to FLASH (startTypeReq: %d)\n", __func__,
                          FlexGPS_State.verX20);
                FlexGPS_State.setBootMode(1);
            }
        } else {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "%s() $ERR Can't set bootmode, callback not installed (startTypeReq: %d)\n", __func__,
                      FlexGPS_State.verX20);
            return -1;
        }
        if (type != 1 && type != 2) {
            if (FlexGPS_State.resetCb(0) != 0) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() $ERR Can't take Gps receiver from reset\n", __func__);
                return -1;
            }
        }
        for (i = 0; i < 3; i++) {
            r = ioctl(FlexGPS_State.sioFd, FIONREAD, &n);
            if (r == -1)
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR SIO-Reset Problem3 p: %d %d FD= %d AnzZeich %d -> 0\n",
                          r, errno, FlexGPS_State.sioFd, n);
            else if (n != 0)
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "SIO-ResetLoop %d, %d Z gef:\n", i, n);
            ts.tv_sec = 0;
            ts.tv_nsec = 1000000;
            nanosleep(&ts, NULL);
        }
        r = ioctl(FlexGPS_State.sioFd, FIONREAD, &n);
        if (r == -1)
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR SIO-Reset Problem5 p: %d %d FD= %d AnzZeich %d -> 0\n", r,
                      errno, FlexGPS_State.sioFd, n);
        else
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS SIO-Reset Nach FIOFLUSH %d Zeichen in SIO\n", n);
        if (type != 3)
            GpsDecAdapt_Reset();
    } else {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Problem: $ERR FlexGPS_Reset(): Callbacks nicht gesetzt!\n");
        return -1;
    }
    FlexGPS_State.resetFlags |= 1;
    return ret == 0 ? 0 : -1;
}

static struct FlexGPS_VersionInfo FlexGPS_VersionInfo = { 0 };

struct FlexGPS_VersionInfo *FlexGPS_getVersionInfo(void)
{
    FlexGPS_VersionInfo.header = rcsid;
    FlexGPS_VersionInfo.date = "Jul  2 2010";
    FlexGPS_VersionInfo.time = "10:41:11";
    FlexGPS_VersionInfo.label = FlexGPS_getLabel();
    FlexGPS_VersionInfo.labelDate = FlexGPS_getLabelDate();
    FlexGPS_VersionInfo.sensors = NavLibs_Sensors_getVersion();
    FlexGPS_VersionInfo.sensorsDate = NavLibs_Sensors_getDate();
    FlexGPS_VersionInfo.util = NavLibs_Util_getVersion();
    FlexGPS_VersionInfo.utilDate = NavLibs_Util_getDate();
    FlexGPS_VersionInfo.end[0] = 0;
    return &FlexGPS_VersionInfo;
}

void FlexGPS_ConfigReady(void)
{
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS-Configuration ready!  (Durchl = %d)\n", FlexGPS_TxCaller);
}

void FlexGPS_setUpdateMode(int mode)
{
    int ret;

    if (mode == 0) {
        ret = FlexGPS_ChangeGPS_SIO_Timing(FlexGPS_State.sioFd, 0);
        if (ret != 0)
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_setUpdMode $ERR: FlexGPS_ChangeGPS_SIO_Timing ret = %d\n", ret);
    }
    if (FlexGPS_State.updMode != mode) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS_setUpdateMode() Update mode changed from %d to %d\n",
                  FlexGPS_State.updMode, mode);
        FlexGPS_State.updMode = mode;
    }
}

void FlexGPS_startUpdate(const struct FlexGPS_UpdateInfo *u)
{
    if (u == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_startUpdate $ERR NULL-Ptr call\n");
        return;
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS GPS-Firmwareupdate gestartet. (ToDos offen)\n");
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "  - FirmwareLen = %d (0x%X) - pFirmware = %p\n", u->firmwareLen, u->firmwareLen,
              u->pFirmware);
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "  - LoaderLen   = %d (0x%X) - pLoader   = %p\n", u->loaderLen, u->loaderLen,
              u->pLoader);
    {
        struct FlexGPS_UpdateInfo *d = &FlexGPS_State.update;

        *d = *u;
    }
    FlexGPS_setUpdateMode(1);
}

int FlexGPS_getUpdateStatus(struct FlexGPS_UpdateStatus *st)
{
    int ret;

    if (st == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_getUpdateStatus $ERR NULL-Ptr call\n");
        return -1;
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS_getUpdateStatus %d\n", st->req);
    ret = 0;
    switch (st->req) {
    case 0:
        if (FlexGPS_State.drvState == 4)
            ret = 0;
        else if (FlexGPS_State.drvState == 8 || FlexGPS_State.drvState == 5)
            ret = 1;
        else
            ret = 2;
        break;
    case 1:
        if (FlexGPS_State.updMode != 0)
            st->value = 1;
        else
            st->value = 0;
        break;
    case 2:
        st->value = NLUpdAdapt_GetResult();
        break;
    case 3:
        st->value = NLUpdAdapt_GetProgress();
        break;
    default:
        ret = -1;
        break;
    }
    return ret;
}

const char *FlexGPS_StateName(unsigned int state)
{
    switch (state) {
    case 0:
        return "RESET";
    case 1:
        return "PREPARE";
    case 2:
        return "CONFIG";
    case 3:
        return "PREPARE_OBSERVER";
    case 4:
        return "RUN";
    case 5:
        return "GPSUPDATE";
    case 6:
        return "GPSERROR";
    case 7:
        return "WAIT_STARTUP";
    case 8:
        return "SWUPLOAD";
    case 9:
        return "UPDATE_FAILED";
    case 10:
        return "FLASH_ERROR";
    case 11:
        return "HW_DEFECT";
    case 12:
        return "FLASH_DEFECT";
    case 13:
        return "UPDATE_FINISHED";
    }
    return "MODE UNKNOWN";
}

void FlexGPS_ReadConfigVersion(void)
{
    struct FlexGPS_Config cfg;
    int ret;

    FlexGPS_State.coreVersion = FlexGPS_getCoreVersion();
    if (FlexGPS_State.cfgUser == 1)
        ret = GpsGetUbxConfig(FlexGPS_State.cfgUserVersion, &cfg);
    else
        ret = GpsGetUbxConfig(GpsGetUbxConfigVersion(FlexGPS_State.coreVersion), &cfg);
    if (ret == -1) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR: GpsGetUbxConfigVersion() scheitert; Rev = %d -> %p.\n",
                  FlexGPS_State.coreVersion, GpsGetUbxConfigVersion(FlexGPS_State.coreVersion));
        FlexGPS_State.cfgVersion = 0;
        strncpy(FlexGPS_State.cfgName, "-ERR-", 32);
        return;
    }
    FlexGPS_State.cfgVersion = (cfg.x20 << 16) | (cfg.x22 << 8) | cfg.x24;
    strncpy(FlexGPS_State.cfgName, cfg.name, 32);
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s version %lu.%lu.%lu\n", FlexGPS_State.cfgName, FlexGPS_State.cfgVersion >> 16,
              (FlexGPS_State.cfgVersion >> 8) & 0xff, FlexGPS_State.cfgVersion & 0xff);
}

void *FlexGPSExtAntennaStateThread(void *arg);

int FlexGPS_StartAntennaThread(void)
{
    pthread_attr_t attr;

    if (pthread_attr_init(&attr) != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR on pthread_attr_init errno=- %d - %s\n", errno,
                  strerror(errno));
        return 1;
    }
    if (pthread_attr_setdetachstate(&attr, PTHREAD_CREATE_DETACHED) != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR on pthread_attr_setdetachstate errno=- %d - %s\n", errno,
                  strerror(errno));
        return 1;
    }
    if (pthread_create(NULL, &attr, FlexGPSExtAntennaStateThread, NULL) != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "vdev-flexpgs: $ERR on pthread_create - %d - %s\n", errno, strerror(errno));
        return 1;
    }
    return 0;
}

int FlexGPS_Prepare(void)
{
    int ret = FlexGPS_Updater_Prepare();

    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS_Prepare aufgerufen return %d\n", ret);
    return ret;
}

static unsigned char FlexGPS_BailCnt = 0;
static unsigned int FlexGPS_UpdTimeout = 0;
static int FlexGPS_NmeaRetry = 0;

void *FlexGPS_Manager(void *mode)
{
    char buf[256];
    struct timespec ts;
    int ticks;
    int ret = 0;
    int n;
    int ver;
    struct FlexGPS *gps;

    ticks = 0;
    ts.tv_sec = 0;
    ts.tv_nsec = 1000000;
    nanosleep(&ts, NULL);
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Start FlexGPS: Manager Thread (Modus = %d)", (int)mode);
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "ManagerTask thread is %d\n", pthread_self());
    FlexGPS_State.resetCnt = 0;
    for (;;) {
        FlexGPS_State.drvState = FlexGPS_MgrState;
        switch (FlexGPS_MgrState) {
        case 1:
            ts.tv_sec = 0;
            ts.tv_nsec = FlexGPS_Settings.waitMs * 1000000;
            ret = nanosleep(&ts, NULL);
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPSManager wait NMEA for Config = %dms \n", FlexGPS_Settings.waitMs);
            if (ret != 0)
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPSManager $ERR nanosleep 0x%X; errno = %d \n", ret, errno);
            break;
        case 3:
        case 4:
        case 11:
            ts.tv_sec = 1;
            ts.tv_nsec = 0;
            ret = nanosleep(&ts, NULL);
            if (ret != 0)
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPSManager $ERR nanosleep 0x%X; errno = %d \n", ret, errno);
            break;
        case 8:
            ts.tv_sec = 0;
            ts.tv_nsec = 5000000;
            ret = nanosleep(&ts, NULL);
            if (ret != 0)
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPSManager $ERR nanosleep 0x%X; errno = %d \n", ret, errno);
            break;
        default:
            ts.tv_sec = 0;
            ts.tv_nsec = 10000000;
            nanosleep(&ts, NULL);
            break;
        }
        switch (FlexGPS_MgrState) {
        case 0:
            if (FlexGPS_State.x160 != 0)
                FlexGPS_State.verX20 = 1;
            ret = FlexGPS_Reset(FlexGPS_State.x16c);
            if (ret != 0) {
                ts.tv_sec = 1;
                ts.tv_nsec = 0;
                ret = nanosleep(&ts, NULL);
                ts.tv_sec = 1;
                FlexGPS_MgrState = 0;
                break;
            }
            if (FlexGPS_State.mode == 6) {
                FlexGPS_NmeaRetry++;
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "RNEG test software, disable GPS coldstart $PPLMG,3");
                strcpy(buf, "$PPLMN,1,0,1,1,1,1,1,1\r\n");
                n = write(FlexGPS_State.sioFd, buf, strlen(buf));
                if (n != strlen(buf))
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                              "Error writing NMEA GPS configuration sequence (wrote %d-%d retry %d)", n, strlen(buf),
                              FlexGPS_NmeaRetry);
                else
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS - wrote NMEA GPS configuration sequence\n");
                if (FlexGPS_Settings.debugOn != 0) {
                    strcpy(buf, "$PPLMB,1,1\r\n");
                    n = write(FlexGPS_State.sioFd, buf, strlen(buf));
                    if (n != strlen(buf))
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Error switch NMEA debug data on (wrote %d-%d retry %d)", n,
                                  strlen(buf), FlexGPS_NmeaRetry);
                    else
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "switch NMEA debug data on \n");
                }
                ts.tv_sec = 0;
                ts.tv_nsec = 200000000;
                ret = nanosleep(&ts, NULL);
                ts.tv_sec = 1;
            }
            ticks = 100;
            FlexGPS_MgrHold = 4;
            if (FlexGPS_State.x16c == 1 || FlexGPS_State.x16c == 2)
                FlexGPS_MgrState = 4;
            else
                FlexGPS_MgrState = 7;
            break;
        case 7:
if (FlexGPS_State.verValid != 0) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() %d wait ticks remaining\n", __func__, ticks);
            if (FlexGPS_State.mode == 6) {
                FlexGPS_MgrState = 3;
                break;
            }
            FlexGPS_MgrState = 1;
            if (FlexGPS_State.verX1c != FlexGPS_State.verX20) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() $ERR Incorrect Reboot! (requested = %d, got = %d)", __func__,
                          FlexGPS_State.verX20, FlexGPS_State.verX1c);
                if (FlexGPS_State.updMode == 1 || FlexGPS_State.updMode == 4) {
                    FlexGPS_setUpdateMode(7);
                    FlexGPS_MgrState = 9;
                }
                if (FlexGPS_State.updMode == 0)
                    FlexGPS_MgrState = 10;
            } else {
                if (FlexGPS_State.updMode == 1) {
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() Update commencing, ROMBoot done\n", __func__);
                    FlexGPS_setUpdateMode(2);
                    FlexGPS_State.setBootMode(1);
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() Set update download baudrate to NavLibs %baud\n", __func__,
                              FlexGPS_State.updBaudrate);
                    NLUpdAdapt_SetBaudrate(FlexGPS_State.updBaudrate);
                    NLUpdAdapt_GpsUpdateStart(&FlexGPS_State.update, FlexGPS_State.model);
                    FlexGPS_MgrState = 8;
                }
                if (FlexGPS_State.updMode == 4) {
                    FlexGPS_setUpdateMode(0);
                    FlexGPS_MgrState = 1;
                }
            }
 break; }
                if (ticks > 0)
                    ticks--;
                if (ticks != 0)
                    break;
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() Timeout, GPS not detected.\n", __func__);
                if (FlexGPS_State.restartCnt <= 4) {
                    FlexGPS_State.restartCnt++;
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() Suggesting another restart (%d)\n", __func__,
                              FlexGPS_State.restartCnt);
                    FlexGPS_MgrState = 0;
                } else {
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() $ERR Ran out of restart retries\n", __func__);
                    if (FlexGPS_State.verX20 == 1) {
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() Switching to HW_DEFECT\n", __func__);
                        FlexGPS_BailCnt = 0;
                        FlexGPS_MgrState = 11;
                    } else {
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() Switching to FLASH_DEFECT\n", __func__);
                        FlexGPS_MgrState = 12;
                    }
                    if (FlexGPS_State.verX20 == 1 && FlexGPS_State.updMode == 1) {
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() $ERR Update failed, can't start ROM\n", __func__);
                        FlexGPS_setUpdateMode(5);
                        FlexGPS_MgrState = 13;
                    }
                    if (FlexGPS_State.verX20 == 2 && FlexGPS_State.updMode == 4) {
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() $ERR Update failed, can't start FLASH\n", __func__);
                        FlexGPS_setUpdateMode(6);
                        FlexGPS_MgrState = 13;
                    }
                }
            break;
        case 8:
            ret = NLUpdAdapt_GetResult();
            if (FlexGPS_State.updResult != ret) {
                FlexGPS_State.updResult = ret;
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS_Man. Updatefortschritt %d\n", ret);
            }
            ret = NLUpdAdapt_GpsUpdateStop();
            if (ret != 0 && FlexGPS_Timestamp() < FlexGPS_UpdTimeout)
                break;
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() Upload complete, invoking last restart from Flash (err = %d)\n",
                      __func__, ret);
            if (ret != 0) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, " FlexGPS-Update $ERR Timeout!\n");
                GpsDecAdapt_SetPlainMode(0);
            }
            FlexGPS_ChangeGPS_SIO_Baudrate(FlexGPS_State.baud, FlexGPS_State.parity);
            FlexGPS_setUpdateMode(4);
            FlexGPS_State.verX20 = 2;
            FlexGPS_MgrState = 13;
            break;
        case 9:
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_Man. $ERR Upd-Result = %d\n", NLUpdAdapt_GetProgress());
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1,
                      "FlexGPS_Man. Update abbrechen + \334bergang zum Reset. Evt. erholt er sich.\n");
            FlexGPS_setUpdateMode(0);
            FlexGPS_MgrState = 0;
            break;
        case 13:
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Release temp. allocated GPS firmwarefile memory \n");
            if (FlexGPS_State.updMode == 4) {
                FlexGPS_ReleaseFwBuffer();
                FlexGPS_MgrState = 0;
            } else if (FlexGPS_State.updMode == 5 || FlexGPS_State.updMode == 6) {
                FlexGPS_ReleaseFwBuffer();
                FlexGPS_MgrState = 9;
            } else if (FlexGPS_State.updMode == 0) {
                FlexGPS_ReleaseFwBuffer();
                FlexGPS_MgrState = 1;
            } else {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "STATE UPDATE_FINISHED unknown request\n");
                FlexGPS_MgrState = 0;
            }
            break;
        case 10:
        case 12:
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "%s() $ERR FLASH ERROR: No GPS-Flash or Firmware in Flash found, try GPS Update\n", __func__);
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() $ERR FLASH ERROR: or to invert dev-sysregs signal GPSRom\n",
                      __func__);
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() $ERR Bailed out mStatus = %d\n", __func__, FlexGPS_MgrState);
            if (FlexGPS_MgrState == 12) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() $ERR FLASH DEFECT: Override, starting from ROM\n", __func__);
                FlexGPS_State.verX20 = 1;
                FlexGPS_MgrState = 0;
            }
            if (FlexGPS_MgrState == 10) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() $ERR FLASH ERROR: Override, allowing ROM-START\n", __func__);
                FlexGPS_MgrState = 1;
            }
            FlexGPS_PrintStats(FlexGPS_DbgFd);
            break;
        case 11:
            if (FlexGPS_BailCnt == 0) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s() $ERR Bailed out mStatus = %d\n", __func__, FlexGPS_MgrState);
                FlexGPS_PrintStats(FlexGPS_DbgFd);
            }
            if (++FlexGPS_BailCnt >= 120)
                FlexGPS_BailCnt = 0;
            if (FlexGPS_MgrHold == 0)
                FlexGPS_MgrState = 6;
            break;
        case 1:
            if (FlexGPS_Prepare() == 0)
                FlexGPS_MgrState = 2;
            else
                FlexGPS_MgrState = 1;
            break;
        case 2:
            ver = FlexGPS_getCoreVersion();
            if (ver < 300 || ver > 500) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, " $ERR: Atmel-BootSW Vers nicht feststellbar 0x%X\n", ver);
                ver = 300;
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, " $ERR: --> Weiter mit Defaultkonfiguration Vers 0x%X\n", ver);
            }
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "GPS firmware %d detectet (0x%X)\n", ver, ver);
            if (FlexGPS_State.cfgUser == 1)
                FlexGPS_State.telPerSec = 12;
            else
                FlexGPS_State.telPerSec = GpsGetUbxCyclicCount(GpsGetUbxConfigVersion(ver));
            gps = &FlexGPS_State;
            if (FlexGPS_State.telPerSec < 0)
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                          "FlexGPS $ERR Gps Ueberwachung der Zykl. Telegr per KonfigDatei deaktiviert.(0x%X) %d -> %p\n",
                          FlexGPS_State.telPerSec, ver, GpsGetUbxConfigVersion(ver));
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS expected %d cyclic ublox telegrams \n", FlexGPS_State.telPerSec);
            if (gps->cfgUser == 1) {
                GpsConfAdapt_SetMode(gps->cfgUserVersion + 61);
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "GPS config - use user config file\n", ret, ret);
            } else {
                ret = GpsConfAdapt_SetBaudrate(ver);
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "GPS config - use static version (Fw%d)\n", ret);
                if (ret != ver) {
                    if (ret == -1) {
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                                  "$ERR: *** FlexGPS_Man. FlexGPS_Config: NavLibs konnten Konfig f\374r Atmel Firmware %d nicht finden - return %d\n",
                                  ver, ret);
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                                  "$ERR: *** ... FlexGPS_Config: Es wurde keine Konfiguration an den GPS gesendet!\n");
                    } else {
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                                  "$ERR: *** FlexGPS_Man. FlexGPS_Config: NavLibs haben andere Konfig f\374r Atmel Firmware %d verwendet - return %d Kann nicht auftreten!\n",
                                  ver, ret);
                    }
                    FlexGPS_MgrState = 2;
                    break;
                }
            }
            FlexGPS_ReadConfigVersion();
            FlexGPS_MgrState = 3;
            break;
        case 3:
            ret = FlexGPS_Telegramm_observe(3);
            FlexGPS_PrintStats(FlexGPS_DbgFd);
            if (FlexGPS_State.mode == 6) {
                if (FlexGPS_StartAntennaThread() != 0)
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                              "$ERR: *** FlexGPS_Man. FlexGPS_Telegramm_observe State %d, can not create antenna state thread\n",
                              3);
                else
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_Man. create antenna state thread\n", 3);
            }
            if (ret == 0) {
                FlexGPS_MgrState = 4;
            } else if (ret == 3) {
                if (FlexGPS_BailCnt == 0) {
                    FlexGPS_BailCnt = 1;
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                              "$ERR: *** FlexGPS_Man. FlexGPS_Telegramm_observe State %d aufgerufen - return %d\n", 3,
                              ret);
                }
                FlexGPS_MgrState = ret;
            } else {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                          "$ERR: *** FlexGPS_Man. FlexGPS_Telegramm_observe State %d aufgerufen - unexpected return %d\n",
                          3, ret);
                FlexGPS_MgrState = 0;
            }
            break;
        case 4:
            ret = FlexGPS_Telegramm_observe(4);
            if (ret != 0) {
                FlexGPS_MgrState = 6;
                break;
            }
            if (FlexGPS_State.updMode == 1) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS_Man. \334bergang RUN -> RESET f\374r Update\n");
                FlexGPS_State.startTime = FlexGPS_Timestamp();
                FlexGPS_UpdTimeout = FlexGPS_State.startTime + 24000;
                FlexGPS_State.restartCnt = 0;
                FlexGPS_State.updResult = -1;
                FlexGPS_State.verX20 = 1;
                ret = FlexGPS_ChangeGPS_SIO_Timing(FlexGPS_State.sioFd, 1);
                if (ret != 0)
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_Man. $ERR: FlexGPS_ChangeGPS_SIO_Timing ret = %d\n", ret);
                FlexGPS_MgrState = 0;
            }
            if (FlexGPS_MgrHold == 0) {
                if (FlexGPS_State.x16c == 1 || FlexGPS_State.x16c == 2) {
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                              "FlexGPS_Man. devctl called to reset GPS - %d Resets up to now, ts = %lu\n",
                              FlexGPS_State.resetCnt, FlexGPS_Timestamp());
                    FlexGPS_State.resetCnt++;
                    FlexGPS_MgrState = 0;
                } else {
                    FlexGPS_MgrState = 6;
                }
            }
            break;
        case 6:
            if (ret == 1) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                          "$ERR: *** FlexGPS_Man. da Diskrepanz Ubx Telegramm Anzahl HW reseten - %d Resets up to now, ts = %lu\n",
                          FlexGPS_State.resetCnt, FlexGPS_Timestamp());
                FlexGPS_State.resetCnt++;
                FlexGPS_State.x16c = 0;
                FlexGPS_MgrState = 0;
            } else if (ret == 0) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                          "$ERR: *** FlexGPS_Man. evtl. Timestamp entfallen HW reseten - %d Resets up to now, ts = %lu\n",
                          FlexGPS_State.resetCnt, FlexGPS_Timestamp());
                FlexGPS_State.resetCnt++;
                FlexGPS_MgrState = 0;
            } else if (FlexGPS_MgrHold == 0) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                          "$ERR: *** FlexGPS_Man. devctl called to reset GPS - %d Resets up to now, ts = %lu\n",
                          FlexGPS_State.resetCnt, FlexGPS_Timestamp());
                FlexGPS_State.resetCnt++;
                FlexGPS_MgrState = 0;
            } else {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "$ERR: *** FlexGPS_Man. unkown Error %d - Reset requested\n", ret);
                FlexGPS_MgrState = 0;
            }
            break;
        case 5:
            FlexGPS_MgrState = 5;
            break;
        default:
            FlexGPS_MgrState = 0;
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "$ERR: *** FlexGPS_Man. > default < ");
            break;
        }
        if (FlexGPS_State.drvState != FlexGPS_MgrState)
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "%s() Statechange - '%s' (%d) -> '%s' (%d)\n", __func__,
                      FlexGPS_StateName(FlexGPS_State.drvState), FlexGPS_State.drvState,
                      FlexGPS_StateName(FlexGPS_MgrState), FlexGPS_MgrState);
    }
}

int FlexGPS_show_Navlibs_Version(int fd)
{
    if (fd != 0) {
        DbgLvlOut(fd, DbgLvlInfo + 2, "flexgps uses NavLibs Version %s %s\n", NavLibs_Sensors_getVersion(),
                  NavLibs_Sensors_getDate());
        DbgLvlOut(fd, DbgLvlInfo + 2, "flexgps uses NavLibs Version %s %s\n", NavLibs_Util_getVersion(),
                  NavLibs_Util_getDate());
        return 0;
    }
    DbgLvlOut(1, DbgLvlInfo + 3, "Flexgps $ERR: FlexGPS_show_Navlibs_Version aufruf mit ungueltigen Fd\n");
    return 0;
}

int FlexGPS_Dummy(void)
{
    return 0;
}

int FlexGPS_getPublicDrvState(void)
{
    int ret = 0;

    if (FlexGPS_MgrState == 0 || FlexGPS_MgrState == 1 || FlexGPS_MgrState == 2 || FlexGPS_MgrState == 3 ||
        FlexGPS_MgrState == 7 || FlexGPS_MgrState == 10 || FlexGPS_MgrState == 12) {
        ret = 0;
    } else if (FlexGPS_MgrState == 4) {
        ret = (FlexGPS_State.verX1c == FlexGPS_State.verX20) ? 4 : 3;
    } else if (FlexGPS_MgrState == 5 || FlexGPS_MgrState == 8 || FlexGPS_MgrState == 9 || FlexGPS_MgrState == 13) {
        ret = 5;
    } else if (FlexGPS_MgrState == 6) {
        ret = 1;
    } else if (FlexGPS_MgrState == 11) {
        ret = 2;
    }
    return ret;
}

int FlexGPS_TestSuite(void)
{
    struct FlexGPS_StoerGen cmd;
    int fd;
    int ret;

    fd = open("/FlexGPS/Data", O_WRONLY, 0);
    if (fd == -1)
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_TestSuite(): $ERR: GPS-Treiber %s kann nicht ge\366ffnet werden.errno = %d\n",
                  "/FlexGPS/Data", errno);
    cmd.cmd = 1;
    cmd.cnt = 2;
    cmd.val = 120;
    ret = ioctl(fd, 0xc0040514, &cmd);
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_Drv FLEXGPS_IOCTL_STOERGENERATOR = %u", ret);
    return 0;
}

void doSelectRead(int fd)
{
    char buf[1024];
    fd_set rfds;
    struct timeval tv;
    int n;

    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "doSelectRead \n");
    FD_ZERO(&rfds);
    FD_SET(fd, &rfds);
    tv.tv_sec = 15;
    tv.tv_usec = 0;
    while (1) {
        switch (select(fd + 1, &rfds, NULL, NULL, &tv)) {
        case -1:
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "select return -1");
            return;
        case 0:
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "select return with time out");
            break;
        default:
            if (FD_ISSET(fd, &rfds)) {
                n = read(fd, buf, sizeof(buf));
                if (n == -1) {
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Error read - [%d] %s", errno, strerror(errno));
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "select - Error read - [%d] %s", errno, strerror(errno));
                } else {
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo, "GPSread ts=%d %db\n", FlexGPS_Timestamp_Cb(), n);
                    buf[n] = 0;
                    if (n != 0) {
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo, "\nGPS DATA: ts=%d %s\n\n", FlexGPS_Timestamp_Cb(), buf);
                        GpsDecAdapt_Decode((unsigned char *)buf, n);
                    }
                }
            }
            break;
        }
    }
}

void FlexGPS_RxTask(int mode)
{
    char buf[56];
    struct sched_param param;
    struct timespec ts;
    int policy;
    int n;
    unsigned short fd;
    short len;
    int i;
    const char *name;

    ts.tv_sec = 0;
    ts.tv_nsec = 3000000;
    nanosleep(&ts, NULL);
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Start FlexGPS: Rx-Task (Modus = %d)", mode);
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, " von Task (TID=%p) %s \n", 0, "<QNX todo>");
    pthread_getschedparam(pthread_self(), &policy, &param);
    if (policy == SCHED_RR)
        name = "SCHED_RR";
    else if (policy == SCHED_FIFO)
        name = "SCHED_FIFO";
    else if (policy == SCHED_OTHER)
        name = "SCHED_OTHER";
    else
        name = "unknown";
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "thread %x policy: '%s', priority: %d\n", pthread_self(), name,
              param.sched_priority);
    fd = FlexGPS_State.sioFd;
    if (fd == 0)
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS / Receive Task $ERR: Falscher Filedesciptor %d!\n", fd);
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS RxTask wait 4 Manager GPS-Reset Rdy\n");
    while (!(FlexGPS_State.resetFlags & 1)) {
        ts.tv_sec = 0;
        ts.tv_nsec = 2000000;
        nanosleep(&ts, NULL);
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS RxTask running\n");
    if (ioctl(fd, FIONREAD, &n) == -1) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Problem $ERR p: %d %d FD= %d AnzZeich %d -> 0\n", -1, errno, fd, n);
        n = 0;
    } else {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS Rx-Task nach SIO-Reset %d Zeichen in SIO(erwarte 0)\n", n);
    }
    if (FlexGPS_State.mode == 6) {
        doSelectRead(fd);
        return;
    }
    for (;;) {
        FlexGPS_TxCaller++;
        if ((n = tcischars(fd)) == -1) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Problem $ERR p: %d %d -> '%s' FD= %d AnzZeich %d -> 0\n", -1, errno,
                      strerror(errno), fd, n);
            n = 0;
        }
        if (n <= 0) {
            ts.tv_sec = 0;
            ts.tv_nsec = 16000000;
            nanosleep(&ts, NULL);
            if (ioctl(fd, FIONREAD, &n) == -1) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Problem 2 $ERR: %d %d FD= %d AnzZeich %d -> 0\n", -1, errno, fd, n);
                n = 0;
            } else if (n <= 0) {
                n = 1;
                if (FlexGPS_Timestamp_Cb != NULL)
                    FlexGPS_LastNmeaTs = FlexGPS_Timestamp_Cb();
            }
        }
        if (n > 54)
            len = 55;
        else
            len = n;
        if (len <= 0)
            continue;
        n = read(fd, buf, len);
        if (n <= 0) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS-Rx $ERR:%d, errno=%d, FD = %d\n", n, errno, fd);
            n = 0;
            continue;
        }
        if (!(FlexGPS_State.resetFlags & 1)) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "$ERR FlexGPS_FLAG_RX_SCHLEIFE_LAEUFT blockiert.\n");
            while (!(FlexGPS_State.resetFlags & 1)) {
                n = 0;
                ts.tv_sec = 0;
                ts.tv_nsec = 16000000;
                nanosleep(&ts, NULL);
            }
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "$ERR FlexGPS_FLAG_RX_SCHLEIFE_LAEUFT wieder freigegeben.\n");
        }
        FlexGPS_State.sioCnt += n;
        FlexGPS_State.sioSinceTel += n;
        if (FlexGPS_State.updMode == 2) {
            buf[n] = 0;
            if (n == 1)
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, " RxUpd: 0x%02X\n", (unsigned char)buf[0]);
            else
                FlexGPS_HexDump((int)buf, n, 0, "RxU", FlexGPS_DbgFd);
        }
        n = FlexGPS_GPS_TestStoergenRxModifiz(buf, n, 55);
        if (FlexGPS_DbgRxBuf != 0 && FlexGPS_State.updMode != 2) {
            for (i = 0; i < n; i++) {
                if ((unsigned int)FlexGPS_RxCount > 399)
                    break;
                FlexGPS_DbgRxBuf[FlexGPS_RxCount] = buf[i];
                FlexGPS_RxCount++;
            }
            if ((unsigned int)FlexGPS_RxCount > 399 && FlexGPS_State.noRxElemCnt <= 14) {
                if ((n = DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                                   "FlexGPS $ERR Zu viele Zeichen, ohne da\337 ein Telegramm erkannt wurde: %u niTeleQu %u\n",
                                   FlexGPS_RxCount, FlexGPS_State.noRxElemCnt)) != 0)
                    FlexGPS_HexDump((int)FlexGPS_DbgRxBuf, FlexGPS_RxCount, 0, "QER", FlexGPS_DbgFd);
                FlexGPS_RxCount = 0;
            }
        }
        GpsDecAdapt_Decode((unsigned char *)buf, n);
    }
}

int SetFlexGPS_Managerstate_from_driver(int req, unsigned int data)
{
    int ret = 0;

    switch (FlexGPS_MgrState) {
    case 4:
        if (req != 0)
            break;
        if (data > 3) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Error device does not support the command - resettype [%d] invalid ", data);
            ret = 22;
        } else if (FlexGPS_State.mode == 6 && data == 1) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Error device does not support the command - resettype [%d]", data);
            ret = 22;
        } else {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "GPS reset request from external - resettype [%d]", data);
            FlexGPS_State.x16c = data;
            FlexGPS_MgrHold = 0;
        }
        break;
    case 11:
        if (req == 0) {
            if (data == 0) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "GPS HW reset request from external during state HW_DEFECT\n");
                FlexGPS_State.x16c = 0;
                FlexGPS_MgrHold = 0;
            } else {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "GPS reset request from external - resettype [%d]", data);
                FlexGPS_State.x16c = data;
                FlexGPS_MgrHold = 0;
            }
        } else {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                      "ERROR SetFlexGPS_Managerstate_from_driver - driver not in state RUN, req. state [%d,] data %d", req,
                      data);
            ret = 11;
        }
        break;
    }
    return ret;
}

int FlexGPS_setUpdateBaudrate(int baud)
{
    if (baud == 9600 || baud == 19200 || baud == 38400 || baud == 57600 || baud == 115200) {
        FlexGPS_State.updBaudrate = baud;
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "specified GPS update baudrate is %dbaud", baud);
    } else {
        FlexGPS_State.updBaudrate = 115200;
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "specified GPS update baudrate invalid - default value %dbaud will be used",
                  115200);
    }
    return 0;
}

void *FlexGPSExtAntennaStateThread(void *arg)
{
    char tel[64];
    struct timespec ts;
    int last;
    int cnt = 0;
    int st;

    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, " FlexGPSExtAntennaStateThread thread is %d\n", pthread_self());
    last = 1;
    for (;;) {
        cnt++;
        st = GPS_GetExt_GPSAntState(0);
        if (st == -1)
            FlexGPS_State.extAntState = 1;
        else
            FlexGPS_State.extAntState = st;
        st = FlexGPS_State.extAntState;
        if (st == 4)
            strcpy(tel, "GPTXT,01,01,02,ANTSTATUS=OPEN*2B");
        else if (st == 3)
            strcpy(tel, "GPTXT,01,01,02,ANTSTATUS=SHORT*6D");
        else if (st == 2)
            strcpy(tel, "GPTXT,01,01,02,ANTSTATUS=OK*3B");
        else {
            strcpy(tel, "GPTXT,01,01,02,ANTSTATUS=DONTKNOW*xx");
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, " ExtAntennestate is %s\n", tel);
        }
        st = FlexGPS_State.extAntState;
        if (last != st || cnt == 10) {
            last = st;
            cnt = 0;
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo, " ExtAntennestate telegramm is %s\n", tel);
            FlexGPS_NMEA_TelegrammEmpfangen(0, tel, strlen(tel) + 1);
        }
        ts.tv_sec = 1;
        ts.tv_nsec = 0;
        nanosleep(&ts, NULL);
    }
}

unsigned long FlexGPS_rand(void)
{
    unsigned long r = FlexGPS_Seed;
    unsigned long x = (r >> 1) | (r << 31);
    unsigned long y;

    y = x + ((x & 0xff0000) >> 16);
    y -= ((y >> 8) & 0xff) << 16;
    FlexGPS_Seed = y;
    return r;
}

void FlexGPS_srand(unsigned long x)
{
    unsigned long y;

    x = (x >> 1) | (x << 31);
    y = x + ((x & 0xff0000) >> 16);
    y -= ((y >> 8) & 0xff) << 16;
    FlexGPS_Seed = y;
}

short FlexGPS_ReadConfigFile(FILE *f)
{
    unsigned char *start;
    int c = 0;
    unsigned int s;
    unsigned int r;

    FlexGPS_State.cfgUser = 0;
    start = malloc(0x1000);
    FlexGPS_State.cfgBuf = start;
    if (start == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR (0x%X -> %s) GPS config file memory allocate %dbytes\n", errno,
                  strerror(errno), 0x1000);
        return -1;
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS GPS config file allocate (0x%X , %dbytes )\n", start, 0x1000);
    if (f != NULL) {
        FlexGPS_Seed = 0xff1cf1e3;
        while (!feof(f)) {
            c = fgetc(f);
            if (feof(f)) {
                FlexGPS_State.cfgLen = FlexGPS_State.cfgBuf - start;
                FlexGPS_State.cfgBuf = start;
                if (FlexGPS_State.cfgLen <= 0x1000) {
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS GPS config dyn. file size %dbytes - OK!\n",
                              FlexGPS_State.cfgLen);
                    if (_strnicmp("#!14!GPS-ATMEL-CONFIG", (char *)FlexGPS_State.cfgBuf, 21) != 0) {
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR: GPS config, checked Id does not match !!! \n");
                        FlexGPS_State.cfgUser = 0;
                    } else {
                        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS GPS config, checked Id match ! \n");
                        FlexGPS_State.cfgUser = 1;
                    }
                } else {
                    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                              "FlexGPS $ERR: GPS config file size nOK, decoded %dbytes (%dbytes exp.)\n",
                              FlexGPS_State.cfgLen, 0x1000);
                    FlexGPS_State.cfgUser = 0;
                }
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1,
                          "FlexGPS GPS config file header: %c%c%c%c ConfVer. %c%c%c%c%c FWVer %c%c%c Date "
                          "%c%c%c%c%c%c%c%c%c%c zyklT. %c%c HW: %c%c%c%c PId: %c%c%c%c%c%c\n",
                          FlexGPS_State.cfgBuf[0], FlexGPS_State.cfgBuf[1], FlexGPS_State.cfgBuf[2], FlexGPS_State.cfgBuf[3],
                          FlexGPS_State.cfgBuf[22], FlexGPS_State.cfgBuf[23], FlexGPS_State.cfgBuf[24],
                          FlexGPS_State.cfgBuf[25], FlexGPS_State.cfgBuf[26], FlexGPS_State.cfgBuf[28],
                          FlexGPS_State.cfgBuf[29], FlexGPS_State.cfgBuf[30], FlexGPS_State.cfgBuf[32],
                          FlexGPS_State.cfgBuf[33], FlexGPS_State.cfgBuf[34], FlexGPS_State.cfgBuf[35],
                          FlexGPS_State.cfgBuf[36], FlexGPS_State.cfgBuf[37], FlexGPS_State.cfgBuf[38],
                          FlexGPS_State.cfgBuf[39], FlexGPS_State.cfgBuf[40], FlexGPS_State.cfgBuf[41],
                          FlexGPS_State.cfgBuf[46], FlexGPS_State.cfgBuf[47], FlexGPS_State.cfgBuf[49],
                          FlexGPS_State.cfgBuf[50], FlexGPS_State.cfgBuf[51], FlexGPS_State.cfgBuf[52],
                          FlexGPS_State.cfgBuf[54], FlexGPS_State.cfgBuf[55], FlexGPS_State.cfgBuf[56],
                          FlexGPS_State.cfgBuf[57], FlexGPS_State.cfgBuf[58], FlexGPS_State.cfgBuf[59]);
                FlexGPS_State.cfgBuf = start;
                break;
            }
            s = FlexGPS_Seed;
            r = (s >> 1) | (s << 31);
            unsigned int y = r + ((r & 0xff0000) >> 16);
            FlexGPS_Seed = y - (((y >> 8) & 0xff) << 16);
            *FlexGPS_State.cfgBuf++ = c ^ s;
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo, "%c", c ^ s);
            c = 0;
        }
    } else {
        free(FlexGPS_State.cfgBuf);
        return -1;
    }
    return c;
}

int initFlexGPS(int fd, int (*setBootMode)(int), int (*resetCb)(int), int x160, FILE *cfg)
{
    pthread_attr_t mgrAttr;
    pthread_attr_t rxAttr;
    int mode;
    int i;
    int r;
    struct FlexGPS_QElem *e;

    mode = FlexGPS_State.mode;
    memset(&FlexGPS_State, 0, 0x1c8);
    FlexGPS_State.telPerSec = -1;
    FlexGPS_State.mode = mode;
    FlexGPS_State.sioFd = fd;
    FlexGPS_State.baud = 57600;
    FlexGPS_State.parity = 'N';
    FlexGPS_State.resetCb = resetCb;
    FlexGPS_State.x16c = 0;
    FlexGPS_State.resetFlags &= ~1;
    FlexGPS_State.x160 = x160;
    if (mode == 6)
        FlexGPS_State.verX20 = 1;
    else
        FlexGPS_State.verX20 = 2;
    FlexGPS_State.setBootMode = setBootMode;
    FlexGPS_State.sioCnt = 0;
    FlexGPS_State.sioSinceTel = 0;
    FlexGPS_State.sioNotInTel = 0;
    FlexGPS_State.decoderCnt = 0;
    FlexGPS_State.txCnt = 0;
    FlexGPS_State.unknownNmeaCnt = 0;
    FlexGPS_State.deintTooFew = 0;
    FlexGPS_State.deintTooMany = 0;
    FlexGPS_State.x7c = -2;
    FlexGPS_State.hwStatusValid = 0;
    FlexGPS_State.antState = 0;
    FlexGPS_State.nmeaCnt = 0;
    FlexGPS_State.ubxCnt = 0;
    FlexGPS_State.qElemCnt = 0;
    FlexGPS_State.rxQueue = 0;
    FlexGPS_State.noRxElemCnt = 0;
    FlexGPS_State.updMode = 0;
    FlexGPS_State.updBaudrate = 115200;
    pthread_mutex_lock(&FlexGPS_VersionMutex);
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Reset all detect GPS ID's in FlexGPS_ResetAutoDetectionInfo()\n");
    FlexGPS_State.model = 0;
    FlexGPS_State.verX1c = 0;
    FlexGPS_State.verX18 = 0;
    FlexGPS_State.verValid = 0;
    FlexGPS_DetectState = 0;
    pthread_mutex_unlock(&FlexGPS_VersionMutex);
    if (cfg != NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS GPS config file present\n");
        FlexGPS_ReadConfigFile(cfg);
    } else {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS No GPS config file GPS_ConfigFileHandle = NULL\n");
        FlexGPS_State.cfgUser = 0;
    }
    for (i = 0; i < 90; i++) {
        e = FlexGPS_QueueElementCreate(0, 600);
        if (e == NULL) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR Kann Rx QueueElement Nr %d nicht anlegen -> Abort\n", i);
            return -1;
        }
        if (i == 0)
            FlexGPS_State.rxQueue = e;
    }
    r = FlexGps_NavLibUpdaterAdapt_init();
    if (r != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR FlexGps_NavLibUpdaterAdapt_init ret = %d -> Abort\n", r);
        return -1;
    }
    FlexGPS_DbgRxBuf = malloc(400);
    if (FlexGPS_DbgRxBuf == NULL)
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR Kann Debugspeicher nicht allozieren errno %d\n", errno);
    FlexGPS_RxCount = 0;
    FlexGPS_RxErrState = 0;
    FlexGPS_StoerGen_Cmd.cmd = 0;
    if (pthread_attr_init(&mgrAttr) != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR on pthread_attr_init errno=- %d - %s\n", errno, strerror(errno));
        return 1;
    }
    if (pthread_attr_setinheritsched(&mgrAttr, PTHREAD_INHERIT_SCHED) != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR on pthread_attr_setinheritsched errno=- %d - %s\n", errno,
                  strerror(errno));
        return 1;
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Creating Manager Thread with PTHREAD_INHERIT_SCHED\n");
    if (pthread_attr_setdetachstate(&mgrAttr, PTHREAD_CREATE_DETACHED) != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR on pthread_attr_setdetachstate errno=- %d - %s\n", errno, strerror(errno));
        return 1;
    }
    if (pthread_create(NULL, &mgrAttr, FlexGPS_Manager, NULL) != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "vdev-flexpgs: $ERR on pthread_create - %d - %s\n", errno, strerror(errno));
        return 1;
    }
    if (pthread_attr_init(&rxAttr) != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR on pthread_attr_init errno=- %d - %s\n", errno, strerror(errno));
        return 1;
    }
    if (pthread_attr_setinheritsched(&rxAttr, PTHREAD_INHERIT_SCHED) != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR on pthread_attr_setinheritsched errno=- %d - %s\n", errno,
                  strerror(errno));
        return 1;
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Creating Rx Thread with PTHREAD_INHERIT_SCHED\n");
    if (pthread_attr_setdetachstate(&rxAttr, PTHREAD_CREATE_DETACHED) != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS $ERR on pthread_attr_setdetachstate errno=- %d - %s\n", errno, strerror(errno));
        return 1;
    }
    if (pthread_create(NULL, &rxAttr, FlexGPS_RxTask, NULL) != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "vdev-flexpgs: $ERR on pthread_create - %d - %s\n", errno, strerror(errno));
        return 1;
    }
    return 0;
}
