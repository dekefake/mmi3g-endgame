/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int Handle_free(int) __asm__("FUN_08b03e3c");
extern int Handle_lock(int) __asm__("FUN_08b03e80");
extern void Handle_unlock(int) __asm__("FUN_08b03ea8");
extern int Handle_unlock2(int) __asm__("FUN_08b03ea8");
extern void RectCopy(int, int) __asm__("FUN_08aeeb60");
extern int frameDraw(int, int, int, int) __asm__("FUN_08a7c014");
extern int memAlloc(int, int, int, int) __asm__("FUN_08b04b38");
extern int nfFree(int) __asm__("FUN_08b03e10");
extern void nfFree2(int) __asm__("FUN_08b03e10");

struct ImageObject;
struct ImageEntry;

struct ImageObject {
    int f_0;
    char pad0[168];
    int f_172;
    int f_176;
    int f_180;
};

struct ImageEntry {
    int f_0;
    char pad0[4];
    int f_8;
    char pad1[12];
    int f_24;
    int f_28;
    char pad2[152];
    int f_184;
};

int imageCallback32(int a, int b, int c, int d) __asm__("FUN_08a7c5c4");
int imageCallback32(int a, int b, int c, int d)
{
    return Handle_free(a);
}

int imageCallback62(int a, int b, int c, int d) __asm__("FUN_08a7d5e8");
int imageCallback62(int a, int b, int c, int d)
{
    return frameDraw(b, c, c, d);
}

int imageCallback112(int a, int b, int c, int d) __asm__("FUN_08a7e924");
int imageCallback112(int a, int b, int c, int d)
{
    int t1 = Handle_lock(a);
    RectCopy(t1 + 36, b);
    Handle_unlock(a);
    return 0;
}

int imageCallback182(int a, int b, int c, int d) __asm__("FUN_08a7f60c");
int imageCallback182(int a, int b, int c, int d)
{
    return frameDraw(b, c, c, d);
}

int image_memAlloc(int a, int b, int c, int d) __asm__("FUN_08a7f6e8");
int image_memAlloc(int a, int b, int c, int d)
{
    return memAlloc(b, b, c, d);
}

int image_nfFree(int a, int b, int c, int d) __asm__("FUN_08a7f700");
int image_nfFree(int a, int b, int c, int d)
{
    return nfFree(b);
}

void image_nfFree2(struct ImageObject *a, int b, int c, int d) __asm__("FUN_08a7ff04");
void image_nfFree2(struct ImageObject *a, int b, int c, int d)
{
    int t1 = a->f_172;
    nfFree2(t1);
    a->f_172 = 0;
    int t3 = a->f_176;
    nfFree2(t3);
    a->f_176 = 0;
    a->f_180 = 0;
}

int imageCallback242(int a, int b, int c, int d) __asm__("FUN_08a802e4");
int imageCallback242(int a, int b, int c, int d)
{
    return frameDraw(b, c, c, d);
}

int image_Handle_lock(int a, int b, int c, int d) __asm__("FUN_08a80428");
int image_Handle_lock(int a, int b, int c, int d)
{
    struct ImageEntry *t1 = (struct ImageEntry *)Handle_lock(a);
    t1->f_184 = 1;
    return Handle_unlock2(a);
}

void imageCall(int a, struct ImageObject *b, int c, int d) __asm__("FUN_08a807c0");
void imageCall(int a, struct ImageObject *b, int c, int d)
{
    struct ImageEntry *t1 = (struct ImageEntry *)b->f_0;
    struct ImageEntry *t2 = (struct ImageEntry *)t1->f_24;
    int t3 = t2->f_8;
    ((void (*)(int, int, int, int))t3)(a, (int)b, c, d);
}

void imageCall2(int a, struct ImageObject *b, int c, int d) __asm__("FUN_08a80802");
void imageCall2(int a, struct ImageObject *b, int c, int d)
{
    struct ImageEntry *t1 = (struct ImageEntry *)b->f_0;
    struct ImageEntry *t2 = (struct ImageEntry *)t1->f_28;
    int t3 = t2->f_8;
    ((void (*)(int, int, int, int))t3)(a, (int)b, c, d);
}

int image_Handle_lock2(int a, int b, int c, int d) __asm__("FUN_08a80d9c");
int image_Handle_lock2(int a, int b, int c, int d)
{
    struct ImageEntry *t1 = (struct ImageEntry *)Handle_lock(a);
    int t2 = t1->f_0;
    Handle_unlock(a);
    return t2;
}

int imageCallback302(int a, int b, int c, int d) __asm__("FUN_08a81e28");
int imageCallback302(int a, int b, int c, int d)
{
    return frameDraw(b, c, c, d);
}
