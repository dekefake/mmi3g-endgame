#ifndef HBLOG_H
#define HBLOG_H

#include <stdarg.h>

#define HB_SLOG_MAJOR 20001
#define HB_SLOG_CODE(minor) ((minor) << 20 | HB_SLOG_MAJOR)

extern char *__progname;
typedef struct {
    unsigned char level;
    int minor;
} HbSlogConfig;

extern HbSlogConfig hb_slog_config;

void hb_slogi(int code, int severity, int nargs, ...);
void hb_slogb(int code, int severity, void *data, int size);
void hb_slogf(int code, int severity, const char *fmt, ...);
void hb_vslogf(int code, int severity, const char *fmt, va_list ap);
void hb_error(const char *fmt, ...);
void hb_warning(const char *fmt, ...);
void hb_info(const char *fmt, ...);
void hb_process_started(void);
void hb_process_terminated(void);

#endif
