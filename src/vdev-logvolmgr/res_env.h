#ifndef RES_ENV_H
#define RES_ENV_H

#include "lvm.h"
#include "res_comm.h"

typedef struct res_env {
    unsigned int flags;
    char installing;
    unsigned long long done;
    unsigned long long size;
    unsigned long long copied;
    unsigned long long total;
    char quiet;
    res_comm_t comm;
    int aborted;
} res_env_t;

typedef struct res_process {
    char name[0x50];
    int steps;
    int step;
    int reserved;
} res_process_t;

int res_env_message(int code, const char *text);
void res_env_attach(res_env_t *env);
int res_env_is_aborted(res_env_t *env);
int res_env_aborted(void);
void res_env_shutdown(void *arg);
void res_env_startup(void);
int res_env_abort(void *arg);
int res_env_init(res_env_t *env);
int res_env_clear_abort(void);
res_comm_t *res_env_get_comm(res_env_t *env);
int res_env_deinit(res_env_t *env);
res_env_t *res_environ_get(void);
void res_env_set_flags(unsigned int flags);
void res_env_clear_flags(unsigned int flags);
unsigned int res_env_test_global(unsigned int flags);
unsigned int res_env_set_global(unsigned int flags);
unsigned int res_env_clear_global(unsigned int flags);
void res_env_set_sync_mode(int mode);
int res_env_get_sync_mode(void);
void res_env_set_repair_devices(const char *list);
void res_env_set_dbc_utility(const char *path);
const char *res_env_get_dbc_utility(void);
int res_env_get_repair_storagedev(const char *name);
const char *res_env_get_checkpoint_dir(void);
int res_env_set_persistent_types(const char *list);
int res_env_is_persistent_type(const char *type);
int res_env_set_checkpoint_dir(const char *path);
int res_env_set_script(const char *path);
int res_env_set_persistency_dir(const char *path);
int res_env_set_acios_db(const char *name);
const char *res_env_get_acios_db(void);
const char *res_env_get_key(void);
int res_env_set_key(const char *key);
int res_env_set_limit(unsigned long long limit);
unsigned long long res_env_get_limit(void);
const char *res_env_get_persistency_dir(void);
const char *res_env_get_script(void);
int res_env_get_option(void);
int res_env_set_option(int option);
unsigned int res_env_test_flags(unsigned int flags);
int res_env_process_init(res_process_t *process, const char *name, int steps);
int res_env_install_reset(res_process_t *process);
void res_env_install_quiet(res_process_t *process);
int res_env_install_begin(res_process_t *process, unsigned long long total, unsigned long long size);
int res_env_install_commit(void);
int res_env_install_skip(res_process_t *process, unsigned long long size);
int res_env_process_start(res_process_t *process, const char *text);
int res_env_install_progress(res_process_t *process);
int res_env_process_next(res_process_t *process);
int res_env_process_step(res_process_t *process, int step);
int res_env_process_stop(res_process_t *process, int code);

#endif
