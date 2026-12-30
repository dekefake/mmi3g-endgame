/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct ElementRecord {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    char pad_10[4];
    int f_20;
    char pad_18[8];
    int f_32;
    int f_36;
    int f_40;
    char pad_2c[4];
    int f_48;
};

struct Pools {
    char pad_0[16];
    char *f_16;
    char pad_14[80];
    char *f_100;
    char pad_68[8];
    char *f_112;
};

struct ElementHeap {
    char pad_0[2344];
    struct Pools *pools;
};

struct ElementRecord *poolRecordLock(struct ElementHeap ****element, char *pool) __asm__("FUN_08bba0c4");
void poolRecordUnlock(struct ElementHeap ****element) __asm__("FUN_08bba112");
int frameGetBrowser(int view) __asm__("FUN_08bb12c8");

int element112Get8(struct ElementHeap ****element) __asm__("FUN_08bad528");
int element112Get8(struct ElementHeap ****element)
{
    int value = poolRecordLock(element, (***element)->pools->f_112)->f_8;

    poolRecordUnlock(element);
    return value;
}

int element112Get20(struct ElementHeap ****element) __asm__("FUN_08badda0");
int element112Get20(struct ElementHeap ****element)
{
    int value = poolRecordLock(element, (***element)->pools->f_112)->f_20;

    poolRecordUnlock(element);
    return value;
}

int element100Get12(struct ElementHeap ****element) __asm__("FUN_08bade2c");
int element100Get12(struct ElementHeap ****element)
{
    int value = poolRecordLock(element, (***element)->pools->f_100)->f_12;

    poolRecordUnlock(element);
    return value;
}

int element100Get32(struct ElementHeap ****element) __asm__("FUN_08badf94");
int element100Get32(struct ElementHeap ****element)
{
    int value = poolRecordLock(element, (***element)->pools->f_100)->f_32;

    poolRecordUnlock(element);
    return value;
}

int frameStart(struct ElementHeap ****element) __asm__("FUN_08bae030");
int frameStart(struct ElementHeap ****element)
{
    int value = poolRecordLock(element, (***element)->pools->f_100)->f_4;

    poolRecordUnlock(element);
    return value;
}

int frameGetView(struct ElementHeap ****element) __asm__("FUN_08bae194");
int frameGetView(struct ElementHeap ****element)
{
    int value = poolRecordLock(element, (***element)->pools->f_100)->f_0;

    poolRecordUnlock(element);
    return value;
}

int element100Get48(struct ElementHeap ****element) __asm__("FUN_08bae1d8");
int element100Get48(struct ElementHeap ****element)
{
    int value = poolRecordLock(element, (***element)->pools->f_100)->f_48;

    poolRecordUnlock(element);
    return value;
}

void element100Set4(struct ElementHeap ****element, int value) __asm__("FUN_08bae3e0");
void element100Set4(struct ElementHeap ****element, int value)
{
    poolRecordLock(element, (***element)->pools->f_100)->f_4 = value;
    poolRecordUnlock(element);
}

void element100Set0(struct ElementHeap ****element, int value) __asm__("FUN_08bae420");
void element100Set0(struct ElementHeap ****element, int value)
{
    poolRecordLock(element, (***element)->pools->f_100)->f_0 = value;
    poolRecordUnlock(element);
}

int frameGetPage(struct ElementHeap ****element) __asm__("FUN_08bae460");
int frameGetPage(struct ElementHeap ****element)
{
    int value = frameGetBrowser(poolRecordLock(element, (***element)->pools->f_100)->f_0);

    poolRecordUnlock(element);
    return value;
}

void Element_setPopup(struct ElementHeap ****element, int value) __asm__("FUN_08bae6ec");
void Element_setPopup(struct ElementHeap ****element, int value)
{
    poolRecordLock(element, (***element)->pools->f_100)->f_40 = value;
    poolRecordUnlock(element);
}

int Element_popup(struct ElementHeap ****element) __asm__("FUN_08bae72c");
int Element_popup(struct ElementHeap ****element)
{
    int value = poolRecordLock(element, (***element)->pools->f_100)->f_40;

    poolRecordUnlock(element);
    return value;
}

int element16Get36(struct ElementHeap ****element) __asm__("FUN_08baf4c8");
int element16Get36(struct ElementHeap ****element)
{
    int value = poolRecordLock(element, (***element)->pools->f_16 + 4)->f_36;

    poolRecordUnlock(element);
    return value;
}

int element16Get40(struct ElementHeap ****element) __asm__("FUN_08baf50c");
int element16Get40(struct ElementHeap ****element)
{
    int value = poolRecordLock(element, (***element)->pools->f_16 + 4)->f_40;

    poolRecordUnlock(element);
    return value;
}

int element16Get0(struct ElementHeap ****element) __asm__("FUN_08baf550");
int element16Get0(struct ElementHeap ****element)
{
    int value = poolRecordLock(element, (***element)->pools->f_16 + 4)->f_0;

    poolRecordUnlock(element);
    return value;
}
