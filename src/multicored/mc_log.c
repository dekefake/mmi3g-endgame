#include <fcntl.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/slog.h>
#include <unistd.h>
#include "mc_log.h"
#include "conn.h"

char *feature_str;
unsigned int slog_scope;
int console_fd;
unsigned char g_debug_level;
unsigned int mc_scope_bits;
int mc_use_stderr;

int slogf(int opcode, int severity, const char *fmt, ...);

int mc_timestamp(char *buf, int *len)
{
    div_t t = div(mc_time_ms(), 1000);

    *len += snprintf(buf, 31, "multicored [%09d.%03d]:", t.quot, t.rem);
    return (int)buf;
}

char *mc_feature_text(void)
{
    int len = 0;

    if (feature_str == NULL) {
        feature_str = malloc(0x80);
        len += snprintf(feature_str, 0x80, "FILE_LOGGING, ");
        len += snprintf(feature_str + len, 0x80 - len, "TESTCONTROL, ");
#ifdef OLD_MULTICORED
        len += snprintf(feature_str + len, 0x80 - len, "DYNAMIC_LOAD, ");
#endif
        if (len > 1)
            feature_str[len - 2] = '\0';
    }
    return feature_str;
}

void mc_print(unsigned int scope, const char *fmt, ...)
{
    char buf[0x400];
    va_list ap;
    int len = 0;

    mc_timestamp(buf, &len);
    va_start(ap, fmt);
    len += vsnprintf(buf + len, sizeof(buf) - len, fmt, ap);
    va_end(ap);
    if (len > (int)sizeof(buf))
        len = sizeof(buf);
    if (console_fd >= 0)
        write(console_fd, buf, len);
    if ((slog_scope & scope) || scope == 0) {
        if (slogf(20001, 5, "%s", buf) == -1)
            write(console_fd, "slogf FAILED\n", 13);
    }
}

int mc_console_open(int quiet)
{
    if (quiet)
        mc_print(0, "going quiet\n");
    if (console_fd > 2 || quiet) {
        close(console_fd);
        console_fd = -1;
    }
    if (!quiet) {
        console_fd = open(tty_path, 0x82);
        if (console_fd < 0) {
            console_fd = 1;
            mc_use_stderr = 1;
        }
        if (g_debug_level)
            mc_print(0, "version %d.%d.%s, verbosity %d (supported %d), scope 0x%08x, console: %s (fd=%d), %s\n", 4,
                     MINOR_VERSION, "d",
                     g_debug_level, 4, mc_scope_bits, tty_path, console_fd, mc_feature_text());
    }
    return 0;
}

int mc_log_init(unsigned char verbosity, unsigned int scope)
{
    console_fd = -1;
    mc_use_stderr = 0;
    slog_scope = 0;
    feature_str = NULL;
    snprintf(tty_path, sizeof(tty_path), "%s", "/dev/ser1");
    if (verbosity > 4)
        g_debug_level = 4;
    else
        g_debug_level = verbosity;
    mc_scope_bits = scope;
    mc_console_open(0);
    return 0;
}
