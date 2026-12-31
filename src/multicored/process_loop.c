#include <alloca.h>
#include <devctl.h>
#include <errno.h>
#include <fcntl.h>
#include <pthread.h>
#include <stdio.h>
#include <string.h>
#include <sys/neutrino.h>
#include <sys/procfs.h>
#include <sys/stat.h>
#include <sys/syspage.h>
#include <time.h>
#include <unistd.h>
#include "conn.h"
#include "mc_log.h"
#include "starter.h"

#ifdef OLD_MULTICORED
#define NCLOCKS 7
#else
#define NCLOCKS 3
#endif

const char *exit_names[] = {
    "no code",
    "has exited",
    "was killed",
    "terminated abnormally",
    "has trapped",
    "has stopped",
    "had continued",
};

static struct stat64 proc_stat;
static int stdio_checked;

unsigned long long mc_boot_time;
starter_ctl_t mc_starter_state;
unsigned long long mc_cur_clocks[NCLOCKS] __attribute__((aligned(8)));
int mc_as_fd;
unsigned long long g_sys_pages __attribute__((aligned(8)));
unsigned long long g_prev_clocks[NCLOCKS];
unsigned long long free_kb;
#ifdef OLD_MULTICORED
int sys_num_cpu;
#endif
int mc_clock_ids[NCLOCKS];
unsigned long long sys_total_mem __attribute__((aligned(8)));
extern unsigned int mc_sloop_signal_time;
extern char *__progname;

unsigned long long mc_time_ns(void);
int source_set_thread(pthread_t thread, int source, int limit);
int sources_stats(unsigned int now);
int fill_outbuff(conn_t *conn, const char *data, int size, int channel, int wait, int source);
unsigned long long sysinfo_total_mem(void);
int sysinfo_print_cpu(void);
void sysinfo_init(void);
int sysinfo_update_free(void);
void *process_loop(void *arg);

unsigned long long sysinfo_total_mem(void)
{
    char *strings = SYSPAGE_ENTRY(strings)->data;
    struct asinfo_entry *as = SYSPAGE_ENTRY(asinfo);
    unsigned long long total = 0;
    unsigned int i;

    for (i = _syspage_ptr->asinfo.entry_size / sizeof(*as); i != 0; i--) {
        if (strcmp(strings + as->name, "ram") == 0)
            total += as->end - as->start + 1;
        as++;
    }
    return total;
}

int sysinfo_print_cpu(void)
{
    procfs_sysinfo info;
    char text[0x100];
    procfs_sysinfo *sys;
    struct cpuinfo_entry *cpu;
    int len = 0;
    int i;

    if (devctl(mc_as_fd, DCMD_PROC_SYSINFO, &info, 50, NULL) != 0) {
        MC_DEBUG(0, 0x10, "DCMD_PROC_SYSINFO failed");
        return -1;
    }
    i = info.total_size;
    sys = alloca(i);
    if (sys == NULL) {
        MC_DEBUG(0, 0x10, "alloaca in get_cpu_info()");
        return -1;
    }
    if (devctl(mc_as_fd, DCMD_PROC_SYSINFO, sys, i, NULL) != 0) {
        MC_DEBUG(0, 0x10, "DCMD_PROC_SYSINFO (2) failed");
        return -1;
    }
    len += snprintf(text, sizeof(text), "MACHINE:");
    switch (sys->type) {
    case SYSPAGE_X86:
        len += snprintf(text + len, sizeof(text) - len, "X86");
        break;
    case SYSPAGE_PPC:
        len += snprintf(text + len, sizeof(text) - len, "PPC");
        break;
    case SYSPAGE_MIPS:
        len += snprintf(text + len, sizeof(text) - len, "MIPS");
        break;
    case SYSPAGE_ARM:
        len += snprintf(text + len, sizeof(text) - len, "ARM");
        break;
    case SYSPAGE_SH:
        len += snprintf(text + len, sizeof(text) - len, "SH");
        break;
    default:
        len += snprintf(text + len, sizeof(text) - len, "???");
        break;
    }
    len += snprintf(text + len, sizeof(text) - len, "(%d), total MEM %lld, ", sys->num_cpu, sys_total_mem);
    cpu = (struct cpuinfo_entry *)((char *)sys + sys->cpuinfo.entry_off);
    for (i = 0; i < sys->num_cpu; cpu++) {
        i++;
        len += snprintf(text + len, sizeof(text) - len, "%d: %u %s %dMHz", i, cpu->cpu,
                        (char *)sys + sys->strings.entry_off + cpu->name, cpu->speed);
        if (cpu->flags & CPU_FLAG_FPU)
            len += snprintf(text + len, sizeof(text) - len, ", FPU");
    }
    snprintf(text + len, sizeof(text) - len, "\n");
    mc_print(0, text);
#ifdef OLD_MULTICORED
    return sys->num_cpu;
#else
    return 0;
#endif
}

