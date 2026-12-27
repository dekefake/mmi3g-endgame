#include <devctl.h>
#include <stdarg.h>
#include <fcntl.h>
#include <string.h>
#include <unistd.h>
#include <sys/dcmd_chr.h>
#include <errno.h>
#include <termios.h>
#include <stdio.h>
#include "flexgps.h"
#include "hblog.h"

int gpsSioOpen(const char *name)
{
    struct _ttyinfo info = { 0 };
    int fd;
    int ret;

    if (name == NULL) {
        hb_error("vdev-flexpgs: Error unable to open Gps sio - invalid path name %s", name);
        return -1;
    }
    if (access(name, F_OK) != 0) {
        hb_error("vdev-flexpgs: Error unable to open Gps sio - device %s not exist", name);
        return -1;
    }
    fd = open(name, O_RDWR, 0);
    if (fd == -1 || fd == 0) {
        hb_error("vdev-flexpgs: Error Unable to open Gps serial port %s", name);
        return -1;
    }
    ret = devctl(fd, DCMD_CHR_TTYINFO, &info, sizeof(info), NULL);
    if (ret == 0) {
        if (info.opencount > 1) {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "vdev-flexpgs: $ERR Gps sio %s in use - %d clients connected\n",
                      info.ttyname, info.opencount);
            return -1;
        }
    } else {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "vdev-flexpgs: $ERR on devctl DCMD_CHR_TTYINFO: %s\n", strerror(ret));
    }
    if (isatty(fd) == 0) {
        hb_error("vdev-flexpgs: Error gpsFd = %d is not associated with a terminal", fd);
        return -1;
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "vdev-flexpgs: gpsFd = %d is associated with a terminal\n", fd);
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "vdev-flexpgs: Gps sio open on %s - GPS_SIO_Fd = %d\n", name, fd);
    return fd;
}

int gpsSetRawMode(int fd, int vmin, int vtime)
{
    struct termios t;
    int err;

    if (tcgetattr(fd, &t) != 0) {
        err = errno;
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "gpsSetRawMode: Failed tcgetattr err=%d - %s\n", err, strerror(err));
        return err;
    }
    t.c_cc[VMIN] = vmin;
    t.c_cc[VTIME] = vtime;
    t.c_iflag &= ~0x3502;
    t.c_oflag &= ~4;
    t.c_cflag &= ~3;
    t.c_lflag &= ~0x8a7b;
    t.c_oflag &= ~1;
    if (tcsetattr(fd, TCSANOW, &t) != 0) {
        err = errno;
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "gpsSetRawMode: Failed tcsetattr err=%d - %s\n", err, strerror(err));
        return err;
    }
    return 0;
}

int gpsSetBaudrate(int fd, int dbgfd, speed_t baud, char parity)
{
    struct termios t;
    int ret;
    speed_t ispeed;
    speed_t ospeed;

    ret = tcgetattr(fd, &t);
    if (ret != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "gpsSetBaudrate: Failed tcgetattr err=%d - %s\n", ret, strerror(errno));
        return -1;
    }
    ispeed = cfgetispeed(&t);
    ospeed = cfgetospeed(&t);
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "gpsSetBaudrate: Current Input baud: %ld Output baud: %ld\n", ispeed, ospeed);
    if (cfsetispeed(&t, baud) == -1)
        DbgLvlOut(dbgfd, DbgLvlInfo + 1, "gpsSetBaudrate: Failed to configure input speed in fd [%d] value [%ld]\n",
                  fd, baud);
    if (cfsetospeed(&t, baud) == -1)
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "gpsSetBaudrate: Failed to configure output speed in fd [%d] value [%ld]\n",
                  fd, baud);
    ret = tcsetattr(fd, TCSADRAIN, &t);
    if (ret != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "gpsSetBaudrate: Failed tcsetattr err=%d - %s\n", ret, strerror(errno));
        return -1;
    }
    ret = tcgetattr(fd, &t);
    if (ret != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "gpsSetBaudrate: Failed tcgetattr err=%d - %s\n", ret, strerror(errno));
        return -1;
    }
    ispeed = cfgetispeed(&t);
    ospeed = cfgetospeed(&t);
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "gpsSetBaudrate: new     Input baud: %ld Output baud: %ld\n", ispeed, ospeed);
    return 0;
}

int gpsDevCreate(int fd, int dbgfd)
{
    struct termios t;
    int br;
    int ret;

    br = gpsSetBaudrate(fd, dbgfd, 57600, 'N');
    ret = tcgetattr(fd, &t);
    if (ret != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "gpsDevCreate: Failed tcsetattr err=%d - %s\n", br, strerror(errno));
        return -1;
    }
    t.c_cflag = 0x8b0;
    errno = ret;
    if (tcsetattr(fd, TCSADRAIN, &t) != 0) {
        printf("gpsDevCreate: Failed tcsetattr err=%d - %s\n", br, strerror(errno));
        return -1;
    }
    if (gpsSetRawMode(fd, 16, 1) != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "Error set gpsSetRawMode error %d\n");
        return -1;
    }
    return 0;
}

int FlexGPS_ChangeGPS_SIO_Timing(int fd, int fast)
{
    int min = 16;
    int time = 1;

    if (fast != 0) {
        min = 1;
        time = 0;
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "ChangeGPS_SIO_Timing: Min = %d, Time = %d\n", min, time);
    return gpsSetRawMode(fd, min, time);
}

void FlexGPS_ChangeGPS_SIO_Baudrate(int baud, char parity)
{
    int ret;

    if (parity != 'N')
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS_ChangeGPS_SIO_Baudrate requierd parity (0x%02X)not supported\n",
                  parity);
    ret = gpsSetBaudrate(FlexGPS_State.sioFd, FlexGPS_DbgFd, baud, parity);
    if (ret != 0)
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_ChangeGPS_SIO_Baudrate gpsSetBaudrate failed error=%d\n", ret);
}

int FlexGPS_get_GPS_SIO_TxBuffSize(void)
{
    int size;
    int ret;

    ret = devctl(FlexGPS_State.sioFd, DCMD_CHR_OSSIZE, &size, sizeof(size), NULL);
    if (ret != EOK) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                  "FlexGPS_get_GPS_SIO_TxBuffSize $ERR DCMD_CHR_OSSIZE -> %d, errno=%d  SIO_FD = %d %s.\n", size, ret,
                  FlexGPS_State.sioFd, strerror(ret));
        size = ret;
    }
    return size;
}

int FlexGPS_get_GPS_SIO_TxBuffAnzZeichen(void)
{
    int size;
    int ret;

    ret = devctl(FlexGPS_State.sioFd, DCMD_CHR_OSCHARS, &size, sizeof(size), NULL);
    if (ret != EOK) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3,
                  "FlexGPS_get_GPS_SIO_TxBuffAnzZeichen $ERR DCMD_CHR_OSCHARS -> %d, errno=%d  SIO_FD = %d %s.\n", size, ret,
                  FlexGPS_State.sioFd, strerror(ret));
        size = ret;
    }
    return size;
}
