#include <arpa/inet.h>
#include <errno.h>
#include <fcntl.h>
#include <net/if.h>
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ioctl.h>
#include <sys/neutrino.h>
#include <sys/procmgr.h>
#include <sys/socket.h>
#include <sys/wait.h>
#include <termios.h>
#include <time.h>
#include <unistd.h>
#include "addr_trace.h"
#include "conn.h"
#include "mc_log.h"
#include <sys/dcmd_chr.h>
#include "starter.h"

struct ifaddrs {
    struct ifaddrs *ifa_next;
    char *ifa_name;
    unsigned int ifa_flags;
    struct sockaddr *ifa_addr;
    struct sockaddr *ifa_netmask;
    struct sockaddr *ifa_dstaddr;
    void *ifa_data;
};

extern char *log_wanted;
extern int log_bytes;
extern int mc_log_split;
unsigned int g_feature_flags;
char mc_version[4];
unsigned int g_net_mask_list[4];
char tty_path[0x80];
unsigned int event_flags;
int g_terminating;
int g_disable_proc_info;
const char *g_root_path;
struct termios serial_termios;
sigset_t mc_blocked_sigs;
int sig_pad;
sigset_t g_wait_sigset;
int mc_caught_signal;
struct winsize tty_winsize;
int net_nmasks;
#ifdef OLD_MULTICORED
int mc_sent_times[5];
#else
int mc_sent_times[6];
#endif
extern unsigned int slog_scope;
extern struct _ttyinfo tty_info;

unsigned long long mc_time_ns(void);
void tty_print_termios(struct termios *t);
int tty_set_termios(struct termios *t);
void console_tty_init(void);
void sig_handler(int signo, siginfo_t *info);
void signals_init(void);
int signals_unblock(void);
unsigned int verbose_parse(unsigned int *flags, const char *options, int single);
void multicons_set_state(multicons_t *mc, unsigned int level);
void announce_init(conn_t *conn, struct _ttyinfo *info);
conn_buffers_t *conn_buffers_init(int size, int count);
conn_t *resmgr_connection_init(int port, void *poll, int quiet);
int addr_trace_add(struct ifaddrs *ifa, int unused);
void options(int argc, char **argv);

void console_tty_init(void)
{
    int fd = 1;

    if (tcgetattr(fd, &serial_termios)) {
        perror("tcgetattr stdout");
        fd = open("/dev/ser1", O_RDWR);
        if (fd < 0)
            perror("opening ser1");
        else if (tcgetattr(fd, &serial_termios))
            perror("tcgetattr ser1");
    }
    if (fd > 1)
        close(fd);
    tty_winsize.ws_row = 24;
    tty_winsize.ws_col = 80;
    tty_winsize.ws_xpixel = 0;
    tty_winsize.ws_ypixel = 0;
    tty_print_termios(&serial_termios);
    tty_set_termios(&serial_termios);
}

void sig_handler(int signo, siginfo_t *info)
{
    starter_t *st = mc_starter_state.first;
    int status = -1;
    int pid;
    unsigned int signals;

    mc_caught_signal = signo;
    switch (signo) {
    case SIGINT:
    case SIGTERM:
        g_terminating = 1;
        break;
    case SIGUSR2:
        if (g_feature_flags & 3) {
            event_flags |= 0x1000;
            if (g_feature_flags & 4)
                event_flags |= 0x6000;
        }
        break;
    case SIGCHLD:
        pid = info->si_pid;
        for (; st != NULL; st = st->next) {
            if (st->pid == pid) {
                if ((st->flags & 0x110) == 0x110) {
                    ClockTime_r(st->clock_id, NULL, &st->cpu_time);
                    st->exit_time = mc_time_ns();
                }
                break;
            }
        }
        if (waitpid(pid, &status, WNOHANG) > 0) {
            if (st == NULL) {
                event_flags |= 0x8000;
            } else if (st->pid == pid) {
                event_flags |= 0x2000;
                if (info->si_signo == SIGCHLD && info->si_code != 0x7f) {
                    st->exit_code = info->si_code;
                    st->exit_status = info->si_status;
                }
            }
        } else {
            write(2, "sig_handler\n", 12);
        }
        break;
    case SIGUSR1:
        event_flags |= 0x8000;
        break;
    }
}