#ifdef OLD_MULTICORED
void sysinfo_init(void)
{
    int i = 0;

    mc_as_fd = open("/proc", O_RDONLY);
    free_kb = 0;
    sys_total_mem = sysinfo_total_mem();
    sys_num_cpu = sysinfo_print_cpu();
    if (sys_num_cpu > 0) {
        if (sys_num_cpu > 4) {
            MC_DEBUG(0, 0x10, "%d CPUs not supported\n", sys_num_cpu);
            sys_num_cpu = 4;
        }
    } else {
        sys_num_cpu = 1;
        MC_DEBUG(0, 0x10, "assuming 1 CPU\n");
    }
    mc_boot_time = mc_time_ns();
    for (; i <= sys_num_cpu; i++)
        mc_clock_ids[i] = ClockId_r(1, i);
    mc_clock_ids[i] = ClockId_r(getpid(), 0);
    for (i = 0; i < sys_num_cpu + 2; i++)
        ClockTime_r(mc_clock_ids[i], NULL, &g_prev_clocks[i]);
    g_sys_pages = sys_total_mem / 0x19000;
}
#else
void sysinfo_init(void)
{
    mc_boot_time = mc_time_ns();
    mc_clock_ids[0] = ClockId_r(1, 0);
    mc_clock_ids[1] = ClockId_r(1, 1);
    mc_clock_ids[2] = ClockId_r(getpid(), 0);
    ClockTime_r(mc_clock_ids[0], NULL, &g_prev_clocks[0]);
    ClockTime_r(mc_clock_ids[1], NULL, &g_prev_clocks[1]);
    ClockTime_r(mc_clock_ids[2], NULL, &g_prev_clocks[2]);
    mc_as_fd = open("/proc", O_RDONLY);
    free_kb = 0;
    sys_total_mem = sysinfo_total_mem();
    sysinfo_print_cpu();
    g_sys_pages = sys_total_mem / 0x19000;
}
#endif

int sysinfo_update_free(void)
{
    if (mc_as_fd >= 0 && fstat64(mc_as_fd, &proc_stat) < 0)
        return -1;
    free_kb = proc_stat.st_size / 1024;
    return 0;
}

static inline int starter_respawns(starter_t *st)
{
    return (st->flags & 2) && ((st->flags & 0x808004) == 4 || (st->flags & 0x808004) == 0);
}

