#include "iom.h"

extern const struct graph_class module_class;

int graph_module_init(struct dll *dll, void *opts)
{
    return graph_register(dll, &module_class, opts);
}
