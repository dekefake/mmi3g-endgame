/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct InputEvent {
    int type;
    int window;
    int f_8;
    int f_12;
    int f_16;
    int f_20;
    int f_24;
    int f_28;
};

void inputEventInit0(struct InputEvent *event, int window, int key, int character, int modifiers, int repeat) __asm__("FUN_08a31a2c");
void inputEventInit0(struct InputEvent *event, int window, int key, int character, int modifiers, int repeat)
{
    event->type = 0;
    event->window = window;
    event->f_16 = modifiers;
    event->f_8 = key;
    event->f_12 = character;
    event->f_20 = repeat;
}

void inputEventInit1(struct InputEvent *event, int window, int key, int character, int modifiers, int repeat) __asm__("FUN_08a31a4e");
void inputEventInit1(struct InputEvent *event, int window, int key, int character, int modifiers, int repeat)
{
    event->type = 1;
    event->window = window;
    event->f_16 = modifiers;
    event->f_8 = key;
    event->f_12 = character;
    event->f_20 = repeat;
}

void inputEventInit2(struct InputEvent *event, int window, int c, int d, int e, int f) __asm__("FUN_08a31a70");
void inputEventInit2(struct InputEvent *event, int window, int c, int d, int e, int f)
{
    event->type = 2;
    event->window = window;
    event->f_20 = e;
    event->f_8 = c;
    event->f_12 = d;
    event->f_28 = f;
}

void inputEventInit4(struct InputEvent *event, int window, int c, int d, int e, int f, int g, int h) __asm__("FUN_08a31a92");
void inputEventInit4(struct InputEvent *event, int window, int c, int d, int e, int f, int g, int h)
{
    event->type = 4;
    event->window = window;
    event->f_16 = e;
    event->f_8 = c;
    event->f_20 = f;
    event->f_12 = d;
    event->f_24 = g;
    event->f_28 = h;
}

void inputEventInit5(struct InputEvent *event, int window, int c, int d, int e, int f, int g, int h) __asm__("FUN_08a31abc");
void inputEventInit5(struct InputEvent *event, int window, int c, int d, int e, int f, int g, int h)
{
    event->type = 5;
    event->window = window;
    event->f_16 = e;
    event->f_8 = c;
    event->f_20 = f;
    event->f_12 = d;
    event->f_24 = g;
    event->f_28 = h;
}

void inputEventInit11(struct InputEvent *event, int window, int c, int d, int e, int f, int g, int h) __asm__("FUN_08a31b12");
void inputEventInit11(struct InputEvent *event, int window, int c, int d, int e, int f, int g, int h)
{
    event->type = 11;
    event->window = window;
    event->f_16 = e;
    event->f_8 = c;
    event->f_20 = f;
    event->f_12 = d;
    event->f_24 = g;
    event->f_28 = h;
}

void inputEventInit9(struct InputEvent *event, int window, int c, int d, int e, int f, int g) __asm__("FUN_08a31b3c");
void inputEventInit9(struct InputEvent *event, int window, int c, int d, int e, int f, int g)
{
    event->type = 9;
    event->window = window;
    event->f_16 = e;
    event->f_8 = c;
    event->f_20 = f;
    event->f_12 = d;
    event->f_28 = g;
}

void inputEventInit10(struct InputEvent *event, int window, int c, int d, int e, int f, int g, int h) __asm__("FUN_08a31b62");
void inputEventInit10(struct InputEvent *event, int window, int c, int d, int e, int f, int g, int h)
{
    event->type = 10;
    event->window = window;
    event->f_16 = e;
    event->f_8 = c;
    event->f_20 = f;
    event->f_12 = d;
    event->f_24 = g;
    event->f_28 = h;
}