void *process_loop(void *arg)
{
    char buf[0x200];
    struct sched_param param;
    int n;
    int count = 0;
    unsigned int now = mc_time_ms();
    starter_t *st;
    unsigned long long time;
    double elapsed;
    double self;
    double idle;
    double load;
    conn_t *conn;
    unsigned int when;
    unsigned int next;

    n = count;
    conn = mc_state.conns[0];
    pthread_getschedparam(mc_state.process_thread, &n, &param);
    param.sched_priority += 2;
    pthread_setschedparam(mc_state.process_thread, 1, &param);
    source_set_thread(pthread_self(), 2, 0x200);
    pthread_mutex_lock(&mc_starter_state.mutex);
    event_flags |= 0x6000;
    for (;;) {
        n = pthread_cond_wait(&mc_starter_state.cond, &mc_starter_state.mutex);
        if (n != 0) {
            mc_print(0, "process_list_check %s\n", strerror(n));
            delay(100);
            continue;
        }
        if (stdio_checked == 0) {
            if (fcntl(0, F_GETFL, count) < 0)
                mc_print(0, "fcntl stdin:%s\n", strerror(errno));
            if (fcntl(1, F_GETFL, count) < 0)
                mc_print(0, "fcntl stdout:%s\n", strerror(errno));
            if (fcntl(2, F_GETFL, count) < 0)
                mc_print(0, "fcntl stderr:%s\n", strerror(errno));
            stdio_checked++;
        }
        st = mc_starter_state.first;
        now = mc_time_ms();
        count = 0;
        ClockTime_r(mc_clock_ids[0], NULL, &mc_cur_clocks[0]);
        ClockTime_r(mc_clock_ids[1], NULL, &mc_cur_clocks[1]);
        ClockTime_r(mc_clock_ids[2], NULL, &mc_cur_clocks[2]);
        time = mc_time_ns();
        mc_timestamp(buf, &n);
        if ((g_feature_flags & 1) && sysinfo_update_free() == 0)
            n += snprintf(buf + n, sizeof(buf) - n, "\t%d%%\tmem used\n\t\t", 100 - (int)(free_kb / g_sys_pages));
        elapsed = time - mc_boot_time;
        self = 100.0 * (mc_cur_clocks[2] - g_prev_clocks[2]) / elapsed;
        idle = 100.0 * (mc_cur_clocks[1] - g_prev_clocks[1]) / elapsed;
        load = (mc_cur_clocks[0] - g_prev_clocks[0]) * 100.0 / elapsed;
        n += snprintf(buf + n, sizeof(buf) - n, "\t% 6.2f%%\tCPU\n\t\t\t% 6.2f%%\tproc\n\t\t\t% 6.2f%%\t%s\n",
                      100.0 - idle, load - idle, self, __progname);
        g_prev_clocks[0] = mc_cur_clocks[0];
        g_prev_clocks[1] = mc_cur_clocks[1];
        g_prev_clocks[2] = mc_cur_clocks[2];
        mc_boot_time = time;
        if (event_flags & 0x8000) {
            MC_DEBUG(2, 0x10, "someone died\n");
            event_flags ^= 0x8000;
        }
        if (event_flags & 0x1000) {
            event_flags ^= 0x1000;
            MC_DEBUG(2, 0x10, "resmgr attach/detach event\n");
        }
        if (event_flags & 0x2000) {
            event_flags ^= 0x2000;
            for (; st != NULL; st = st->next) {
                if (st->exit_code != 0 || st->exit_status != 0) {
                    switch (st->exit_code) {
                    case 1:
                        if (st->flags & 0x100)
                            st->flags ^= 0x100;
                        if (st->exit_status != 0)
                            st->flags |= 0x8000;
                        st->flags |= 0x800;
                        break;
                    case 2:
                        if (st->flags & 0x100)
                            st->flags ^= 0x100;
                        st->flags |= 0x4800;
                        break;
                    case 3:
                        if (st->flags & 0x100)
                            st->flags ^= 0x100;
                        st->flags |= 0x8800;
                        break;
                    }
                    if (st->flags & 0x800) {
                        if (st->flags & 0x10) {
                            elapsed = st->exit_time - st->launch_time;
                            load = (st->cpu_time - st->start_cpu_time) * 100.0 / elapsed;
                            n += snprintf(buf + n, sizeof(buf) - n, "\t\t\t% 6.2f%%\t%s\n", load, st->argv[0]);
                            st->start_cpu_time = 0;
                            st->launch_time = 0;
                        }
                        mc_print(0, "%s pid %08d %s, status %d\n", st->argv[0], st->pid, exit_names[st->exit_code],
                                 st->exit_status);
                        if (starter_respawns(st)) {
                            when = now;
                            if (st->f30 != 0) {
                                when += st->f30;
                                st->start_time = when;
                            } else {
                                st->start_time = now;
                            }
                            count++;
                            next = mc_starter_state.next_start;
                            if (next < now)
                                mc_starter_state.next_start = when;
                            else if (when < next)
                                mc_starter_state.next_start = when;
                        }
                    }
                    st->exit_code = 0;
                    st->exit_status = 0;
                } else if ((st->flags & 0x110) == 0x110) {
                    ClockTime_r(st->clock_id, NULL, &st->cpu_time);
                    time = mc_time_ns();
                    elapsed = time - st->launch_time;
                    load = (st->cpu_time - st->start_cpu_time) * 100.0 / elapsed;
                    n += snprintf(buf + n, sizeof(buf) - n, "\t\t\t% 6.2f%%\t%s\n", load, st->argv[0]);
                    st->start_cpu_time = st->cpu_time;
                    st->launch_time = time;
                }
            }
            if (count != 0) {
                event_flags |= 0x4000;
                continue;
            }
        }
        if (n > 0) {
            MC_DEBUG(2, 0x4000, " - proc_list_check\n");
            fill_outbuff(conn, buf, n, conn->fcc[5], 1, 2);
        }
        if ((event_flags & 0x4000) && mc_starter_state.next_start <= now) {
            if (starter_start_pending() == 0)
                event_flags ^= 0x4000;
        }
        mc_sloop_signal_time = time / 1000000;
        sources_stats(mc_sloop_signal_time);
    }
}
