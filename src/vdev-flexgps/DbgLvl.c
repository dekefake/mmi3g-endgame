#include <errno.h>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>
#include <syslog.h>
#include <unistd.h>
#include "flexgps.h"
#include "hblog.h"

int DbgLvlOutput(int fd, int lvl, const char *fmt, va_list ap)
{
    char buf[300];
    register int n __asm__("r9");

    if (fmt == NULL)
        return -1;
    n = 0;
    if ((DbgLvl > lvl) & (lvl != 3))
        ;
    else {
        if (lvl <= 10) {
            if (fd != 0) {
                n = vsnprintf(buf, sizeof(buf), fmt, ap);
                if (lvl == 3)
                    hb_error("%s", buf);
                if (write(fd, buf, n) != n)
                    return 1;
            } else {
                puts("$Err: DbgLvlOutput: OutputFd ung\xfcltig");
                n = vprintf(fmt, ap);
            }
        } else {
            vsyslog(LOG_ERR, fmt, ap);
            n = strlen(fmt);
        }
        if (n < 0) {
            int *e = &errno;

            if (printf("DbgLvlOut $Err: %d, errno = %d", n, *e) < 0)
                printf("Dideldumm %d\n", *e);
        }
    }
    return n;
}

int DbgLvlOut(int fd, int lvl, const char *fmt, ...)
{
    va_list ap;

    va_start(ap, fmt);
    return DbgLvlOutput(fd, lvl, fmt, ap);
}
