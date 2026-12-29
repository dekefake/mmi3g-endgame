#ifndef ADDR_TRACE_H
#define ADDR_TRACE_H

typedef struct addr_trace {
    char *name;
    unsigned int flags;
    unsigned int addr;
    unsigned int dest;
    struct addr_trace *next;
} addr_trace_t;

extern addr_trace_t *mc_net_traces;

#endif
