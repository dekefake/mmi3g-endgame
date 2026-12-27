#include <errno.h>
#include <fcntl.h>
#include <string.h>
#include <unistd.h>
#include <sys/syspage.h>
#include <sys/neutrino.h>
#include <inttypes.h>
#include "flexgps.h"

static char GPS_ResetDone = 0;
static volatile struct qtime_entry *qt_cache = NULL;
static unsigned long hiResDiv = 0;

int GPS_ResetPinActivate(int on)
{
    int fd;
    int retry;
    char c;

    if (FlexGPS_State.mode != 6) {
        fd = open("/dev/sysregs/GpsReset", O_RDWR, 0);
        if (fd == -1) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s error on open FPGA-Pintreiber %s : errno = %d -> %s\n",
                      __func__, "/dev/sysregs/GpsReset", errno, strerror(errno));
            return -1;
        }
        if (on == 1) {
            retry = 3;
            c = 1;
            while (write(fd, &c, 1) != 1) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s error writing to dev-sysregs %s : errno = %d -> %s\n",
                          __func__, "/dev/sysregs/GpsReset", errno, strerror(errno));
                if (retry <= 0)
                    break;
                retry--;
            }
            if (GPS_ResetDone == 0)
                GPS_ResetDone = 1;
            else
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s additionally reset Gps receiver\n", __func__);
        } else {
            c = 0;
            retry = 3;
            while (write(fd, &c, 1) != 1) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s error writing to dev-sysregs %s : errno = %d -> %s\n",
                          __func__, "/dev/sysregs/GpsReset", errno, strerror(errno));
                if (retry <= 0)
                    break;
                retry--;
            }
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s - !!! Atmel wieder aus dem Reset nehmen\n", __func__);
        }
        close(fd);
    }
    return 0;
}

int GPS_SetGPSBootMode(int mode)
{
    int fd;
    char c;

    if (FlexGPS_State.mode != 6) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGps start GPS_SetGPSBootMode Mode %d (0=ROM 1=Flash 2=CHECKDEV)\n", mode);
        fd = open("/dev/sysregs/GpsRom", O_RDWR, 0);
        if (fd == -1) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s error on open FPGA-Pintreiber %s : errno = %d -> %s\n",
                      __func__, "/dev/sysregs/GpsRom", errno, strerror(errno));
            return -1;
        }
        if (mode == 1) {
            c = 0;
            write(fd, &c, 1);
        } else if (mode == 0) {
            c = 1;
            write(fd, &c, 1);
        }
        close(fd);
    }
    return 0;
}

unsigned int TimeAccess_GetTime(unsigned int div)
{
    uint64_t t1, t2, now;
    volatile struct qtime_entry *qt = qt_cache;

    if (qt == 0) {
        qt = qt_cache = SYSPAGE_ENTRY(qtime);
        if (qt == 0)
            return 0;
    }
    do {
        t1 = qt->nsec;
        t2 = qt->nsec;
    } while (t2 != t1);
    if (qt->nsec_inc == 0 || t1 == (uint64_t)-1) {
        if (ClockTime_r(CLOCK_REALTIME, 0, &now) != 0)
            return 0;
        t1 = now;
    }
    return (unsigned int)(t1 / div);
}

unsigned int TimeAccess_GetTime10ms(void)
{
    return TimeAccess_GetTime(10000000);
}

unsigned int TimeAccess_HiResTim(void)
{
    uint64_t cc;

    if (hiResDiv == 0) {
        struct qtime_entry *qt = SYSPAGE_ENTRY(qtime);

        hiResDiv = ((qt->cycles_per_sec >> 30) + 500000) / 1000000;
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, " init HiResTim: %lu, %llu, %lu\n", hiResDiv, qt->cycles_per_sec,
                  qt->timer_rate);
    }
    cc = ClockCycles();
    return (cc >> 30) / hiResDiv;
}

int TimeAccess_Info(int fd, const char *who)
{
    volatile struct qtime_entry *qt = SYSPAGE_ENTRY(qtime);

    DbgLvlOut(fd, DbgLvlInfo + 1, "TimeAccess_Info() liest SystemPage f\374r %s\n", who);
    DbgLvlOut(fd, DbgLvlInfo + 1, " Inkrement per Timerinterrupt %8lu ns\n", qt->nsec_inc);
    DbgLvlOut(fd, DbgLvlInfo + 1, " TimerRate                    %8lu / s\n", qt->timer_rate);
    DbgLvlOut(fd, DbgLvlInfo + 1, " TimerExponent                %8ld\n", qt->timer_scale);
    DbgLvlOut(fd, DbgLvlInfo + 1, " T = TimerRate * 10^TimerExponent\n");
    DbgLvlOut(fd, DbgLvlInfo + 1, " TimerReload                  %8lu Ticks\n", qt->timer_load);
    DbgLvlOut(fd, DbgLvlInfo + 1, " ClockCycles() Wert           %8llu * 2^32 / s\n", qt->cycles_per_sec >> 32);
    DbgLvlOut(fd, DbgLvlInfo + 1, " Epoche (erwartet 1970)       %8lu \n", qt->epoch);
    return 0;
}

short GPS_GetExt_GPSAntState(void)
{
    int ret = 0;
    unsigned char antOpen = 0;
    unsigned char antShort = 1;
    unsigned char c;
    int fd;
    int n;

    if (FlexGPS_State.mode == 6) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGps get GPS antenna state from ext.\n");
        fd = open("/dev/sysregs/GPS_ANTO", O_RDWR, 0);
        if (fd == -1) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s error on open FPGA-Pintreiber %s : errno = %d -> %s\n", __func__, "/dev/sysregs/GPS_ANTO", errno, strerror(errno));
            ret = -1;
        } else {
            n = read(fd, &c, 1);
            if (n == -1) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s error on read FPGA-Pintreiber %s %dbytes : errno = %d -> %s\n",
                          __func__, "/dev/sysregs/GPS_ANTO", n, errno, strerror(errno));
                ret = -1;
            } else {
                antOpen = c;
            }
            close(fd);
        }
        fd = open("/dev/sysregs/GPS_ANTS", O_RDWR, 0);
        if (fd == -1) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s error on open FPGA-Pintreiber %s : errno = %d -> %s\n", __func__, "/dev/sysregs/GPS_ANTS", errno, strerror(errno));
            ret = -1;
        } else {
            n = read(fd, &c, 1);
            if (n == -1) {
                DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "%s error on read FPGA-Pintreiber %s %dbytes : errno = %d -> %s\n",
                          __func__, "/dev/sysregs/GPS_ANTS", n, errno, strerror(errno));
                ret = -1;
            } else {
                antShort = c;
            }
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Ext GPS State pins ant_open=%d ant_short=%d\n", antOpen, antShort);
            close(fd);
            if (ret != -1) {
                if (antOpen == 0 && antShort == 0)
                    ret = GPS_ANTSTATUS_SHORT;
                else if (antOpen == 1 && antShort == 0)
                    ret = GPS_ANTSTATUS_OK;
                else if (antOpen == 1 && antShort == 1)
                    ret = GPS_ANTSTATUS_OPEN;
                else
                    ret = GPS_ANTSTATUS_DONTKNOW;
            }
        }
    }
    return ret;
}
