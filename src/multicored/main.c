#include <errno.h>
#include <pthread.h>
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ioctl.h>
#include <termios.h>
#include <unistd.h>
#include "buffer_ocb.h"
#include "conn.h"
#include "file_watch.h"
#include "inode_pool.h"
#include "mc_log.h"
#include "starter.h"

#ifdef OLD_MULTICORED
const char _QNX_info[256] = "";
#else
const char _QNX_info[256] =
    "NAME=multicored\0"
    "DESCRIPTION=Multicore daemon\0"
    "DATE=2008/12/04-17:48:45-\0"
    "STATE=Experimental\0"
    "HOST=oehhp022\0"
    "USER=UVoelker\0"
    "GCC_VERSION=3.4.4\0"
    "QNX_VERSION=630\0"
    "QNX_LABEL=RL_qnx_os_630SP2_PSP10_08064A";
#endif

#ifdef OLD_MULTICORED
const char *mc_config_file;
int conn_set_handler(conn_t *conn, int channel, int (*handler)(int channel, const char *data, int size));
#define STARTUP_FILE mc_config_file
#else
#define STARTUP_FILE "/etc/dnid.rc"
#endif

typedef struct sloop {
    int f0[82];
    unsigned int (*timeout)(mc_config_t *config, unsigned int now);
} sloop_t;

sloop_t *main_loop;
int console_cmds[130];
mc_config_t mc_state;
extern int mc_caught_signal;

extern int mc_use_stderr;
extern pthread_mutex_t mc_ocb_lock;
extern inode_pool_t *g_inodes;
extern pthread_t mc_loop_thread;

sloop_t *sloop_init(sloop_t *loop, unsigned char max);
unsigned int cb_check_timeout(mc_config_t *config, unsigned int now);
mc_config_t *resmgr_ctl_init(mc_config_t *ctl, sloop_t *loop);
void *sources_init(unsigned int count);
void options(int argc, char **argv);
int console_init(void);
int console_input(const char *data);
void console_tty_init(void);
void signals_init(void);
int signals_unblock(void);
int conn_open_sockets(mc_config_t *config);
int mc_resmgr_start(pthread_t *thread, pthread_attr_t *attr);
void resmgr_shutdown(void);
void *send_loop(void *arg);
void *slog_thread(void *arg);
int console_run_file(const char *path);
int log_thread_start(void);
void sysinfo_init(void);
void *process_loop(void *arg);
int sources_dump(void);
int sloop_start(sloop_t *loop, int threaded);

int main(int argc, char **argv);

int main(int argc, char **argv)
{
    pthread_t resmgr_thread;
    pthread_attr_t resmgr_attr;
    pthread_attr_t slog_attr;
    pthread_attr_t sender_attr;
    pthread_attr_t process_attr;
    sloop_t *loop;
    int i = 0;
    int ret;

    mc_log_init(1, 1);
    loop = sloop_init(NULL, 10);
    if (loop == NULL) {
        mc_print(0, "unable to initialize loop, exit ...\n");
        exit(-1);
    }
    loop->timeout = cb_check_timeout;
    main_loop = loop;
    resmgr_ctl_init(&mc_state, loop);
    sources_init(3);
    options(argc, argv);
    console_init();
#ifdef OLD_MULTICORED
    conn_set_handler(mc_state.conns[0], 'I', console_input);
#else
    mc_state.conns[0]->multicons->channels['I'].handler = console_input;
#endif
    mc_use_stderr = 1;
    starter_ctl_init(&mc_starter_state);
    file_watch_init();
    console_tty_init();
    signals_init();
    conn_open_sockets(&mc_state);
    pthread_mutex_init(&mc_ocb_lock, NULL);
    buffer_ocbs = NULL;
    g_inodes = inode_pool_init(NULL, 0x40);
    mc_loop_thread = pthread_self();
    if (pthread_attr_init(&resmgr_attr) != 0) {
        mc_print(0, "can't initialize resmgr, exit ...\n");
        return -1;
    }
    if (pthread_attr_init(&slog_attr) != 0) {
        mc_print(0, "can't initialize slog thread attribute, exit ...\n");
        return -1;
    }
    if (pthread_attr_init(&sender_attr) == 0) {
        pthread_attr_setdetachstate(&sender_attr, PTHREAD_CREATE_DETACHED);
        pthread_attr_setinheritsched(&sender_attr, PTHREAD_EXPLICIT_SCHED);
    }
    if (pthread_attr_init(&process_attr) == 0) {
        pthread_attr_setdetachstate(&process_attr, PTHREAD_CREATE_DETACHED);
        pthread_attr_setinheritsched(&process_attr, PTHREAD_EXPLICIT_SCHED);
    }
    if (mc_resmgr_start(&resmgr_thread, &resmgr_attr) < 0) {
        mc_print(0, "can't initialize resmgr, exit in 3 secs ...\n");
        delay(3000);
        return -1;
    }
    if (pthread_create(&mc_state.send_thread, &sender_attr, send_loop, &mc_state) != 0) {
        mc_print(0, "can't start senderThread, %s\n", strerror(errno));
        resmgr_shutdown();
        return -1;
    }
    ret = pthread_create((pthread_t *)&mc_state.f30, &slog_attr, slog_thread, &mc_state);
    if (ret != 0) {
        mc_print(0, "last signal %d\n", mc_caught_signal);
        mc_print(0, "can't start SysinfoThread, %s\n", strerror(ret));
        return -1;
    }
    if (console_run_file(STARTUP_FILE) < 0) {
        g_feature_flags ^= 4;
        MC_DEBUG(1, 0x10000, "no startup file, starting minimal services\n");
    } else {
        starter_sort();
        if (g_disable_proc_info != 0)
            starter_dump();
    }
    log_thread_start();
    if (loop == NULL) {
        mc_print(0, "sloop init failed, exit..\n");
        resmgr_shutdown();
        return -1;
    }
    for (i = 0; mc_state.conns[0]->desc->f4 < 0; ) {
        MC_DEBUG(1, 1, "waiting for id\n");
        delay(4);
        i++;
        if (i > 63)
            break;
    }
    if (signals_unblock() == -1) {
        resmgr_shutdown();
        exit(-1);
    }
    sysinfo_init();
    if (i <= 63) {
        i = 1;
        if (g_feature_flags & 7) {
            for (;; i++) {
                if ((ret = pthread_create(&mc_state.process_thread, &process_attr, process_loop, NULL)) == 0)
                    break;
                mc_print(0, "can't start process thread (%d try, ret %d), %s\n", i, ret, strerror(ret));
                if (ret == EINTR)
                    continue;
                resmgr_shutdown();
                if (mc_state.flags & 2)
                    delay(10);
                return -1;
            }
        }
        sources_dump();
        sloop_start(loop, 0);
        resmgr_shutdown();
        while (mc_state.flags & 2)
            delay(10);
        mc_print(0, "ended ...\n");
        return 0;
    }
    mc_print(0, "resource manager not attached, giving up.\n    EXIT\n");
    return -1;
}
