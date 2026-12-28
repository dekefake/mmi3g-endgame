#ifndef IOM_EVENT_H
#define IOM_EVENT_H

#include <stdarg.h>
#include "iom.h"

#define IOM_EVENT_INPUT_EOF 1
#define IOM_EVENT_TIME 2
#define IOM_EVENT_TRACK 3
#define IOM_EVENT_FINISHED 5
#define IOM_EVENT_ERROR 8
#define IOM_EVENT_VIDEO 12
#define IOM_EVENT_WARNING 13
#define IOM_EVENT_METADATA 14

#define IOM_ERROR_MMF 1
#define IOM_ERROR_STATE 0x20001
#define IOM_ERROR_USAGE 0x20002
#define IOM_ERROR_UNSUPPORTED 0x10003
#define IOM_ERROR_TRACK_ID 0x30005
#define IOM_ERROR_URL 0x40001
#define IOM_ERROR_DISC 0x40002
#define IOM_ERROR_READ 0x50001
#define IOM_ERROR_NO_MEMORY 0x80001

typedef struct {
    uint32_t iom_errno;
    uint32_t value_type;
    uint64_t value;
} iom_error_info_t;

typedef struct {
    int type;
    int spare;
    uint64_t length;
} iom_transition_t;

struct errinfo {
    int code;
    int info[3];
};

struct error_sink;

void iom_lock(struct iom *iom) __asm__("FUN_080568a0");
void iom_unlock(struct iom *iom) __asm__("FUN_080568e0");
void graph_verror(struct error_sink *sink, struct errinfo *e, const char *fmt, va_list ap) __asm__("FUN_08057340");

#endif
