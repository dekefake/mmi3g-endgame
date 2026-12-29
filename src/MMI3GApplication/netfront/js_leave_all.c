/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Js {
    int m_0[16];
    int m_64[3];
    int m_state;
};

void *Handle_lock(void *handle) __asm__("FUN_08b03e80");
void Handle_unlock(void *handle) __asm__("FUN_08b03ea8");
void jsLeave(struct Js **js) __asm__("FUN_08be15dc");
void jsStop(struct Js **js) __asm__("FUN_08be161c");
void jsThrowValue(struct Js **js, void *value, int kind) __asm__("FUN_08be2e78");
int jsLeaveAll(struct Js **js) __asm__("FUN_08be2eec");

int jsLeaveAll(struct Js **js)
{
    for (;;) {
        int state = (*js)->m_state;
        if (!state)
            return state;
        if (state == 1)
            return state;
        jsLeave(js);
        jsThrowValue(js, Handle_lock(js), 8);
        Handle_unlock(js);
        jsStop(js);
    }
}
