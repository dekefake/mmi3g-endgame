#include <arpa/inet.h>
#include <netinet/in.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <net/if.h>
#include "addr_trace.h"
#include "conn.h"
#include "mc_log.h"

typedef struct { uint32_t v; } __attribute__((packed)) un32_t;
#define U(p) (((const volatile un32_t *)(p))->v)

struct ifaddrs {
    struct ifaddrs *ifa_next;
    char *ifa_name;
    unsigned int ifa_flags;
    struct sockaddr *ifa_addr;
    struct sockaddr *ifa_netmask;
    struct sockaddr *ifa_dstaddr;
    void *ifa_data;
};

extern int net_nmasks;

struct sockaddr_in *sockaddr_inet(struct sockaddr *sa);
int addr_trace_clear(void);
int addr_trace_add(struct ifaddrs *ifa, unsigned int flags);

struct sockaddr_in *sockaddr_inet(struct sockaddr *sa)
{
    return (struct sockaddr_in *)sa;
}

int addr_trace_clear(void)
{
    addr_trace_t *p = mc_net_traces;
    addr_trace_t *next;

    event_flags = (event_flags & ~0xf) | 0x10;
    while (p != NULL) {
        next = p;
        p = p->next;
        MC_DEBUG(0, 0x80000, "clearing %s\n", next->name);
        free(next->name);
        free(next);
    }
    mc_net_traces = NULL;
    MC_DEBUG(0, 0x80000, "list clear, flags %08x\n", event_flags);
    return 0;
}

int addr_trace_add(struct ifaddrs *ifa, unsigned int flags)
{
    addr_trace_t *p = mc_net_traces;
    addr_trace_t *new;
    struct sockaddr_in *sin;
    unsigned int bits = 0;
    unsigned int mask = 0;
    unsigned int addr;
    int i;

    sin = sockaddr_inet(ifa->ifa_addr);
    {
        const void *_q = &sin->sin_addr.s_addr;
        __asm__ ("" : "+r" (_q));
        addr = ((const un32_t *)_q)->v;
    }
#ifdef OLD_MULTICORED
    MC_DEBUG(1, 0x80000, "sloop_add_nif: '%s', addr 0x%08x, flags 0x%08x, fam 0x%08x\n", ifa->ifa_name, ntohl(addr),
             ifa->ifa_flags, ifa->ifa_addr->sa_family);
#endif
    if (ifa->ifa_flags & 8)
        bits |= 4;
    if (ifa->ifa_flags & 1)
        bits |= 1;
    if (ifa->ifa_flags & 0x40)
        bits |= 2;
    while (p != NULL) {
        if (p->name[0] == '\0' && __builtin_expect(p->addr == 0, 1)) {
            addr = U(&sin->sin_addr.s_addr);
            sin = sockaddr_inet(ifa->ifa_netmask);
            if (sin != NULL)
                mask = U(&sin->sin_addr.s_addr);
            i = 0;
            if (net_nmasks > 0) {
                do {
                    if ((g_net_mask_list[i] & ntohl(mask)) == (ntohl(addr) & ntohl(mask))) {
                        free(p->name);
                        p->name = strdup(ifa->ifa_name);
                        break;
                    }
                    i++;
                } while (net_nmasks > i);
            }
        }
        if (strcmp(ifa->ifa_name, p->name) == 0) {
            switch (ifa->ifa_addr->sa_family) {
            case AF_LINK:
                bits |= 0x10;
                break;
            case AF_INET:
                bits |= 0x20;
#ifdef OLD_MULTICORED
                if (p->addr != 0)
                    goto create;
#endif
                if (__builtin_expect(addr != 0, 1))
                    p->addr = addr;
                else
                    p->addr = U(&sin->sin_addr.s_addr);
                if (__builtin_expect(mask != 0, 1)) {
                    p->dest = mask;
                } else {
                    sin = sockaddr_inet(ifa->ifa_netmask);
                    if (sin != NULL)
                        p->dest = U(&sin->sin_addr.s_addr);
                }
                break;
            }
            p->flags |= (bits << 8) | flags;
            return 0;
        }
        __asm__ ("" : : "r" (p));
        if (p->next == NULL)
            break;
        p = p->next;
    }
#ifdef OLD_MULTICORED
create:
#endif
    bits = 0;
    new = malloc(sizeof(*new));
    memset(new, 0, sizeof(*new));
    new->name = strdup(ifa->ifa_name);
    switch (ifa->ifa_addr->sa_family) {
    case AF_LINK:
        bits = 0x10;
        break;
    case AF_INET:
        bits = 0x20;
        {
            uint32_t _a = U(&sin->sin_addr.s_addr);
            if (_a != 0)
                new->addr = _a;
        }
        sin = sockaddr_inet(ifa->ifa_netmask);
        if (sin != NULL)
            new->dest = U(&sin->sin_addr.s_addr);
        break;
    }
    new->flags |= (bits << 8) | flags;
    if (__builtin_expect(p == NULL, 0))
        mc_net_traces = new;
    else
        p->next = new;
    return 1;
}
