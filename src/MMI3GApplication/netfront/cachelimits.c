/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
/* asmtree-syms: __sdivsi3_i4=0x08048e3c */

typedef struct TileSize {
    char unknown0[32];
    int available;
    char unknown36[1064];
    int width;
    int height;
    int limit;
} TileSize;

typedef struct ScaledSize {
    char unknown0[8];
    int flags;
    char unknown12[8];
    int ratio;
    int inverse;
} ScaledSize;

void setRatio(ScaledSize *size, int width, int height) __asm__("FUN_08a59b2c");
void setRatio(ScaledSize *size, int width, int height)
{
    int flags;

    if (height * width <= 0)
        return;
    flags = size->flags;
    if (width == height) {
        size->ratio = 256;
        size->flags = flags & ~2;
    } else {
        size->ratio = (width << 8) / height;
        size->flags = flags | 2;
    }
}

void setInverseRatio(ScaledSize *size, int width, int height) __asm__("FUN_08a59b78");
void setInverseRatio(ScaledSize *size, int width, int height)
{
    if (height * width > 0)
        size->inverse = (width << 8) / height;
}

int exchangeSize(TileSize *size, int *width, int *height, int *limit) __asm__("FUN_08a59f4c");
int exchangeSize(TileSize *size, int *width, int *height, int *limit)
{
    int changed = 0;

    if (!size)
        return 0;
    if (*width >= 0) {
        size->width = *width;
        changed = 1;
    } else
        *width = size->width;
    if (*height >= 0) {
        size->height = *height;
        changed = 1;
    } else
        *height = size->height;
    if (*limit >= 0) {
        size->limit = *limit;
        changed = 1;
    } else
        *limit = size->limit;
    return changed;
}

void *oldestEntry(TileSize *size) __asm__("FUN_08a5a22c");
void dropEntry(TileSize *size, void *entry) __asm__("FUN_08a5a01c");
int shrinkCache(TileSize *size) __asm__("FUN_08a5a378");
int shrinkCache(TileSize *size)
{
    if (!size)
        return 0;
    if (size->width < 0)
        return 1;
    while (size->available > size->width) {
        void *entry = oldestEntry(size);
        if (!entry)
            return 0;
        dropEntry(size, entry);
    }
    return 1;
}

void *oldestFile(TileSize *size) __asm__("FUN_08a5bb64");
void dropFile(TileSize *size, void *entry) __asm__("FUN_08a5b6a0");
int shrinkFiles(TileSize *size) __asm__("FUN_08a5bbe4");
int shrinkFiles(TileSize *size)
{
    if (!size)
        return 0;
    if (size->width < 0)
        return 1;
    while (size->available > size->width) {
        void *entry = oldestFile(size);
        if (!entry)
            return 0;
        dropFile(size, entry);
    }
    return 1;
}
