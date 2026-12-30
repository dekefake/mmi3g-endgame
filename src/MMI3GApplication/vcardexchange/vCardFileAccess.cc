/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
enum { INTERRUPTED = 4, OPEN_READ_ONLY = 0, OPEN_CREATE_WRITE = 0x101, ALL_PERMISSIONS = 0777 };
enum { STORAGE_SD_CARD_LEFT = 8, STORAGE_SD_CARD_RIGHT = 9 };

extern "C" {
int open(const char *path, int flags, ...) __asm__("FUN_0804cc5c");
int close(int file) __asm__("FUN_0804d12c");
int read(int file, void *data, unsigned size) __asm__("FUN_0804af98");
int *__get_errno_ptr() __asm__("FUN_0804acc0");
}

int storageIndex(int storage) __asm__("FUN_088a14ec");
int createFile(const char *path) __asm__("FUN_088a1a68");
int openFile(const char *path) __asm__("FUN_088a1aac");
int closeFile(int file) __asm__("FUN_088a1ae8");
int readFile(int file, char *data, unsigned size) __asm__("FUN_088a1b24");

int storageIndex(int storage)
{
    if (storage == STORAGE_SD_CARD_LEFT)
        return 1;
    return storage == STORAGE_SD_CARD_RIGHT ? 2 : 0;
}

int createFile(const char *path)
{
    int file;
    do
        file = open(path, OPEN_CREATE_WRITE, ALL_PERMISSIONS);
    while (file == -1 && *__get_errno_ptr() == INTERRUPTED);
    return file;
}

int openFile(const char *path)
{
    int file;
    do
        file = open(path, OPEN_READ_ONLY);
    while (file == -1 && *__get_errno_ptr() == INTERRUPTED);
    return file;
}

int closeFile(int file)
{
    int result;
    do
        result = close(file);
    while (result == -1 && *__get_errno_ptr() == INTERRUPTED);
    return result;
}

int readFile(int file, char *data, unsigned size)
{
    int count;
    do
        count = read(file, data, size);
    while (count == -1 && *__get_errno_ptr() == INTERRUPTED);
    return count;
}
