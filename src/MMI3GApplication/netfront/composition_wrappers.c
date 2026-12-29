/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern char d_compositionTable[] __asm__("d_09d08fd8");
extern int Handle_free(int) __asm__("FUN_08b03e3c");
extern int Handle_unlock(int) __asm__("FUN_08b03ea8");
extern int Pool_peek(int, int) __asm__("FUN_08b04d18");
extern int TextRef_lock(int) __asm__("FUN_08b03f08");
extern void TextRef_unlock(int) __asm__("FUN_08b03f30");
extern int Url_free(int, int) __asm__("FUN_08aee820");
extern int Url_fromText3(int) __asm__("FUN_08aeea14");
extern int areaFindByName(int, int, int, int) __asm__("FUN_08a877b0");
extern int compositionHelper(int, int, int, int) __asm__("FUN_08a8dc7c");
extern int compositionHelper10(int, int, int, int) __asm__("FUN_08a6c324");
extern void compositionHelper11(int, int, int, int) __asm__("FUN_08af1008");
extern int compositionHelper12(int) __asm__("FUN_08a6d208");
extern int compositionHelper13(int, int, int, int) __asm__("FUN_08af29ac");
extern void compositionHelper2(int, int, int, int) __asm__("FUN_08a6d208");
extern int compositionHelper3(int) __asm__("FUN_08b931e4");
extern int compositionHelper4(int) __asm__("FUN_08b92a38");
extern int compositionHelper5(int, int, int, int) __asm__("FUN_08ad921c");
extern int compositionHelper6(int, int, int, int) __asm__("FUN_08ae03a4");
extern int compositionHelper7(int, int, int, int) __asm__("FUN_08ae08e8");
extern int compositionHelper8(int, int, int, int) __asm__("FUN_08ae0ce4");
extern int compositionHelper9(int, int, int, int) __asm__("FUN_08a6c2d0");
extern int copyMemory(int, int, int, int) __asm__("FUN_08049910");
extern void cursorClose(int, int, int, int) __asm__("FUN_08a6c230");
extern int cursorFirst(int, int, int, int) __asm__("FUN_08a6c2ec");
extern int cursorNext(int, int, int, int) __asm__("FUN_08a6c354");
extern int element_open_block(int, int, int, int) __asm__("FUN_08ad8ff8");
extern int frameDraw(int, int, int, int) __asm__("FUN_08a7c014");
extern void freeIndex(int, int, int, int) __asm__("FUN_08a6b640");
extern int freeLocks(int) __asm__("FUN_08a6b930");
extern int nfMemcpy(int, int, int) __asm__("FUN_08a6812a");
extern int nfMemset(int, int, int) __asm__("FUN_08a68268");
extern int nfStrlen(int) __asm__("FUN_08a69288");
extern int nf_compare(int, int, int, int) __asm__("FUN_08a68cf8");
extern int nf_pool_lock(int, int, int, int) __asm__("FUN_08b04cc8");
extern int nf_string_from(int, int, int) __asm__("FUN_08aee8a0");
extern void pagesClear(int, int, int, int) __asm__("FUN_08a6b7a0");
extern int placeWith(int, int, int, int, int, int, int) __asm__("FUN_08aba630");
extern void readMargins(int, int, int, int) __asm__("FUN_08b92db4");
extern int removeBox(int, int, int, int) __asm__("FUN_08ad2428");
extern int removeCellBox(int, int, int, int) __asm__("FUN_08ad270c");
extern int stringEqualNoCase(int, int, int, int) __asm__("FUN_08a68d70");

struct CompositionObject;
struct CompositionEntry;

struct CompositionObject {
    int f_0;
    char pad0[8];
    int f_12;
    int f_16;
    int f_20;
    int f_24;
    char pad1[20];
    int f_48;
    int f_52;
    int f_56;
    char pad2[20];
    int f_80;
    int f_84;
    char pad3[28];
    int f_116;
    char pad4[4];
    int f_124;
    char pad5[24];
    int f_152;
    int f_156;
    int f_160;
    int f_164;
};

struct CompositionEntry {
    char pad0[4];
    int f_4;
    char pad1[8];
    int f_16;
    char pad2[8];
    int f_28;
    int f_32;
};

int compositionCallback32(int a, int b, int c, int d) __asm__("FUN_08a82030");
int compositionCallback32(int a, int b, int c, int d)
{
    return Handle_free(a);
}

int compositionCallback62(int a, int b, int c, int d) __asm__("FUN_08a8236c");
int compositionCallback62(int a, int b, int c, int d)
{
    return frameDraw(b, c, c, d);
}

int findArea2(int a, struct CompositionObject *b, int c, int d) __asm__("FUN_08a87848");
int findArea2(int a, struct CompositionObject *b, int c, int d)
{
    struct CompositionEntry *t1 = (struct CompositionEntry *)b->f_0;
    int t2 = t1->f_4;
    return areaFindByName(a, (int)&t1->f_16, t2, d);
}

