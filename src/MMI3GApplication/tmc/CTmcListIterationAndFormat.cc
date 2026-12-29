/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

struct CTmcItemList {
    int m_count;
};
void *tmcListAt_0(CTmcItemList *list, int index) __asm__("FUN_0806baf8");

class ITmcPred1 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int testSlot9(void *elem);
};
class ITmcPred2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int testSlot4(void *elem, int arg);
};

int tmcForEachTest1_0(ITmcPred1 *self, CTmcItemList *list) __asm__("FUN_080d8fb8");
int tmcForEachTest1_0(ITmcPred1 *self, CTmcItemList *list)
{
    int i;
    int hit = 0;
    for (i = 0; i < list->m_count; i++) {
        void *elem = tmcListAt_0(list, i);
        if (self->testSlot9(elem))
            hit = 1;
    }
    return hit;
}
int tmcForEachTest1_1(ITmcPred1 *self, CTmcItemList *list) __asm__("FUN_080d9068");
int tmcForEachTest1_1(ITmcPred1 *self, CTmcItemList *list)
{
    int i;
    int hit = 0;
    for (i = 0; i < list->m_count; i++) {
        void *elem = tmcListAt_0(list, i);
        if (self->testSlot9(elem))
            hit = 1;
    }
    return hit;
}
int tmcForEachTest1_2(ITmcPred1 *self, CTmcItemList *list) __asm__("FUN_080d9118");
int tmcForEachTest1_2(ITmcPred1 *self, CTmcItemList *list)
{
    int i;
    int hit = 0;
    for (i = 0; i < list->m_count; i++) {
        void *elem = tmcListAt_0(list, i);
        if (self->testSlot9(elem))
            hit = 1;
    }
    return hit;
}
int tmcForEachTest1_3(ITmcPred1 *self, CTmcItemList *list) __asm__("FUN_080fa410");
int tmcForEachTest1_3(ITmcPred1 *self, CTmcItemList *list)
{
    int i;
    int hit = 0;
    for (i = 0; i < list->m_count; i++) {
        void *elem = tmcListAt_0(list, i);
        if (self->testSlot9(elem))
            hit = 1;
    }
    return hit;
}
int tmcForEachTest1_4(ITmcPred1 *self, CTmcItemList *list) __asm__("FUN_08559a6c");
int tmcForEachTest1_4(ITmcPred1 *self, CTmcItemList *list)
{
    int i;
    int hit = 0;
    for (i = 0; i < list->m_count; i++) {
        void *elem = tmcListAt_0(list, i);
        if (self->testSlot9(elem))
            hit = 1;
    }
    return hit;
}
int tmcForEachTest2_0(ITmcPred2 *self, CTmcItemList *list, int arg) __asm__("FUN_080d900c");
int tmcForEachTest2_0(ITmcPred2 *self, CTmcItemList *list, int arg)
{
    int i;
    int hit = 0;
    for (i = 0; i < list->m_count; i++) {
        void *elem = tmcListAt_0(list, i);
        if (self->testSlot4(elem, arg))
            hit = 1;
    }
    return hit;
}
int tmcForEachTest2_1(ITmcPred2 *self, CTmcItemList *list, int arg) __asm__("FUN_080d90bc");
int tmcForEachTest2_1(ITmcPred2 *self, CTmcItemList *list, int arg)
{
    int i;
    int hit = 0;
    for (i = 0; i < list->m_count; i++) {
        void *elem = tmcListAt_0(list, i);
        if (self->testSlot4(elem, arg))
            hit = 1;
    }
    return hit;
}
int tmcForEachTest2_2(ITmcPred2 *self, CTmcItemList *list, int arg) __asm__("FUN_080d916c");
int tmcForEachTest2_2(ITmcPred2 *self, CTmcItemList *list, int arg)
{
    int i;
    int hit = 0;
    for (i = 0; i < list->m_count; i++) {
        void *elem = tmcListAt_0(list, i);
        if (self->testSlot4(elem, arg))
            hit = 1;
    }
    return hit;
}
int tmcForEachTest2_3(ITmcPred2 *self, CTmcItemList *list, int arg) __asm__("FUN_080fa464");
int tmcForEachTest2_3(ITmcPred2 *self, CTmcItemList *list, int arg)
{
    int i;
    int hit = 0;
    for (i = 0; i < list->m_count; i++) {
        void *elem = tmcListAt_0(list, i);
        if (self->testSlot4(elem, arg))
            hit = 1;
    }
    return hit;
}
int tmcForEachTest2_4(ITmcPred2 *self, CTmcItemList *list, int arg) __asm__("FUN_08559a00");
int tmcForEachTest2_4(ITmcPred2 *self, CTmcItemList *list, int arg)
{
    int i;
    int hit = 0;
    for (i = 0; i < list->m_count; i++) {
        void *elem = tmcListAt_0(list, i);
        if (self->testSlot4(elem, arg))
            hit = 1;
    }
    return hit;
}
extern const char g_tmcDistFmt_0[] __asm__("s_093e7bb0");
CHBString formatTmcDistance_0(const char *entry) __asm__("FUN_080fa910");
CHBString formatTmcDistance_0(const char *entry)
{
    CHBString s;
    s.format(g_tmcDistFmt_0, *(int *)(entry + 20));
    return s;
}
extern const char g_tmcDistFmt_1[] __asm__("s_093e7c0c");
CHBString formatTmcDistance_1(const char *entry) __asm__("FUN_080fac28");
CHBString formatTmcDistance_1(const char *entry)
{
    CHBString s;
    s.format(g_tmcDistFmt_1, *(int *)(entry + 20));
    return s;
}
extern const char g_tmcDistFmt_2[] __asm__("s_093e7c64");
CHBString formatTmcDistance_2(const char *entry) __asm__("FUN_080fae24");
CHBString formatTmcDistance_2(const char *entry)
{
    CHBString s;
    s.format(g_tmcDistFmt_2, *(int *)(entry + 8));
    return s;
}
