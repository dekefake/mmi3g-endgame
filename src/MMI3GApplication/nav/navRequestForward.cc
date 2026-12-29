/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

void sendStart(void *object, int id, int value, int state) __asm__("FUN_081b4f6c");
void sendStop(void *object, int id, int value, int state) __asm__("FUN_081b6400");
void forwardStart(void *object, int kind, int error, int id, int value, int state) __asm__("FUN_081b4f80");
void forwardStop(void *object, int kind, int error, int id, int value, int state) __asm__("FUN_081b6414");

void forwardStart(void *object, int kind, int error, int id, int value, int state)
{
    if (kind == 1) {
        if (!error)
            sendStart(object, id, value, state);
    }
}

void forwardStop(void *object, int kind, int error, int id, int value, int state)
{
    if (kind == 1) {
        if (!error)
            sendStop(object, id, value, state);
    }
}
