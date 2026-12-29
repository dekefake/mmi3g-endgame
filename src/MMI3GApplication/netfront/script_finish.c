/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

enum { CALL_RETURNED = 3, CALL_THROWN = 4, CALL_FINISHED = 5 };

struct Heap;
struct ObjectList;

struct ScriptCall {
    struct Heap *m_heap;
    int m_4[11];
    struct ObjectList *m_objects;
    int m_52[6];
    int m_state;
};

int listObject(struct ObjectList *list) __asm__("FUN_08bd1b24");
struct ObjectList *listNext(struct ObjectList *list) __asm__("FUN_08bd1b38");
int listRelease(struct ObjectList *list, int change) __asm__("FUN_08bd1a58");
int objectProtect(struct Heap *heap, int object, int change) __asm__("FUN_08bd5d68");

void scriptCallFinish(void *script, struct ScriptCall *call) __asm__("FUN_08be1b80");

void scriptCallFinish(void *script, struct ScriptCall *call)
{
    struct ObjectList *next;

    switch (call->m_state) {
    case CALL_RETURNED:
        call->m_state = CALL_FINISHED;
        break;
    case CALL_THROWN:
        objectProtect(call->m_heap, listObject(call->m_objects), -1);
        next = listNext(call->m_objects);
        listRelease(call->m_objects, -1);
        call->m_objects = next;
    default:
        call->m_state = CALL_FINISHED;
    }
}
