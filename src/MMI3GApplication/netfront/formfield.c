/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
#include "slimhandle.h"

char *pageAt(void *store, int ref) __asm__("FUN_08b04d18");

typedef struct FieldMethods {
    char unknown0[36];
    int inherited;
} FieldMethods;

typedef struct Owner Owner;

typedef struct Field {
    Owner *owner;
    int flags;
    char unknown8[120];
    void *element;
    char unknown132[56];
    struct Field *parent;
    char unknown192[12];
    int selected;
    int reference;
    int first;
    int second;
    char unknown220[2748];
    char *form;
    char unknown2972[2964];
    struct FieldFrame *frame;
} Field;

struct Owner {
    char unknown0[84];
    int (*isEnabled)(Field *field);
};

typedef struct FieldFrame {
    int unknown0;
    int flags;
    char unknown8[156];
    int region[22];
} FieldFrame;

int elementEnabled(void *element, int flag) __asm__("FUN_08a70b68");
int isEnabled(Field *field) __asm__("FUN_08a53878");
int isEnabled(Field *field)
{
    if (field->owner->isEnabled)
        return field->owner->isEnabled(field);
    if (field->frame->flags & 8)
        return 1;
    if (field->element && elementEnabled(field->element, 0))
        return 1;
    return 0;
}

int submitKind(Field *field) __asm__("FUN_08a53568");
int submitKind(Field *field)
{
    if (field->flags & 2) {
        char *form = field->form;
        if (form) {
            FieldMethods *methods = (FieldMethods *)(form + 920);
            if (methods) {
                unsigned int flags = methods->inherited;
                if ((flags >> 8) & 1)
                    return 1;
                if ((flags >> 9) & 1)
                    return 3;
            }
        }
    }
    return 2;
}

typedef struct FieldStore {
    int pages[4];
    short start;
    char unknown18[14];
    int flags;
} FieldStore;

void markField(Field *field, int on) __asm__("FUN_08a535b4");
void markField(Field *field, int on)
{
    if (field->first) {
        FieldStore *store = (FieldStore *)((char *)field->parent + 2976);
        if (store->flags & 0x200001) {
            int *flags = (int *)(pageAt(store, field->first) + store->start);
            if (on)
                *flags = *flags | 0x4000;
            else
                *flags = *flags & ~0x4000;
        }
    }
}

void addRegion(void *region, Field *field) __asm__("FUN_08a4b048");
void detach(Field *field, int on) __asm__("FUN_08a4fa24");
void refresh(Field *field, int on) __asm__("FUN_08a51d08");
void resetField(Field *field) __asm__("FUN_08a523f8");
void resetField(Field *field)
{
    addRegion(field->frame->region, field);
    field->reference = 0;
    field->first = 0;
    detach(field, 1);
    refresh(field, 0);
}

int sendEvent(void *browser, void *a, int kind, void *b, void *c) __asm__("FUN_08a46bc0");
int sendEventLast(void *a, int kind, void *b, void *c, void *browser) __asm__("FUN_08a538c8");

typedef struct FileStore {
    char unknown0[12];
    short start;
    char unknown14[2];
} FileStore;

char *pageOf(void *store) __asm__("FUN_08b04d18");
char *layoutPage(FileStore *store) __asm__("FUN_08a59dbc");
char *layoutPage(FileStore *store)
{
    return pageOf(store) + store->start;
}

char *entryPage(FileStore *store) __asm__("FUN_08a5be08");
char *entryPage(FileStore *store)
{
    return pageOf(store) + store->start;
}

typedef struct Painter {
    char unknown0[32];
    void (*release)(void *painter);
} Painter;

typedef struct PainterOwner {
    char unknown0[144];
    void *painter;
} PainterOwner;

void releasePainter(PainterOwner **owner, Painter *painter) __asm__("FUN_08a56bc8");
void releasePainter(PainterOwner **ref, Painter *painter)
{
    PainterOwner *owner = *ref;

    if (painter) {
        if (painter->release)
            painter->release(painter);
        destroyHandle(painter);
        owner->painter = 0;
    }
}

typedef struct RefList {
    int unknown0;
    int store[8];
} RefList;

int nextLink(void *store, int ref) __asm__("FUN_08a6bd54");
void dropReference(RefList *list, int ref) __asm__("FUN_08a56658");
void dropReferences(RefList *list) __asm__("FUN_08a56ae4");
void dropReferences(RefList *list)
{
    int *store = list->store;
    int ref = store[7];

    while (ref) {
        int next = nextLink(store, ref);
        dropReference(list, ref);
        ref = next;
    }
}