int composition_nfMemset(struct CompositionObject *a, int b, int c, int d) __asm__("FUN_08a88890");
int composition_nfMemset(struct CompositionObject *a, int b, int c, int d)
{
    int t1 = nfMemset((int)a, 0, 168);
    a->f_56 = -1;
    a->f_0 = b;
    a->f_20 = 0;
    a->f_24 = c;
    a->f_156 = -16777216;
    a->f_152 = 0;
    a->f_160 = 82;
    a->f_164 = 96;
    return t1;
}

int compositionCall(int a, int b, int c, int d) __asm__("FUN_08a8ddd4");
int compositionCall(int a, int b, int c, int d)
{
    return compositionHelper(a, b, 0, d);
}

int createBlock2(int a, int b, int c, int d, int s0, int s1) __asm__("FUN_08abab14");
int createBlock2(int a, int b, int c, int d, int s0, int s1)
{
    return placeWith(a, b, c, d, s0, 0, s1);
}

int beginLayout2(struct CompositionObject *a, int b, int c, int d) __asm__("FUN_08ac9b64");
int beginLayout2(struct CompositionObject *a, int b, int c, int d)
{
    int t1 = nfMemcpy((int)&a->f_124, c + 20, 88);
    a->f_116 = b;
    return t1;
}

int removePageBox2(int a, int b, int c, int d) __asm__("FUN_08ad288c");
int removePageBox2(int a, int b, int c, int d)
{
    int t1 = removeBox(a, b, 0, 0);
    return removeCellBox(a, t1, c, d);
}

int composition_removeBox(int a, int b, int c, int d) __asm__("FUN_08ad37d4");
int composition_removeBox(int a, int b, int c, int d)
{
    int t1 = removeBox(a, b, 0, 0);
    return removeCellBox(a, t1, c, d);
}

int composition_nfMemset2(int a, int b, int c, int d) __asm__("FUN_08ad4e38");
int composition_nfMemset2(int a, int b, int c, int d)
{
    return nfMemset(a, 0, 16);
}

int compositionCall2(int a, int b, int c, int d) __asm__("FUN_08ad5c24");
int compositionCall2(int a, int b, int c, int d)
{
    compositionHelper2(a + 216, b, c, d);
    return freeLocks(a + 240);
}

int composition_readMargins(int a, struct CompositionObject *b, int c, int d) __asm__("FUN_08ad8b94");
int composition_readMargins(int a, struct CompositionObject *b, int c, int d)
{
    readMargins(a, (int)&b->f_16, c, d);
    int t2 = compositionHelper3(a);
    b->f_48 = t2;
    int t3 = compositionHelper4(a);
    b->f_52 = t3;
    b->f_84 = 0;
    b->f_80 = 0;
    return t3;
}

int compositionCall3(int a, int b, int c, int d) __asm__("FUN_08adaeb0");
int compositionCall3(int a, int b, int c, int d)
{
    return compositionHelper5(a, b, c, d);
}

int element_open_image2(int a, int b, int c, int d) __asm__("FUN_08ae1640");
int element_open_image2(int a, int b, int c, int d)
{
    return compositionHelper6(a, b, 25, d);
}

int compositionCall4(int a, int b, int c, int d) __asm__("FUN_08ae2308");
int compositionCall4(int a, int b, int c, int d)
{
    return compositionHelper6(a, b, 26, d);
}

int compositionCall5(int a, int b, int c, int d) __asm__("FUN_08ae2320");
int compositionCall5(int a, int b, int c, int d)
{
    return compositionHelper7(a, b, 26, d);
}

int compositionCall6(int a, int b) __asm__("FUN_08ae2338");
int compositionCall6(int a, int b)
{
    return compositionHelper8(a, b, 26, 0);
}

int applyContent2(int a, int b, int c, int d) __asm__("FUN_08ae27fc");
int applyContent2(int a, int b, int c, int d)
{
    return compositionHelper6(a, b, 9, d);
}

int compositionCall7(int a, int b, int c, int d) __asm__("FUN_08ae2814");
int compositionCall7(int a, int b, int c, int d)
{
    return compositionHelper7(a, b, 9, d);
}

int compositionCall8(int a, int b, int c) __asm__("FUN_08ae282c");
int compositionCall8(int a, int b, int c)
{
    return compositionHelper8(a, b, 9, c);
}

int compositionCall9(int a, int b, int c, int d) __asm__("FUN_08ae2848");
int compositionCall9(int a, int b, int c, int d)
{
    return compositionHelper6(a, b, 27, d);
}

int compositionCall10(int a, int b, int c, int d) __asm__("FUN_08ae2860");
int compositionCall10(int a, int b, int c, int d)
{
    return compositionHelper7(a, b, 27, d);
}

