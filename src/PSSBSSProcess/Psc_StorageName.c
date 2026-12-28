/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

const char *Psc_StorageName(unsigned int storage) __asm__("FUN_08180794");

const char *Psc_StorageName(unsigned int storage)
{
    const char *name = "";

    switch (storage) {
        case 0:
            name = "SM";
            break;
        case 1:
            name = "ME";
            break;
        case 2:
            name = "LD";
            break;
        case 3:
            name = "DC";
            break;
        case 4:
            name = "MC";
            break;
        case 5:
            name = "RC";
            break;
    }
    return name;
}
