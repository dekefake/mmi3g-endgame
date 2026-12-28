/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");

char *GPhonePb_StorageName(unsigned int storage) __asm__("FUN_081a3cdc");
int GPhonePb_StorageId(const char *name, int *storage) __asm__("FUN_081a3d78");

char *GPhonePb_StorageName(unsigned int storage)
{
    char *s = "";
    switch (storage) {
    case 0:
        s = "SM";
        break;
    case 1:
        s = "ME";
        break;
    case 2:
        s = "LD";
        break;
    case 3:
        s = "DC";
        break;
    case 4:
        s = "MC";
        break;
    case 5:
        s = "RC";
        break;
    case 7:
        s = "ON";
        break;
    case 8:
        s = "FD";
        break;
    case 9:
        s = "EN";
        break;
    case 10:
        s = "TA";
        break;
    case 11:
        s = "AP";
        break;
    }
    return s;
}

int GPhonePb_StorageId(const char *name, int *storage)
{
    int ret = 0;
    if (StarRec_PAL_strcmp("SM", name) == 0)
        *storage = 0;
    else if (StarRec_PAL_strcmp("ME", name) == 0)
        *storage = 1;
    else if (StarRec_PAL_strcmp("LD", name) == 0)
        *storage = 2;
    else if (StarRec_PAL_strcmp("DC", name) == 0)
        *storage = 3;
    else if (StarRec_PAL_strcmp("MC", name) == 0)
        *storage = 4;
    else if (StarRec_PAL_strcmp("RC", name) == 0)
        *storage = 5;
    else if (StarRec_PAL_strcmp("ON", name) == 0)
        *storage = 7;
    else if (StarRec_PAL_strcmp("FD", name) == 0)
        *storage = 8;
    else if (StarRec_PAL_strcmp("EN", name) == 0)
        *storage = 9;
    else if (StarRec_PAL_strcmp("TA", name) == 0)
        *storage = 10;
    else if (StarRec_PAL_strcmp("AP", name) == 0)
        *storage = 11;
    else {
        *storage = 12;
        ret = -1;
    }
    return ret;
}