void signals_init(void)
{
    struct sigaction sa;

    mc_caught_signal = 0;
    sigfillset(&g_wait_sigset);
    sigfillset(&mc_blocked_sigs);
    sigdelset(&g_wait_sigset, SIGINT);
    sigdelset(&g_wait_sigset, SIGTERM);
    sigdelset(&g_wait_sigset, SIGCHLD);
    sigdelset(&g_wait_sigset, SIGABRT);
    sigdelset(&g_wait_sigset, SIGUSR1);
    sigdelset(&g_wait_sigset, 21);
    sigdelset(&g_wait_sigset, SIGUSR2);
    sa.sa_mask = g_wait_sigset;
    sa.sa_handler = (void (*)(int))sig_handler;
    sa.sa_flags = 0;
    sigaction(SIGINT, &sa, NULL);
    sigaction(SIGTERM, &sa, NULL);
    sa.sa_flags = SA_NOCLDSTOP;
    sigaction(SIGCHLD, &sa, NULL);
    sigaction(SIGUSR1, &sa, NULL);
    sigaction(21, &sa, NULL);
    sigaction(SIGUSR2, &sa, NULL);
    {
        struct sigevent event = { SIGEV_SIGNAL, { SIGUSR2 } };
        procmgr_event_notify(2, &event);
    }
    if (sigprocmask(SIG_SETMASK, &mc_blocked_sigs, NULL) == -1) {
        mc_print(0, "sigprocmask: %s\n", strerror(errno));
        exit(-1);
    }
}

int signals_unblock(void)
{
    if (sigprocmask(SIG_SETMASK, &g_wait_sigset, NULL) == -1) {
        mc_print(0, "sigprocmask: %s\n", strerror(errno));
        return -1;
    }
    return 0;
}

unsigned int verbose_parse(unsigned int *flags, const char *options, int single)
{
    const char *p = options;
    int c;
    int known;

    c = *p;
    while (c != 0) {
        known = 1;
        switch (c) {
        case 'v':
            *flags |= 0x80000;
            break;
        case '0':
            *flags |= 0x1;
            break;
        case 'B':
            *flags |= 0x1000;
            break;
#ifdef OLD_MULTICORED
        case 'I':
            *flags |= 0x8000;
            break;
#endif
        case 'L':
            *flags |= 0x20000;
            break;
        case 'M':
            *flags |= 0x4000;
            break;
        case 'T':
            *flags |= 0x100000;
            break;
        case 'b':
            *flags |= 0x2000;
            break;
        case 'c':
            *flags |= 0x100;
            break;
        case 'd':
            *flags |= 0x800;
            break;
        case 'g':
            *flags |= 0x2;
            break;
        case 'i':
            *flags |= 0x8;
            break;
        case 'l':
            *flags |= 0x4;
            break;
        case 'm':
            *flags |= 0x40;
            break;
        case 'n':
            *flags |= 0x400;
            break;
        case 'o':
            *flags |= 0x200;
            break;
        case 'p':
            *flags |= 0x10;
            break;
        case 'r':
            *flags |= 0x10000;
            break;
        case 's':
            *flags |= 0x20;
            break;
        case 't':
            *flags |= 0x80;
            break;
        case 'u':
            *flags |= 0x40000;
            break;
        default:
            known = 0;
            break;
        }
        if (!known)
            MC_DEBUG(0, 1, "verbose option '%c' not supported\n", *p);
        if (single)
            break;
        p++;
        c = *p;
    }
    return *flags;
}

