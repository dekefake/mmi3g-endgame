#include <pthread.h>
#include <string.h>
#include <unistd.h>
#include "conn.h"
#include "logfile.h"
#include "mc_log.h"

extern int log_running __asm__("d_0806003c");
extern unsigned short mc_config_flags __asm__("d_08060294");

buffer_t *log_first_buffer(conn_t *conn, int id) __asm__("FUN_08042d60");
buffer_t *log_next_buffer(conn_t *conn, int id) __asm__("FUN_08042ee0");
int log_check_conns(logfile_t *log, char *started) __asm__("FUN_08043320");
int log_check_open(logfile_t *log) __asm__("FUN_08043460");
int log_write(logfile_t *log, int id, const char *data, int size) __asm__("FUN_08049660");
void *log_loop(void *arg) __asm__("FUN_08043640");

void *log_loop(void *arg)
{
    logfile_t log;
    char active[4];
    unsigned int i = 0;
    conn_t *conn;
    int tries;
    int n;
    unsigned int now;
    int ret;
    buffer_t *buf;

    mc_time_ms();
    log_init(&log, 4);
    mc_config_flags |= 2;
    log_running = 0;
    while (!mc_exiting) {
        if (log_check_open(&log) < 0) {
            delay(1000);
            continue;
        }
        if (log_check_conns(&log, active) == 0) {
            delay(1000);
            continue;
        }
        for (i = 0; i < mc_config.nconns; i++) {
            conn = mc_config.conns[i];
            tries = 3;
            now = mc_time_ms();
            if ((mc_features & 0x80) && now - log.stamp_time > 999) {
                log.flags |= 0x100;
                log.stamp_time = mc_time_ms();
            }
            do {
                if (!active[i]) {
                    log.sync[i] = 0;
                    goto next;
                }
                goto fetch;
lock:
                ret = pthread_mutex_lock(&buf->mutex);
                if (ret != 0) {
                    mc_print(0, "pthread_mutex_lock() FAILED: %s\n", strerror(ret));
                    log_write_block(&log);
                    log_index_write(&log);
                    log_close(&log);
                    return NULL;
                }
                if (buf->used > 0)
                    goto write;
                goto idle;
fetch:
                if (!log.sync[i]) {
                    buf = log_first_buffer(conn, i);
                    log.sync[i] = 1;
                } else {
                    buf = log_next_buffer(conn, i);
                }
                if (buf == NULL)
                    goto again;
                goto lock;
write:
                n = log_write(&log, i, buf->data, buf->used);
                if (n < 0) {
                    i = 4;
                    pthread_mutex_unlock(&buf->mutex);
                    goto next;
                }
                buf->used = ret;
                pthread_mutex_unlock(&buf->mutex);
                MC_DEBUG(1, 0x20000, "LogfileLoop buff %03d, %04d bytes\n", buf->number, n);
                goto next;
idle:
                pthread_mutex_unlock(&buf->mutex);
                delay(200);
again:
                __asm__("" : : "X"(n), "X"(n), "X"(ret));
                tries--;
            } while (tries > 0);
next:
            ;
        }
    }
    log_write_block(&log);
    log_index_write(&log);
    log_close(&log);
    if (mc_config_flags & 2)
        mc_config_flags ^= 2;
    return NULL;
}
