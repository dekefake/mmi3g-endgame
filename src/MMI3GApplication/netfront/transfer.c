/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
#include "slimhandle.h"
#include "transfer.h"

int refreshReference(TaskRef *ref) __asm__("FUN_08a6ae1a");
int refreshReference(TaskRef *ref)
{
    int *task = (int *)ref->task;

    ref->reference = task[7];
    return ref->reference != 0;
}

void getMode(TaskRef *ref, int *mode, Point *position) __asm__("FUN_08a6e64e");
void getMode(TaskRef *ref, int *mode, Point *position)
{
    Task *task = ref->task;

    *mode = task->mode;
    *position = task->position;
}

void setMode(TaskRef *ref, int mode, const Point *position) __asm__("FUN_08a6e7e8");
void setMode(TaskRef *ref, int mode, const Point *position)
{
    Task *task = ref->task;

    task->mode = mode;
    if (mode == 1)
        task->position = *position;
}

void setEvents(TaskRef *ref, int events, int on) __asm__("FUN_08a6dfc4");
void setEvents(TaskRef *ref, int events, int on)
{
    Task *task = ref->task;

    if (on)
        task->events |= events;
    else
        task->events &= ~events;
}

void setPriority(TaskRef *ref, int priority) __asm__("FUN_08a6f3ba");
void setPriority(TaskRef *ref, int priority)
{
    Task *task = ref->task;

    task->flags = (task->flags & ~0xf00) | (priority & 0xf00);
}

int tooManyRetries(TaskRef *ref, int next) __asm__("FUN_08a6f5a4");
int tooManyStarts(TaskRef *ref) __asm__("FUN_08a6f5ee");
int startTask(TaskRef *ref) __asm__("FUN_08a6f7f4");
int startTask(TaskRef *ref)
{
    Task *task = ref->task;
    Client *client = *(Client **)task;

    return client->start(client, task->name, task->data, task->flags & 0xfff000);
}

int startNext(TaskRef *ref) __asm__("FUN_08a70af0");
int startNext(TaskRef *ref)
{
    Task *task = ref->task;
    Task *owner = (Task *)*task->client;
    Client *client = *(Client **)owner;

    return client->start(client, owner->name, (void *)task->flags, task->reference & 0xfff000);
}

typedef struct Word {
    const char *text;
    int length;
    const char *found;
    int foundLength;
    char unknown16[8];
} Word;

int findWord(Word *word, const char *name, int length) __asm__("FUN_08affb0c");
int typeParameter(TaskRef *ref, const char *name, int length, Point *span) __asm__("FUN_08a6f820");
int typeParameter(TaskRef *ref, const char *name, int length, Point *span)
{
    void **type = ref->task->source->header->type;
    Word word;
    const char *text;
    int result = 0;

    if (type) {
        text = *type;
        word.text = text;
        word.length = stringHandleLength(type);
        result = findWord(&word, name, length);
        if (result) {
            span->x = word.found - text;
            span->y = word.foundLength;
        }
    }
    return result;
}

void releaseFilter(void *filter) __asm__("FUN_08a6d654");
void releaseFilters(TaskRef *ref) __asm__("FUN_08a6fddc");
void releaseFilters(TaskRef *ref)
{
    Task *task = ref->task;

    if (task->before) {
        releaseFilter(task->before);
        task->before = 0;
    }
    if (task->after) {
        releaseFilter(task->after);
        task->after = 0;
    }
}

int setTimerSlot(TimerSlot *slots, int id, int value) __asm__("FUN_08a700d0");
int setTimerSlot(TimerSlot *slots, int id, int value)
{
    int i;

    for (i = 0; i < 8; i++, slots++)
        if (slots->id == -1 || slots->id == id) {
            slots->id = id;
            slots->value = value;
            return 1;
        }
    return 0;
}

void clearTimerSlot(TimerSlot *slots, int id) __asm__("FUN_08a70102");
void clearTimerSlot(TimerSlot *slots, int id)
{
    int i;

    for (i = 0; i < 8; i++, slots++)
        if (slots->id == id) {
            slots->id = -1;
            slots->value = 0;
            break;
        }
}

int cancelRequests(void *task, int which) __asm__("FUN_08a6e3f0");
void removeRequests(void *task, int which) __asm__("FUN_08a6e364");
void releaseIdleTask(void **handle) __asm__("FUN_08a6e5b8");
void releaseIdleTask(void **handle)
{
    void *task = *handle;

    if (cancelRequests(task, -1) <= 0) {
        removeRequests(task, 0);
        releaseHandle(handle);
    }
}

typedef struct Resource {
    char unknown0[24];
    int size;
    int kind;
    char unknown32[4];
    void *url;
} Resource;

typedef struct ResourceKey {
    int kind;
    int size;
    void *url;
} ResourceKey;

int sameUrl(void *a, void *b) __asm__("FUN_08afe064");
int matchesKey(void *list, Resource *resource, ResourceKey *key) __asm__("FUN_08a6de5c");
int matchesKey(void *list, Resource *resource, ResourceKey *key)
{
    int same = 0;

    if (resource->kind == key->kind && resource->size == key->size)
        if ((!resource->url && !key->url) || (resource->url && key->url && sameUrl(resource->url, key->url)))
            same = 1;
    return same;
}

typedef struct FilterMethods FilterMethods;
void *newFilter(int count) __asm__("FUN_08afdfbc");
int parseFilter(void *filter, const char *text, int length) __asm__("FUN_08afe340");

typedef struct FilterOwner {
    char unknown0[108];
    void *filter;
} FilterOwner;

int setFilter(FilterOwner *owner, void *unused, const char *text, int length) __asm__("FUN_08a6d9e4");
int setFilter(FilterOwner *owner, void *unused, const char *text, int length)
{
    void *filter = newFilter(2);

    if (!filter)
        return 0;
    if (parseFilter(filter, text, length))
        return 0;
    owner->filter = filter;
    return 1;
}
