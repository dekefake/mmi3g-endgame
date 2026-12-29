/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
int compareItems(void *context, const void *item, const void *key) __asm__("FUN_08305d20");
int upperBound(void *const *items, int count, const void *key, void *context) __asm__("FUN_086fa5dc");

int upperBound(void *const *items, int count, const void *key, void *context)
{
    int first = 0;
    while (count > 0) {
        int half = count / 2;
        int rest = half;
        if (compareItems(context, &items[first + half], key) > 0) {
            rest++;
            count -= rest;
            first += rest;
            rest = count;
        }
        count = rest;
    }
    return first;
}
