/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "dom_host.h"

typedef struct DomTask {
    int finished;
    int (*step)(DomDocument *document, int task, struct DomTask *row, int deadline, int *wait);
    void (*finish)(DomDocument *document, int task, struct DomTask *row, int result);
} DomTask;

int dom_task_add(DomDocument *document, void *step, void *finish, int size) __asm__("FUN_08a99484");
void dom_task_finish(DomDocument *document, int task, int result) __asm__("FUN_08a99504");
void dom_task_finish_all(DomDocument *document, int result) __asm__("FUN_08a995b0");
int dom_task_run(DomDocument *document, int budget) __asm__("FUN_08a99634");

int dom_task_add(DomDocument *document, void *step, void *finish, int size)
{
    DomHost *host = document->host;
    NfPool *pool = &host->owners;
    int id = nf_node_alloc(pool, size);
    DomTask *task;
    if (!id)
        return 0;
    task = NF_NODE(DomTask, pool, id);
    task->step = step;
    task->finished = 0;
    task->finish = finish;
    nf_node_prepend(pool, document->tasks.list, 0, id);
    return id;
}

void dom_task_finish(DomDocument *document, int task, int result)
{
    DomHost *host = document->host;
    NfPool *pool = &host->owners;
    DomTask *row = NF_LOCK_NODE(DomTask, pool, task);
    if (!(row->finished & 1)) {
        row->finish(document, task, row, result);
        row->finished |= 1;
    }
    nf_pool_unlock(pool, task);
    if (task == document->tasks.current)
        document->tasks.current = nf_node_previous(pool, task);
    nf_node_destroy(pool, task);
}

void dom_task_finish_all(DomDocument *document, int result)
{
    DomHost *host = document->host;
    int task = nf_first_child(&host->owners, document->tasks.list);
    while (task) {
        int next = nf_next_sibling(&host->owners, task);
        dom_task_finish(document, task, result);
        task = next;
    }
}

struct domNodeEntry { char p[128]; int **data; };
struct domNodeData { int **inner; unsigned flags; };

int domFindNode(void *a0, void *a1, struct domNodeEntry **out) __asm__("FUN_08a968e8");
int domNodeValue(void *a0, void *a1) __asm__("FUN_08a99f68");
int domNodeValue(void *a0, void *a1)
{
    struct domNodeEntry *node;
    if (domFindNode(a0, a1, &node)) {
        struct domNodeData **d = (struct domNodeData **)node->data;
        if (d && !((*d)->flags & 0x100000))
            return (*(*d)->inner)[7];
    }
    return 0;
}
