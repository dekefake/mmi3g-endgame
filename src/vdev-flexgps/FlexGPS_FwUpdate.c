#include <arpa/inet.h>
#include <errno.h>
#include <fcntl.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>
#include "flexgps.h"

struct FlexGPS_FwHeader {
    char magic[4];
    char ver[2];
    char pad6[20 - 6];
    unsigned long loaderOff;
    unsigned long loaderLen;
    char pad1c[36 - 28];
    unsigned long fwOff;
    unsigned long fwLen;
};
static int FlexGPS_FwBufReleaseCnt = 0;

void *FlexGPS_FwBuf;

int FlexGPS_ParseFwHeader(const struct FlexGPS_FwHeader *hdr, struct FlexGPS_UpdateInfo *u)
{
    const char *p;

    if (hdr == NULL || u == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "illegal header");
        return -1;
    }
    p = (const char *)hdr;
    if (p[0] != 'G' || p[1] != 'P' || p[2] != 'S' || p[3] != '3') {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "illegal header");
        return -1;
    }
    if (p[4] != 0 || p[5] != 1) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "illegal version");
        return -1;
    }
    u->pLoader = (const char *)hdr + htonl(hdr->loaderOff);
    u->loaderLen = htonl(hdr->loaderLen);
    u->pFirmware = (const char *)hdr + htonl(hdr->fwOff);
    u->firmwareLen = htonl(hdr->fwLen);
    return 0;
}

int FlexGPS_CheckOpenFile(const char *name, const char *desc, off_t *pSize)
{
    int fd;

    if (pSize == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_CheckOpenFile pFileSize initialise with null\n");
        return -1;
    }
    fd = open(name, O_RDONLY);
    if (fd == -1) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS Update $ERR (0x%X -> %s) open mit %s = %s\n", errno, strerror(errno),
                  desc, name);
        return -1;
    }
    if ((*pSize = lseek(fd, 0, SEEK_END)) == -1) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS Update $ERR (0x%X -> %s) lseek(End) mit %s (fd = %d) = %s\n", errno,
                  strerror(errno), desc, fd, name);
        return -2;
    }
    if (lseek(fd, 0, SEEK_SET) == -1) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS Update $ERR (0x%X -> %s) lseek(Anf) mit %s (fd = %d) = %s\n", errno,
                  strerror(errno), desc, fd, name);
        return -2;
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS Update lseek mit %s = %s -> %d Bytes\n", desc, name, *pSize);
    return fd;
}

int FlexGPS_initiate_GPS_Fw_Update(const char *name)
{
    struct FlexGPS_UpdateInfo info;
    off_t size;
    int fd, n, ret;

    if (name == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS_initiate_GPS_Fw_Update() $ERR kein Fw-Filename in = %s\n", name);
        return -1;
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FLEXGPS_DRV_IOCTL_FIRMWARE_UPDATE_FILE mit Upd-DB-Filename   = %s\n", name);
    fd = FlexGPS_CheckOpenFile(name, "Fw-DB-Filename", &size);
    if (fd == -1) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS Update $ERR (0x%X) open mit Fw-db-Filename = %s\n", errno, name);
        return -1;
    }
    if (size > 1000000) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS Update $ERR File zu gro\xdf  Fw-db-Filename = %s -> (%d Bytes) = %s\n",
                  name, size);
        return -3;
    }
    FlexGPS_FwBuf = malloc(size);
    if (FlexGPS_FwBuf == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS Update $ERR (0x%X -> %s) malloc mit size %d\n", errno, strerror(errno),
                  size);
        return -4;
    }
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS Update malloc GPS_Fw_db_Datei_Puffer (0x%X , %dbytes )\n", FlexGPS_FwBuf,
              size);
    n = read(fd, FlexGPS_FwBuf, size);
    if (n == -1) {
        free(FlexGPS_FwBuf);
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS Update $ERR (0x%X -> %s) read mit Filename(fd = %d) = %s; size %d\n",
                  errno, strerror(errno), fd, name, size);
        return -5;
    }
    close(fd);
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "FlexGPS Update nach read mit Filename = %s -> %d von %d Bytes gelesen.\n", name,
              n, size);
    ret = FlexGPS_ParseFwHeader(FlexGPS_FwBuf, &info);
    if (ret != 0) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "FlexGPS Update $ERR prepare_pointer (ret = %d) mit Filename '%s'; size %d\n",
                  ret, name, size);
    } else
        FlexGPS_startUpdate(&info);
    return 0;
}

void FlexGPS_ReleaseFwBuffer(void)
{
    DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Release GPS FW Buffer from memory (ptr:0x%X) %d times\n", FlexGPS_FwBuf,
              FlexGPS_FwBufReleaseCnt);
    FlexGPS_FwBufReleaseCnt++;
    if (FlexGPS_FwBuf == NULL) {
        DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 1, "Release GPS FW Buffer from memory , mag keinen Null Pointer l\366schen\n");
        return;
    }
    free(FlexGPS_FwBuf);
    FlexGPS_FwBuf = NULL;
}
