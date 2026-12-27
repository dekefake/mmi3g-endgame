#ifndef LVM_SLOG_H
#define LVM_SLOG_H

#include <stdarg.h>

#define LVM_SLOG_CODE 20001
#define LVM_SLOG_STARTED 0x100000
#define LVM_SLOG_TERMINATED 0x200000
#define LVM_SLOG_SIGNAL 0x800000

void lvm_slogb(int code, int severity, void *data, int size);
void lvm_slogi(int code, int severity, int count, ...);
void lvm_slog(int code, int severity, const char *fmt, ...);
void lvm_vslog(int code, int severity, const char *fmt, va_list ap);
void lvm_slog_error(const char *fmt, ...);
void lvm_slog_warning(const char *fmt, ...);
void lvm_slog_info(const char *fmt, ...);
void lvm_slog_started(void);
void lvm_slog_terminated(void);

#endif
