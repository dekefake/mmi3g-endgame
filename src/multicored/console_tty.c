#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <sys/dcmd_chr.h>
#include <sys/ioctl.h>
#include <termios.h>
#include <unistd.h>
#include "mc_log.h"

extern struct termios serial_termios;
extern struct winsize tty_winsize;
struct _ttyinfo tty_info;

void tty_print_termios(struct termios *t);
int tty_set_termios(struct termios *t);
int tty_set_winsize(struct winsize *ws);

void tty_print_termios(struct termios *t)
{
    char buf[0x400];
    int n;
    int i;

    if (t == NULL)
        return;
    n = snprintf(buf, sizeof(buf), "\tiflag  = %04lX, oflag = %04lX\n", t->c_iflag, t->c_oflag);
    n += snprintf(buf + n, sizeof(buf) - n, "\tcflag  = %04lX, lflag = %04lX\n", t->c_cflag, t->c_lflag);
    n += snprintf(buf + n, sizeof(buf) - n, "\tispeed = %04lX => %d\n", t->c_ispeed, cfgetispeed(t));
    n += snprintf(buf + n, sizeof(buf) - n, "\tospeed = %04lX => %d\n", t->c_ospeed, cfgetospeed(t));
    n += snprintf(buf + n, sizeof(buf) - n, "\tcchars = ");
    for (i = 0; i < 40; i++)
        n += snprintf(buf + n, sizeof(buf) - n, "%02x,", t->c_cc[i]);
    MC_DEBUG(3, 0x800, "%s\n", buf);
}

int tty_set_termios(struct termios *t)
{
    if (t == NULL)
        return -1;
    t->c_iflag = 0x2d02;
    t->c_oflag = 1;
    t->c_cflag = 0x4b0;
    t->c_lflag = 0x8a01;
    cfsetispeed(t, 57600);
    cfsetospeed(t, 57600);
    return 0;
}

int tty_set_winsize(struct winsize *ws)
{
    if (ws == NULL)
        return EINVAL;
    ws->ws_row = 24;
    ws->ws_col = 80;
    ws->ws_xpixel = 0;
    ws->ws_ypixel = 0;
    return 0;
}
