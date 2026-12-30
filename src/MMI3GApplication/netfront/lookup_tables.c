/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ImageHead;
struct ElementOwner;

struct Entry12 {
    int m_f0;
    char m_pad4[8];
};

struct Entry24 {
    int m_f0;
    char m_pad4[20];
};

struct ImageHead {
    char m_pad0[4];
    int m_rowSize;
};

struct ImageOwner {
    struct ImageHead *m_head;
};

struct Bitmap {
    char m_pad0[8];
    int m_kind;
    char m_padc[8];
    int m_width;
    int m_height;
};

struct Frames {
    int m_isUsed;
    void *m_image;
    int m_f8;
    int m_f12;
};

struct Element {
    struct ElementOwner *m_owner;
};

struct ElementOwner {
    char m_pad0[64];
    void *m_tables;
};

struct Position {
    char m_pad0[40];
    int m_offset;
};

extern struct Entry12 g_eventNames[] __asm__("d_0977e7b4");
extern struct Entry12 g_mediaNames[] __asm__("d_0977e6c4");
extern struct Entry24 g_tagNames[] __asm__("d_0978d704");
extern struct Entry24 g_noTag __asm__("d_0977d0a8");
extern struct Entry12 g_colorNames[] __asm__("d_097918ac");
extern struct Entry12 g_listNames[] __asm__("d_09783b10");
extern struct Entry12 g_shapeNames[] __asm__("d_097941fc");
extern struct Entry12 g_linkNames[] __asm__("d_0977f2d8");
extern struct Entry12 g_attributeNames[] __asm__("d_097922c8");

void imageDropFrames(void *image) __asm__("FUN_08a7c384");
int imageOpenFrame(void *image, int kind, int width, int height) __asm__("FUN_08a7bce0");
void frameCopy(void *target, void *source) __asm__("FUN_08ba2474");
void *imageLockFrame(void *image, int frame) __asm__("FUN_08a7bf30");
void imageUnlockFrame(void *image, int frame) __asm__("FUN_08a7bf7c");
void *imageNew(void *owner) __asm__("FUN_08a7bbd0");
struct Entry12 *eventFind(const char *name, int size) __asm__("FUN_08b93c50");
struct Entry12 *mediaFind(const char *name, int size) __asm__("FUN_08b93c18");
struct Entry24 *tagFind(const char *name, int size) __asm__("FUN_08b941d0");
int tableDefault(void *tables, int row, int column, int mode) __asm__("FUN_08bacd90");
struct Position *tableAt(struct Element *element, int index) __asm__("FUN_08c00d50");
struct Entry12 *colorFind(const char *name, int size) __asm__("FUN_08b942cc");
struct Entry12 *listFind(const char *name, int size) __asm__("FUN_08b93eb8");
struct Entry12 *shapeFind(const char *name, int size) __asm__("FUN_08b9448c");
struct Entry12 *linkFind(const char *name, int size) __asm__("FUN_08b93cc0");
struct Entry12 *attributeFind(const char *name, int size) __asm__("FUN_08b943ac");

int framesSetImage(struct Frames *frames, struct Bitmap *bitmap) __asm__("FUN_08b30768");
int framesInit(struct Frames *frames, void *owner) __asm__("FUN_08b307d4");
int imageRowSize(void *unused, struct ImageOwner *image) __asm__("FUN_08b30a3c");
struct Entry12 *eventGet(const char *name, int size) __asm__("FUN_08b31874");
struct Entry12 *mediaGet(void *unused, void *unused2, const char *name, int index) __asm__("FUN_08b318ac");
struct Entry24 *tagGet(const char *name, int size) __asm__("FUN_08b31b48");
struct Entry24 *tagGetKnown(const char *name, int size) __asm__("FUN_08b31b84");
int elementGetRow(struct Element *element, int index) __asm__("FUN_08b33408");
int elementGetColumn(struct Element *element, int index) __asm__("FUN_08b3e714");
struct Entry12 *colorGet(const char *name, int size) __asm__("FUN_08b3ac9c");
struct Entry12 *colorGetFor(void *unused, void *unused2, const char *name, int index) __asm__("FUN_08b3acd8");
struct Entry12 *listGet(const char *name, int size) __asm__("FUN_08b3b4d4");
struct Entry12 *shapeGet(const char *name, int size) __asm__("FUN_08b3b588");
struct Entry12 *linkGet(const char *name, int size) __asm__("FUN_08b3b63c");
struct Entry12 *attributeGet(void *unused, void *unused2, const char *name, int index) __asm__("FUN_08b3bb50");

