/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

extern int Pool_peek(int, int) __asm__("FUN_08b04d18");
extern int js_next_own(int, int, int, int) __asm__("FUN_08bd6804");
extern int netfront_nosibHelper(int, int, int, int) __asm__("FUN_08b049d4");
extern int netfront_nosibHelper2(int, int, int, int) __asm__("FUN_08bf27c8");
extern int netfront_nosibHelper3(int, int, int, int) __asm__("FUN_08bfd3e8");
extern int nfStrlen(int) __asm__("FUN_08a69288");
extern int saveIndex(int, int, int, int) __asm__("FUN_08a5a538");

int netfront_nosib_saveIndex(int a, int b, int c, int d) __asm__("FUN_08a5d9a4");
int netfront_nosib_saveIndex(int a, int b, int c, int d)
{
    return saveIndex(a + 1132, b, c, d);
}

int netfront_nosib_js_next_own(int a, int b, int c, int d) __asm__("FUN_08a97340");
int netfront_nosib_js_next_own(int a, int b, int c, int d)
{
    return js_next_own(a, b, c, d);
}

int unlockPlacedStyle2(int a, int b, int c, int d) __asm__("FUN_08ad0e00");
int unlockPlacedStyle2(int a, int b, int c, int d)
{
    return Pool_peek(a, b);
}

int unlockContentSizes2(int a, int b, int c, int d) __asm__("FUN_08ad0f14");
int unlockContentSizes2(int a, int b, int c, int d)
{
    return Pool_peek(a, b);
}

int text_metrics_release2(int a, int b, int c, int d) __asm__("FUN_08ad1028");
int text_metrics_release2(int a, int b, int c, int d)
{
    return Pool_peek(a, b);
}

int unlockLineStyle2(int a, int b, int c, int d) __asm__("FUN_08ad113c");
int unlockLineStyle2(int a, int b, int c, int d)
{
    return Pool_peek(a, b);
}

int netfront_nosib_Pool_peek(int a, int b, int c, int d) __asm__("FUN_08ad1250");
int netfront_nosib_Pool_peek(int a, int b, int c, int d)
{
    return Pool_peek(a, b);
}

int unlockPageInnerStyle2(int a, int b, int c, int d) __asm__("FUN_08ad1364");
int unlockPageInnerStyle2(int a, int b, int c, int d)
{
    return Pool_peek(a, b);
}

int netfront_nosibCall(int a, int b, int c, int d) __asm__("FUN_08b04a64");
int netfront_nosibCall(int a, int b, int c, int d)
{
    return netfront_nosibHelper(a, 1, c, d);
}

int MemAllocHandle2(int a, int b, int c, int d) __asm__("FUN_08b04a80");
int MemAllocHandle2(int a, int b, int c, int d)
{
    return netfront_nosibHelper(a, 0, c, d);
}

int handleNew2(int a, int b, int c, int d) __asm__("FUN_08b04a9c");
int handleNew2(int a, int b, int c, int d)
{
    return netfront_nosibHelper(a, 1, c, d);
}

int nfAllocHandle2(int a, int b, int c, int d) __asm__("FUN_08b04ab8");
int nfAllocHandle2(int a, int b, int c, int d)
{
    return netfront_nosibHelper(a, 0, c, d);
}

int netfront_nosibCall2(int a, int b, int c, int d) __asm__("FUN_08bf24f8");
int netfront_nosibCall2(int a, int b, int c, int d)
{
    return netfront_nosibHelper2(a, b, c, d);
}

int netfront_nosibCall3(int a, int b, int c, int d) __asm__("FUN_08bf25bc");
int netfront_nosibCall3(int a, int b, int c, int d)
{
    return netfront_nosibHelper3(a, b, c, d);
}

int netfront_nosib_nfStrlen(int a, int b, int c, int d) __asm__("FUN_08c1c294");
int netfront_nosib_nfStrlen(int a, int b, int c, int d)
{
    return nfStrlen(b);
}
