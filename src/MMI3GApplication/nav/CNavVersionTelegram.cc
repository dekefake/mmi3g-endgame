/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/nav */
/* asmtree-syms: strlen=0x0804cc08 strcat=0x0804a8ec strchr=0x0804ce00 */
#include "CNavTelegram.h"

extern "C" unsigned int strlen(const char *text);
extern "C" char *strcat(char *target, const char *source);
extern "C" char *strchr(const char *text, int character);

class CPackageReader {
public:
    int init(int mode, const char *prefix) __asm__("FUN_08e99c20");
    int next(char *line, int size) __asm__("FUN_08e99d08");

private:
    int m_values[12];
};

class CFileFinder {
public:
    int init(int mode) __asm__("FUN_08e8bfcc");
    void setPattern(const char *pattern) __asm__("FUN_08e8c4f0");
    int findFirst(char *path, int size) __asm__("FUN_08e8c790");

private:
    int m_values[13];
};

struct SNavDatabaseVersion {
    char m_name[32];
    char m_release[84];
};

int readDatabaseVersion(SNavDatabaseVersion *version) __asm__("FUN_08ec0e5c");

extern const char s_packagePrefix[] __asm__("s_09924644");
extern const char s_xahLabel[] __asm__("s_0992464c");
extern const char s_xahPattern[] __asm__("s_09924654");
extern const char s_noExtension[] __asm__("s_0992465c");
extern const char s_noFile[] __asm__("s_09924660");
extern const char s_separator[] __asm__("s_09924664");

int CNavVersionTelegram::encode(char *buffer, int size)
{
    enum { MaxText = 255 };

    char name[80];
    char text[MaxText + 1];
    int length = 0;
    int count;
    int prefixLength = strlen(s_packagePrefix);
    begin(buffer, size);
    CPackageReader reader;
    SNavDatabaseVersion version;
    reader.init(1, s_packagePrefix);
    text[0] = 0;
    CFileFinder finder;
    int result = finder.init(1);
    if (!result) {
        strcat(text, s_xahLabel);
        length = strlen(s_xahLabel);
        finder.setPattern(s_xahPattern);
        result = finder.findFirst(name, sizeof(name));
        if (!result) {
            char *extension = strchr(name, '.');
            if (extension) {
                *extension = 0;
                strcat(text, name);
                length += strlen(name);
            } else {
                strcat(text, s_noExtension);
                length += 3;
            }
        } else {
            strcat(text, s_noFile);
            length += 3;
        }
        strcat(text, s_separator);
        length++;
    }
    while (!reader.next(name, sizeof(name))) {
        count = strlen(name);
        if (length + count <= MaxText) {
            strcat(text, name + prefixLength);
            strcat(text, s_separator);
            length += count - prefixLength;
            length++;
        }
    }
    if (readDatabaseVersion(&version) != 1) {
        count = strlen(version.m_release) + length;
        if (count <= MaxText) {
            strcat(text, version.m_release);
            strcat(text, s_separator);
            length = count;
        }
        count = strlen(version.m_name) + length;
        if (count <= MaxText) {
            strcat(text, version.m_name);
            strcat(text, s_separator);
            length = count;
        }
    }
    length--;
    text[length] = 0;
    if (putText(text, length))
        return finish();
    finish();
    return 0;
}