int framesSetImage(struct Frames *frames, struct Bitmap *bitmap)
{
    void *image = frames->m_image;

    imageDropFrames(frames->m_image);
    if (!imageOpenFrame(image, bitmap->m_kind, bitmap->m_width, bitmap->m_height))
        return -6;
    frameCopy(bitmap, imageLockFrame(image, 0));
    imageUnlockFrame(image, 0);
    return 0;
}

int framesInit(struct Frames *frames, void *owner)
{
    void *image;

    frames->m_isUsed = 1;
    image = imageNew(owner);
    frames->m_image = image;
    if (!image)
        return 0;
    frames->m_f8 = 0;
    frames->m_f12 = 0;
    return 1;
}

int imageRowSize(void *unused, struct ImageOwner *image)
{
    return (image->m_head->m_rowSize + 3) / 4 * 4 + 48;
}

struct Entry12 *eventGet(const char *name, int size)
{
    struct Entry12 *entry12;

    if (name) {
        entry12 = eventFind(name, size);
    } else if ((unsigned)size > 26)
        entry12 = 0;
    else
        entry12 = &g_eventNames[size];
    return entry12;
}

struct Entry12 *mediaGet(void *unused, void *unused2, const char *name, int index)
{
    struct Entry12 *entry12;

    if (name) {
        entry12 = mediaFind(name, index);
    } else if ((unsigned)index > 11)
        entry12 = 0;
    else
        entry12 = &g_mediaNames[index];
    return entry12;
}

struct Entry24 *tagGet(const char *name, int size)
{
    if (name)
        return tagFind(name, size);
    if ((unsigned)size > 105)
        return 0;
    return &g_tagNames[size];
}

struct Entry24 *tagGetKnown(const char *name, int size)
{
    struct Entry24 *entry;
    struct Entry24 *entry24;

    if (name) {
        entry = tagFind(name, size);
        if (entry)
            entry24 = entry;
        else
            entry24 = &g_noTag;
    } else if ((unsigned)size > 105)
        entry24 = 0;
    else
        entry24 = &g_tagNames[size];
    return entry24;
}

int elementGetRow(struct Element *element, int index)
{
    int result;

    if ((unsigned)(index + 1) <= 2)
        result = tableDefault(element->m_owner->m_tables, 0, 0, 0);
    else
        result = tableAt(element, index)->m_offset;
    return result;
}

int elementGetColumn(struct Element *element, int index)
{
    int result;

    if ((unsigned)(index + 1) <= 2)
        result = tableDefault(element->m_owner->m_tables, 0, 2, 0);
    else
        result = tableAt(element, index)->m_offset;
    return result;
}

struct Entry12 *colorGet(const char *name, int size)
{
    if (name)
        return colorFind(name, size);
    if ((unsigned)size > 25)
        return 0;
    return &g_colorNames[size];
}

struct Entry12 *colorGetFor(void *unused, void *unused2, const char *name, int index)
{
    if (name)
        return colorFind(name, index);
    if ((unsigned)index > 25)
        return 0;
    return &g_colorNames[index];
}

struct Entry12 *listGet(const char *name, int size)
{
    if (name)
        return listFind(name, size);
    if ((unsigned)size > 14)
        return 0;
    return &g_listNames[size];
}

struct Entry12 *shapeGet(const char *name, int size)
{
    if (name)
        return shapeFind(name, size);
    if ((unsigned)size > 2)
        return 0;
    return &g_shapeNames[size];
}

struct Entry12 *linkGet(const char *name, int size)
{
    if (name)
        return linkFind(name, size);
    if ((unsigned)size > 4)
        return 0;
    return &g_linkNames[size];
}

struct Entry12 *attributeGet(void *unused, void *unused2, const char *name, int index)
{
    struct Entry12 *entry = 0;

    if (name) {
        entry = attributeFind(name, index);
    } else if ((unsigned)index <= 146)
        entry = &g_attributeNames[index];
    return entry;
}
