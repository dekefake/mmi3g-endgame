/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFileFinder {
public:
    int findFirst(char *path, int size) __asm__("FUN_08e8c790");
};

class SCdmIterator : public CFileFinder {
public:
    int forward(char *path, int size) __asm__("FUN_08eb180c");
};

int SCdmIterator::forward(char *path, int size)
{
    return findFirst(path, size);
}
