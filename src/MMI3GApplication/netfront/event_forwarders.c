/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct InputPayload {
    int pad0[2];
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
};

char *handleLock(void) __asm__("FUN_08b03e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
void dispatchEvent0(char *target, int a, int b, int c, int d) __asm__("FUN_08a40224");
void dispatchEvent1(char *target, int a, int b, int c, int d) __asm__("FUN_08a40314");
void dispatchEvent2(char *target, int a, int b, int c, int d, int e, int f) __asm__("FUN_08a405f0");
void dispatchEvent3(char *target, int a, int b, int c, int d, int e, int f) __asm__("FUN_08a40700");
void dispatchEvent4(char *target, int a, int b, int d, int f) __asm__("FUN_08a40404");
void dispatchEvent5(char *target, int a, int b, int d, int f) __asm__("FUN_08a404f4");
void dispatchEvent6(char *target, int a, int b, int c, int d, int e, int f) __asm__("FUN_08a40810");
void dispatchEvent7(char *target, int a, int b, int c, int d, int e, int f) __asm__("FUN_08a40920");
void dispatchEvent8(char *target, int a, int b, int c, int d, int f) __asm__("FUN_08a40a30");
void dispatchEvent9(char *target, int a, int b, int c, int d, int e, int f) __asm__("FUN_08a40b30");

int EventTarget_forward0(void *handle, struct InputPayload *ev) __asm__("FUN_08a37ccc");
int EventTarget_forward0(void *handle, struct InputPayload *ev)
{
    char *obj = handleLock();

    dispatchEvent0(obj + 160, ev->a, ev->b, ev->c, ev->d);
    handleUnlock(handle);
    return 1;
}

int EventTarget_forward1(void *handle, struct InputPayload *ev) __asm__("FUN_08a37d20");
int EventTarget_forward1(void *handle, struct InputPayload *ev)
{
    char *obj = handleLock();

    dispatchEvent1(obj + 160, ev->a, ev->b, ev->c, ev->d);
    handleUnlock(handle);
    return 1;
}

int EventTarget_forward2(void *handle, struct InputPayload *ev) __asm__("FUN_08a37d74");
int EventTarget_forward2(void *handle, struct InputPayload *ev)
{
    char *obj = handleLock();

    dispatchEvent2(obj + 160, ev->a, ev->b, ev->c, ev->d, ev->e, ev->f);
    handleUnlock(handle);
    return 1;
}

int EventTarget_forward3(void *handle, struct InputPayload *ev) __asm__("FUN_08a37dd0");
int EventTarget_forward3(void *handle, struct InputPayload *ev)
{
    char *obj = handleLock();

    dispatchEvent3(obj + 160, ev->a, ev->b, ev->c, ev->d, ev->e, ev->f);
    handleUnlock(handle);
    return 1;
}

int EventTarget_forward4(void *handle, struct InputPayload *ev) __asm__("FUN_08a37e2c");
int EventTarget_forward4(void *handle, struct InputPayload *ev)
{
    char *obj = handleLock();

    dispatchEvent4(obj + 160, ev->a, ev->b, ev->d, ev->f);
    handleUnlock(handle);
    return 1;
}

int EventTarget_forward5(void *handle, struct InputPayload *ev) __asm__("FUN_08a37e80");
int EventTarget_forward5(void *handle, struct InputPayload *ev)
{
    char *obj = handleLock();

    dispatchEvent5(obj + 160, ev->a, ev->b, ev->d, ev->f);
    handleUnlock(handle);
    return 1;
}

int EventTarget_forward6(void *handle, struct InputPayload *ev) __asm__("FUN_08a37ed4");
int EventTarget_forward6(void *handle, struct InputPayload *ev)
{
    char *obj = handleLock();

    dispatchEvent6(obj + 160, ev->a, ev->b, ev->c, ev->d, ev->e, ev->f);
    handleUnlock(handle);
    return 1;
}

int EventTarget_forward7(void *handle, struct InputPayload *ev) __asm__("FUN_08a37f30");
int EventTarget_forward7(void *handle, struct InputPayload *ev)
{
    char *obj = handleLock();

    dispatchEvent7(obj + 160, ev->a, ev->b, ev->c, ev->d, ev->e, ev->f);
    handleUnlock(handle);
    return 1;
}

int EventTarget_forward8(void *handle, struct InputPayload *ev) __asm__("FUN_08a37f8c");
int EventTarget_forward8(void *handle, struct InputPayload *ev)
{
    char *obj = handleLock();

    dispatchEvent8(obj + 160, ev->a, ev->b, ev->c, ev->d, ev->f);
    handleUnlock(handle);
    return 1;
}

int EventTarget_forward9(void *handle, struct InputPayload *ev) __asm__("FUN_08a37fe4");
int EventTarget_forward9(void *handle, struct InputPayload *ev)
{
    char *obj = handleLock();

    dispatchEvent9(obj + 160, ev->a, ev->b, ev->c, ev->d, ev->e, ev->f);
    handleUnlock(handle);
    return 1;
}
