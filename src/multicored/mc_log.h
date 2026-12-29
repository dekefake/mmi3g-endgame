#ifndef MC_LOG_H
#define MC_LOG_H

#include <sys/types.h>

extern unsigned char g_debug_level;
extern unsigned int mc_scope_bits;
extern int console_fd;

int mc_timestamp(char *buf, int *len);
char *mc_feature_text(void);
void mc_print(unsigned int scope, const char *fmt, ...);
int mc_console_open(int quiet);
int mc_log_init(unsigned char verbosity, unsigned int scope);
unsigned int mc_time_ms(void);

#define MC_PRINT(...) \
    do { \
        mc_print(__VA_ARGS__); \
    } while (0)

#define MC_DEBUG(level, bit, ...) \
    do { \
        if (g_debug_level > (level) && (mc_scope_bits & (bit))) \
            mc_print(bit, __VA_ARGS__); \
    } while (0)

#endif
