#include <pthread.h>
#include <stdlib.h>
#include "iom.h"

struct graph_module {
    int last_id;
    int ngraphs;
    pthread_mutex_t mutex;
};

extern const char module_name[];
extern const char graphs_left[];

void graph_class_cleanup(struct graph_module *gc)
{
    if (gc->ngraphs)
        io_log(module_name, LOG_ERROR, graphs_left);
    pthread_mutex_destroy(&gc->mutex);
    free(gc);
}
