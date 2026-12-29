/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

int entryListAddTriple(void *list, int first, int second, int third) __asm__("FUN_08a742fc");
int entryListCheck(void *list) __asm__("FUN_08a7455c");
int entryListAdd(void *list, int first, int second, int third) __asm__("FUN_08a74588");

int entryListAdd(void *list, int first, int second, int third)
{
    int error = entryListCheck(list);
    if (error)
        return error;
    return entryListAddTriple(list, first, second, third);
}
