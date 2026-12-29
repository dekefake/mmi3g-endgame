#ifndef SBUFF_H
#define SBUFF_H

#include "conn.h"

typedef struct sbuff_list {
    pthread_mutex_t mutex;
    buffer_t *first;
    buffer_t *f0c;
    buffer_t *last;
    buffer_t *f14;
    int f18;
} sbuff_list_t;

int sbuff_attr_init(void);
buffer_t *sbuff_init(buffer_t *buffer, int size);
buffer_t *sbuff_push(sbuff_list_t *list, buffer_t *prev, buffer_t *buffer);
void sbuff_free(buffer_t *buffer);
buffer_t *sbuff_remove(multicons_t *mc, sbuff_list_t *list, buffer_t *buffer);
int sbuff_append(buffer_t *buffer, const void *data, int size);
sbuff_list_t *sbuff_list_init(sbuff_list_t *list, int size);
buffer_t *sbuff_list_find_by_channel(sbuff_list_t *list, int channel);
int sbuff_list_count(sbuff_list_t *list);
int sbuff_list_channel_size(sbuff_list_t *list, buffer_t *buffer, int *blocks);
buffer_t *rdbufflist_push(conn_t *conn, buffer_t *prev, buffer_t *buffer);

#endif
