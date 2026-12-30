/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct JsHost;

struct JsHost {
    void *m_heap;
    char m_pad4[184];
};

struct JsHostTail {
    char m_pad0[8];
    int m_error;
    char m_padc[24];
    int m_flags;
};

struct Js {
    struct JsHost *m_host;
};

int jsOutOfMemory(struct Js *js) __asm__("FUN_08be1060");

int jsOutOfMemory(struct Js *js)
{
    struct JsHostTail *state = (struct JsHostTail *)(js->m_host + 1);
    state->m_error = 7;
    state->m_flags |= 4;
    return state->m_flags;
}
