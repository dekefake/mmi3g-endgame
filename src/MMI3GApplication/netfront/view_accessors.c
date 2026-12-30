/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_BrowserVisit[] __asm__("s_09778258");

struct ViewObject;
struct ViewBody;
struct ViewHandle;

struct ViewObject {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
};

struct ViewBody {
    char pad0[144];
    int f_144;
};

struct ViewHandle {
    struct ViewBody *p_0;
};

void Reply_clear(void) __asm__("FUN_08a467b8");
void Reply_clear(void) {}

void Poster_clear(void) __asm__("FUN_08a49c38");
void Poster_clear(void) {}

void viewNoop(void) __asm__("FUN_08a4abbe");
void viewNoop(void) {}

int viewGetField(struct ViewObject *a) __asm__("FUN_08a5630c");
int viewGetField(struct ViewObject *a)
{
    return a->f_4;
}

void viewNoop2(void) __asm__("FUN_08a56390");
void viewNoop2(void) {}

void viewInit(struct ViewObject *a) __asm__("FUN_08a56554");
void viewInit(struct ViewObject *a)
{
    a->f_0 = 100;
    a->f_4 = -1;
    a->f_8 = 0;
}

void viewNoop3(void) __asm__("FUN_08a56570");
void viewNoop3(void) {}

void viewInit2(int a, struct ViewObject *b) __asm__("FUN_08a56ba4");
void viewInit2(int a, struct ViewObject *b)
{
    b->f_0 = (int)s_BrowserVisit;
    b->f_4 = 1;
    b->f_8 = 0;
    b->f_12 = 0;
}

void viewSetField(struct ViewHandle *a) __asm__("FUN_08a57050");
void viewSetField(struct ViewHandle *a)
{
    a->p_0->f_144 = 0;
}
