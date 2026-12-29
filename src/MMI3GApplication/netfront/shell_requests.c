/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "shell.h"

struct Text {
    const char *m_chars;
    int m_length;
    int m_unused[2];
};

int Text_find(struct Text *text, const char *pattern, int isCaseless) __asm__("FUN_08a687b4");

extern const char s_noCopy[] __asm__("s_09728ab8");
extern const char s_gif89a[] __asm__("s_09728ac4");
extern const char s_gif87a[] __asm__("s_09728acc");
extern const char s_jpeg[] __asm__("s_09728ad4");
extern const char s_file[] __asm__("s_09728afc");

int ImageScan_blocks(const unsigned char *data, int size, const unsigned char **end, int *rest, const char *pattern)
    __asm__("FUN_089f7920");
struct ByteRange {
    const unsigned char *m_data;
    int m_size;
};

int ImageScan_gif(const unsigned char *data, int size) __asm__("FUN_089f7a24");
int ImageScan_jpeg(const unsigned char *data, int size) __asm__("FUN_089f7b8c");
int ImageScan_jpeg(const unsigned char *data, int size)
{
    int result = 0;
    int length;

    if (size <= 1)
        return 3;
    if (data[0] != 0xff || data[1] != 0xd8)
        return 3;
    size -= 2;
    data += 2;
    while (size > 3 && data[0] == 0xff) {
        switch (data[1]) {
        case 0xfe:
            length = (unsigned short)(data[2] << 8 | data[3]);
            if (size < length + 2)
                return result | 3;
            {
                struct Text text;

                text.m_chars = (const char *)data + 4;
                text.m_length = length - 2;
                if (Text_find(&text, s_noCopy, 1))
                    result |= 0x10000;
            }
            data += length + 2;
            size -= length + 2;
            break;
        case 0xda:
            length = (unsigned short)(data[2] << 8 | data[3]);
            if (size < length + 2)
                return result | 3;
            data += length + 2;
            size -= length + 2;
            while (size > 0) {
                unsigned char code;
                int isMarker;

                while (*data != 0xff) {
                    size--;
                    data++;
                    if (size <= 0)
                        break;
                }
                if (size <= 1)
                    break;
                code = data[1];
                isMarker = (code == 0) | (code >= 0xd0 && code <= 0xd7);
                if (!isMarker)
                    break;
                size -= 2;
                data += 2;
            }
            break;
        default:
            length = (unsigned short)(data[2] << 8 | data[3]);
            if (size < length + 2)
                return result | 3;
            data += length + 2;
            size -= length + 2;
            break;
        }
    }
    if (size <= 1)
        return result | 3;
    if (data[0] != 0xff || data[1] != 0xd9)
        return result | 3;
    return result;
}

int ImageScan_isCopyable(const char *data, int size) __asm__("FUN_089f7d20");
int ImageScan_isCopyable(const char *data, int size)
{
    int result;

    if (nfHasPrefix(data, size, s_gif89a))
        result = ImageScan_gif((const unsigned char *)data, size);
    else if (nfHasPrefix(data, size, s_gif87a))
        result = 0x10000;
    else if (nfHasPrefix(data, size, s_jpeg) && (data[3] & 0xf0) >= 0xc0)
        result = ImageScan_jpeg((const unsigned char *)data, size);
    else
        result = 0x10000;
    return !((unsigned int)result >> 16 & 1);
}

struct LoadContext {
    struct Shell *m_shell;
};

int Loader_open(struct LoadContext *context, void *request, void *url, struct TextRef **text) __asm__("FUN_08a6431c");
int Loader_attachFile(struct LoadContext *context, void *request, int file) __asm__("FUN_08a64414");
void Request_setError(void *request, int error) __asm__("FUN_08a6eee8");
void *Url_fromText(const char *text) __asm__("FUN_08aeea14");
int Url_free(void *url, int mode) __asm__("FUN_08aee820");
