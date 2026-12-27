#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <time.h>
#include "flexgps.h"

void reopenDebugDevice(int *origLvl)
{
    int retry = 0;
    struct timespec ts;

    do {
        FlexGPS_DbgFd = open(DbgDevice, O_RDWR, 0);
        if (FlexGPS_DbgFd == -1) {
            if (retry == 10) {
                retry = 0;
                DbgLvlOut(stdout->_Handle, DbgLvlInfo + 3,
                          "$ERR still can not open debug device %s errno (%d)",
                          DbgDevice, errno);
            }
            retry++;
            DbgLvl = DbgLvlInfo + 99;
        } else {
            DbgLvlOut(FlexGPS_DbgFd, DbgLvlInfo + 3, "...OK, at last the debug device could be opened");
            DbgLvl = *origLvl;
        }
        ts.tv_sec = 1;
        ts.tv_nsec = 0;
        nanosleep(&ts, 0);
    } while (FlexGPS_DbgFd == -1);
}