int compositionCall11(int a, int b) __asm__("FUN_08ae2878");
int compositionCall11(int a, int b)
{
    return compositionHelper8(a, b, 27, 0);
}

int composition_nfMemset3(int a, int b, int c, int d) __asm__("FUN_08aee7ec");
int composition_nfMemset3(int a, int b, int c, int d)
{
    return nfMemset((int)d_compositionTable, 0, 1024);
}

int freePageText2(int a, int b, int c, int d) __asm__("FUN_08aee888");
int freePageText2(int a, int b, int c, int d)
{
    return Url_free(a, -1);
}

int Url_fromText2(int a, int b, int c, int d) __asm__("FUN_08aeea14");
int Url_fromText2(int a, int b, int c, int d)
{
    int t1 = nfStrlen(a);
    return nf_string_from(a, t1, 0);
}

int composition_TextRef_lock(int a, int b, int c, int d) __asm__("FUN_08aeea64");
int composition_TextRef_lock(int a, int b, int c, int d)
{
    int t1 = TextRef_lock(a);
    int t2 = Url_fromText3(t1);
    TextRef_unlock(a);
    return t2;
}

int nf_string_equals2(struct CompositionObject *a, int b, int c) __asm__("FUN_08aeeaa4");
int nf_string_equals2(struct CompositionObject *a, int b, int c)
{
    struct CompositionEntry *t1 = (struct CompositionEntry *)a->f_0;
    int t2 = t1->f_4;
    return nf_compare((int)&t1->f_16, t2, b, c);
}

int composition_stringEqualNoCase(struct CompositionObject *a, int b, int c) __asm__("FUN_08aeeac8");
int composition_stringEqualNoCase(struct CompositionObject *a, int b, int c)
{
    struct CompositionEntry *t1 = (struct CompositionEntry *)a->f_0;
    int t2 = t1->f_4;
    return stringEqualNoCase((int)&t1->f_16, t2, b, c);
}

int RectCopy2(int a, int b, int c, int d) __asm__("FUN_08aeeb60");
int RectCopy2(int a, int b, int c, int d)
{
    return copyMemory(a, b, 16, d);
}

int composition_freeIndex(struct CompositionObject *a, int b, int c, int d) __asm__("FUN_08aef1a8");
int composition_freeIndex(struct CompositionObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    freeIndex(t1, b, c, d);
    return Handle_free((int)a);
}

void composition_pagesClear(struct CompositionObject *a, int b, int c, int d) __asm__("FUN_08aef1d4");
void composition_pagesClear(struct CompositionObject *a, int b, int c, int d)
{
    struct CompositionEntry *t1 = (struct CompositionEntry *)a->f_0;
    pagesClear((int)t1, b, c, d);
    t1->f_28 = 0;
    t1->f_32 = 0;
}

int composition_cursorClose(int a, struct CompositionObject *b, int c, int d) __asm__("FUN_08aefaf0");
int composition_cursorClose(int a, struct CompositionObject *b, int c, int d)
{
    int t1 = b->f_12;
    cursorClose(t1, (int)b, c, d);
    return Handle_unlock(a);
}

int compositionCall12(int a, struct CompositionObject *b, int c, int d) __asm__("FUN_08aefb1c");
int compositionCall12(int a, struct CompositionObject *b, int c, int d)
{
    int t1 = b->f_12;
    return compositionHelper9(t1, (int)b, c, d);
}

int composition_cursorFirst(int a, struct CompositionObject *b, int c, int d) __asm__("FUN_08aefb34");
int composition_cursorFirst(int a, struct CompositionObject *b, int c, int d)
{
    int t1 = b->f_12;
    return cursorFirst(t1, (int)b, c, d);
}

int compositionCall13(int a, struct CompositionObject *b, int c, int d) __asm__("FUN_08aefb4c");
int compositionCall13(int a, struct CompositionObject *b, int c, int d)
{
    int t1 = b->f_12;
    return compositionHelper10(t1, (int)b, c, d);
}

int composition_cursorNext(int a, struct CompositionObject *b, int c, int d) __asm__("FUN_08aefb64");
int composition_cursorNext(int a, struct CompositionObject *b, int c, int d)
{
    int t1 = b->f_12;
    return cursorNext(t1, (int)b, c, d);
}

int compositionCall14(int a) __asm__("FUN_08af10b4");
int compositionCall14(int a)
{
    compositionHelper11(a, 0, -1, 3);
    return compositionHelper12(a);
}

int compositionCall15(int a, int b, int c, int d) __asm__("FUN_08af29f0");
int compositionCall15(int a, int b, int c, int d)
{
    return compositionHelper13(a, b, c, d);
}

int element_open_float2(int a, int b, int c, int d) __asm__("FUN_08ad98a4");
int element_open_float2(int a, int b, int c, int d)
{
    return element_open_block(a, b, c, d);
}
