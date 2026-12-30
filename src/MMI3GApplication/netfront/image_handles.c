/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ImageData;
struct DecodeRows;
struct DecoderOwner;

struct ImageData {
    int m_owner;
    int m_f4;
    int m_kind;
    int m_f12;
    char m_pad10[8];
    int m_f24;
    int m_createTime;
    int m_f32;
    char m_pad24[52];
    char m_canvas[1];
    char m_pad59[11];
    void *m_text;
    char m_pad68[48];
    int m_canvasId;
};

struct Image {
    struct ImageData *m_data;
};

struct DecodeRows {
    char m_pad0[12];
    int m_flags;
    char m_pad10[4];
    int m_lastRow;
    int m_row;
    int m_rowCount;
    int m_isFinished;
};

struct Decoder {
    char m_pad0[24];
    struct DecoderOwner *m_owner;
};

struct DecoderOwner {
    char m_pad0[28];
    struct DecodeRows *m_rows;
};

struct GifData {
    int m_owner;
    char m_pad4[4];
    int m_f8;
    int m_f12;
    char m_pad10[12];
    int m_f28;
    int m_f32;
    int m_f36;
    int m_f40;
};

struct PngData {
    char m_pad0[28];
    void *m_palette;
    char m_pad20[140];
    int m_isOpen;
};

extern char g_pngSignature[] __asm__("d_09779038");
extern char g_mngSignature[] __asm__("d_0977913c");

void *nfAllocHandle(int size) __asm__("FUN_08b04ab8");
int nfClock(void) __asm__("FUN_08f8dd54");
int imageOpenFrame(struct Image *image, int kind, int width, int height) __asm__("FUN_08a7bce0");
int imageKindFromAlign(int align) __asm__("FUN_08a7bb18");
int imageCloseFrame(struct Image *image, int kind, int mode) __asm__("FUN_08a7bde0");
void textUnlock(void *text) __asm__("FUN_08b03f30");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
void frameCopy(void *target, void *source) __asm__("FUN_08ba2474");
void *imageLockFrame(struct Image *image, int frame) __asm__("FUN_08a7bf30");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void canvasFree(void *canvas) __asm__("FUN_08ba20e8");
void nfFreeHandle(void *handle) __asm__("FUN_08b03e3c");
int compareMemory(const void *a, const void *b, int size) __asm__("FUN_08a68090");
int pngClose(struct PngData *png) __asm__("FUN_08a7fe04");
void pngFinish(struct PngData *png) __asm__("FUN_08a7ff04");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");

struct Image *imageNew(int owner) __asm__("FUN_08a7bbd0");
int imageOpenAligned(struct Image *image, int align, int width, int height) __asm__("FUN_08a7bda4");
int imageCloseAligned(struct Image *image, int align, int mode) __asm__("FUN_08a7befc");
void imageUnlockFrame(struct Image *image, int frame) __asm__("FUN_08a7bf7c");
void imageCopyFrame(struct Image *image, int target, int source) __asm__("FUN_08a7bfb4");
void imageFree(struct Image *image) __asm__("FUN_08a7d7c8");
int decoderRowDone(struct Decoder *decoder) __asm__("FUN_08a7ea70");
void *gifStateNew(int owner) __asm__("FUN_08a7eb30");
int isPngData(const void *data, unsigned size) __asm__("FUN_08a7ff40");
void pngStateFree(void *handle) __asm__("FUN_08a800f8");
int isMngData(const void *data, unsigned size) __asm__("FUN_08a80958");

struct Image *imageNew(int owner)
{
    struct ImageData *data;
    int result;
    struct Image *image = nfAllocHandle(104);

    if (!image)
        return 0;
    data = image->m_data;
    image->m_data->m_owner = owner;
    data->m_f12 = -1;
    data->m_f4 = 0;
    data->m_kind = 0;
    data->m_f24 = -1;
    result = nfClock();
    data->m_f32 = 0;
    data->m_createTime = result;
    data->m_text = 0;
    return image;
}

int imageOpenAligned(struct Image *image, int align, int width, int height)
{
    return imageOpenFrame(image, imageKindFromAlign(align), width, height);
}

int imageCloseAligned(struct Image *image, int align, int mode)
{
    return imageCloseFrame(image, imageKindFromAlign(align), mode);
}

void imageUnlockFrame(struct Image *image, int frame)
{
    struct ImageData *data = image->m_data;

    if (frame > 0 && data->m_kind != 1)
        textUnlock(data->m_text);
    handleUnlock(image);
}

void imageCopyFrame(struct Image *image, int target, int source)
{
    frameCopy(imageLockFrame(image, target), imageLockFrame(image, source));
    imageUnlockFrame(image, source);
    imageUnlockFrame(image, target);
}

void imageFree(struct Image *image)
{
    struct ImageData *data = handleLock(image);

    if (data->m_canvasId == -1)
        canvasFree(data->m_canvas);
    handleUnlock(image);
    nfFreeHandle(image);
}

int decoderRowDone(struct Decoder *decoder)
{
    struct DecodeRows *rows = decoder->m_owner->m_rows;

    if (!decoder->m_owner->m_rows->m_isFinished && rows->m_row <= rows->m_rowCount && rows->m_lastRow >= 0 && rows->m_row == rows->m_lastRow)
        rows->m_flags |= 2;
    return 0;
}

void *gifStateNew(int owner)
{
    struct GifData *data;
    void *handle = nfAllocHandle(48);

    if (!handle)
        return 0;
    data = handleLock(handle);
    data->m_f8 = 0;
    data->m_f12 = 0;
    data->m_f28 = 0;
    data->m_f32 = 0;
    data->m_f40 = 0;
    data->m_f36 = 0;
    data->m_owner = owner;
    handleUnlock(handle);
    return handle;
}

int isPngData(const void *data, unsigned size)
{
    if (size <= (unsigned)7)
        return 0;
    return compareMemory(data, g_pngSignature, 8) == 0;
}

void pngStateFree(void *handle)
{
    struct PngData *png = handleLock(handle);

    pngClose(png);
    if (png->m_isOpen)
        pngFinish(png);
    if (png->m_palette)
        destroyHandle(png->m_palette);
    handleUnlock(handle);
    nfFreeHandle(handle);
}

int isMngData(const void *data, unsigned size)
{
    if (size <= (unsigned)7)
        return 0;
    return compareMemory(data, g_mngSignature, 8) == 0;
}