void options(int argc, char **argv)
{
    int quiet;
    int n;
    int port;
    char count[8];
    struct ifaddrs ifa;
    char name[8];
    struct sockaddr addr;
    struct sockaddr mask;
    struct sockaddr dest;
    conn_t *conn;
    char *p;
    char c;
    int value;
    int i;

    quiet = 0;
    port = 0;
    mc_net_traces = NULL;
    memset(&ifa, 0, sizeof(ifa));
    memset(&addr, 0, sizeof(addr));
    memset(&mask, 0, sizeof(mask));
    memset(&dest, 0, sizeof(dest));
    ifa.ifa_name = name;
    ifa.ifa_addr = &addr;
    ifa.ifa_netmask = &mask;
    ifa.ifa_dstaddr = &dest;
    memset(count, 0, sizeof(count));
    mc_version[0] = 4;
    mc_version[1] = 1;
    g_debug_level = 0;
    g_feature_flags |= 0x47;
    g_disable_proc_info = 0;
    net_nmasks = 0;
    log_wanted = NULL;
    mc_log_split = 0;
    log_bytes = 0;
    for (i = 0; i < 4; i++) {
        g_net_mask_list[i] = -1;
        mc_sent_times[i] = 0;
    }
    if (argc > 1 && argv != NULL) {
        while ((c = getopt(argc, argv, "D:F:L:MPQSTc:d:f:i:l:m:n:o:p:qrs:t:v?")) != -1) {
            switch (c) {
            case 'D':
                if (optarg != NULL) {
                    count[4]++;
                    if (count[4] < 4) {
                        if (mc_state.nconns < count[4]) {
                            conn = mc_state.conns[count[4] - 1];
                            if (conn == NULL)
                                mc_state.conns[count[4] - 1] = resmgr_connection_init(0x353, mc_state.poll, 0);
                            mc_state.nconns++;
                        }
                        conn = mc_state.conns[count[4] - 1];
                        value = atoi(optarg);
                        if (value > 4) {
                            MC_DEBUG(1, 1, "Max debuglevel is %d\n", 4);
                            value = 4;
                        } else if (value < 0) {
                            MC_DEBUG(1, 1, "Negative debuglevel, using default level %d\n", 1);
                            value = 1;
                        }
                        conn->desc->init_level = value;
                    }
                }
                break;
            case 'F':
                if (optarg != NULL) {
                    count[5]++;
                    if (count[5] < 4) {
                        if (mc_state.nconns < count[5]) {
                            conn = mc_state.conns[count[5] - 1];
                            if (conn == NULL)
                                mc_state.conns[count[5] - 1] = resmgr_connection_init(0x353, mc_state.poll, 0);
                            mc_state.nconns++;
                        }
                        conn = mc_state.conns[count[5] - 1];
                        value = atoi(optarg);
                        if (value > 4) {
                            MC_DEBUG(1, 1, "Max debuglevel is %d\n", 4);
                            value = 4;
                        } else if (value < 0) {
                            MC_DEBUG(1, 1, "Negative debuglevel, using default level %d\n", 1);
                            value = 1;
                        }
                        conn->desc->level = value;
                    }
                }
                break;
            case 'M':
                break;
            case 'Q':
                g_feature_flags ^= 3;
                break;
            case 'S':
                g_feature_flags ^= 0x40;
                break;
            case 'T':
                g_feature_flags ^= 0x80;
                break;
            case 'P':
                g_disable_proc_info = 1;
                break;
            case 'c':
                break;
            case 'f':
                if (optarg != NULL) {
                    log_wanted = strdup(optarg);
                    if (log_wanted == NULL) {
                        mc_print(0, "can't allocate memory in options(), exit..\n");
                        exit(-1);
                    }
                    if (!(mc_state.flags & 2))
                        mc_state.flags |= 2;
                }
                break;
            case 'g':
                mc_print(0, "Logfile toggling not supported\n");
                mc_log_split = 1;
                break;
            case 'i':
                mc_print(0, "Sync messages currently disabled\n");
                if (optarg != NULL && net_nmasks < 4) {
                    n = 0;
                    i = 0;
                    name[0] = '\0';
                    for (p = optarg; ; p++) {
                        if (*p == ':' || *p == '\0') {
                            name[i] = '\0';
                            MC_DEBUG(1, 0x40000, "\tinterface\t%s\n", name);
                            p++;
                            n = 1;
                            break;
                        }
                        name[i] = *p;
                        i++;
                        if (i == 5) {
                            i = 0;
                            p = optarg;
                            name[0] = '\0';
                            break;
                        }
                    }
                    g_net_mask_list[net_nmasks] = htonl(inet_addr(p));
                    if (g_net_mask_list[net_nmasks] != -1) {
                        MC_DEBUG(1, 0x40000, "\taddress\t\t%08x\n", g_net_mask_list[net_nmasks]);
                        n++;
                        net_nmasks++;
                    } else {
                        MC_DEBUG(0, 0x40000, "\tinvalid or no address\n");
                    }
                    if (n > 0)
                        addr_trace_add(&ifa, 0x2000000);
                }
                break;
            case 'l':
                if (optarg != NULL)
                    verbose_parse(&slog_scope, optarg, 0);
                break;
            case 'm':
                if (optarg != NULL) {
                    count[0]++;
                    if (count[0] < 4) {
                        if (mc_state.nconns < count[0]) {
                            conn = mc_state.conns[count[0] - 1];
                            if (conn == NULL)
                                mc_state.conns[count[0] - 1] = resmgr_connection_init(0x353, mc_state.poll, 0);
                            mc_state.nconns++;
                        }
                        conn = mc_state.conns[count[0] - 1];
                        conn->desc->f10 = strlen(optarg);
                        conn->desc->name = strdup(optarg);
                    }
                }
                break;
            case 'L':
                if (optarg != NULL) {
                    for (p = optarg; *p != '\0'; p++) {
                        switch (*p) {
                        case 'p':
                            mc_state.flags |= 0x2000;
                            break;
                        case 'w':
                            mc_state.flags |= 0x4000;
                            break;
                        default:
                            MC_DEBUG(0, 1, "logmode '%c' not supported\n", *p);
                            break;
                        }
                    }
                }
                break;
            case 'd':
                if (optarg != NULL) {
                    if (snprintf(tty_path, 0x80, "%s", optarg) > 0x7f) {
                        MC_DEBUG(0, 1, "fallback console name too long, using default\n");
                        snprintf(tty_path, 0x80, "%s", "/dev/ser1");
                    }
                }
                break;
            case 'n':
                if (optarg != NULL) {
                    count[1]++;
                    if (count[1] < 4) {
                        if (mc_state.nconns < count[1]) {
                            conn = mc_state.conns[count[1] - 1];
                            if (conn == NULL)
                                mc_state.conns[count[1] - 1] = resmgr_connection_init(0x353, mc_state.poll, 0);
                            mc_state.nconns++;
                        }
                        conn = mc_state.conns[count[1] - 1];
                        value = atoi(optarg);
                        if (value < 8) {
                            mc_print(0, "wrong number of buffers, using default\n");
                            value = 8;
                        }
                        conn->buffers = conn_buffers_init(0x5b4, value);
                    }
                }
                break;
            case 'o':
                if (optarg != NULL)
                    verbose_parse(&mc_scope_bits, optarg, 0);
                break;
            case 'p':
                if (optarg != NULL) {
                    count[2]++;
                    if (count[2] < 4) {
                        if (mc_state.nconns < count[2]) {
                            conn = mc_state.conns[count[2] - 1];
                            if (conn == NULL)
                                mc_state.conns[count[2] - 1] = resmgr_connection_init(0x353, mc_state.poll, 0);
                            mc_state.nconns++;
                        }
                        conn = mc_state.conns[count[2] - 1];
                        value = atoi(optarg);
                        if (value > 0 && value < 0xffff)
                            conn->port = value;
                    }
                }
                break;
            case 'q':
                quiet = 1;
                break;
            case 'r':
                g_feature_flags |= 0x20;
                break;
            case 's':
                if (optarg != NULL) {
                    log_bytes = atoi(optarg);
                    if (!(mc_state.flags & 2))
                        mc_state.flags |= 2;
                }
                break;
            case 't':
                if (optarg != NULL) {
                    count[3]++;
                    if (count[3] < 4) {
                        if (mc_state.nconns < count[3]) {
                            conn = mc_state.conns[count[3] - 1];
                            if (conn == NULL)
                                mc_state.conns[count[3] - 1] = resmgr_connection_init(0x353, mc_state.poll, 0);
                            mc_state.nconns++;
                        }
                        conn = mc_state.conns[count[3] - 1];
                        value = atoi(optarg);
                        if (value >= 0)
                            conn->startup_time = value * 1000;
                    }
                }
                break;
            case 'v':
                if (g_debug_level < 4)
                    g_debug_level++;
                else
                    MC_DEBUG(1, 1, "max verbosity is %d\n", 4);
                break;
            default:
                MC_DEBUG(0, 1, "unknown option\n");
                exit(-1);
            }
        }
    }
    i = 0;
    if ((mc_state.flags & 2) && log_wanted != NULL && log_bytes == 0)
        log_bytes = 0x7d000;
    for (; i < mc_state.nconns; i++) {
        conn = mc_state.conns[i];
        if (conn->desc->name == NULL) {
            mc_print(0, "NO mountpoint for connection %d\n", i + 1);
            exit(-1);
        }
        if (conn->buffers == NULL) {
            mc_print(0, "using default number of buffers (%d)\n", 8);
            conn->buffers = conn_buffers_init(0x5b4, 8);
        }
        if (mc_state.flags & 2)
            mc_state.conns[i]->file_state |= 2;
        if (conn->port == 0x353 && i > 0) {
            if (port == 0)
                port = conn->port;
            conn->port = ++port;
        }
        port = conn->port;
        if (conn->buffers == NULL) {
            mc_print(0, "using default number of buffers (%d)\n", 8);
            conn->buffers = conn_buffers_init(0x5b4, 8);
        }
        multicons_set_state(conn->multicons, conn->desc->init_level);
        announce_init(conn, &tty_info);
    }
    g_root_path = mc_state.conns[0]->desc->name;
    mc_console_open(quiet);
}
