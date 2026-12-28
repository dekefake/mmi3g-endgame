#ifndef RES_ENV_THREAD_H
#define RES_ENV_THREAD_H

#include "res_env.h"

typedef struct res_env_thread {
    pthread_t tid;
    sem_t ready;
    int reserved;
    res_env_t env;
} res_env_thread_t;

void *res_env_thread(void *arg);
res_env_thread_t *res_env_thread_create(void);
res_comm_t *res_env_thread_comm(res_env_thread_t *thread);
int res_env_thread_destroy(res_env_thread_t *thread);

#endif
