/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBrowserConfig {
public:
    int readFromFile(const char *fileName, int level) __asm__("FUN_08823e5c");
    int load(const char *fileName) __asm__("FUN_088242a8");
};

int CBrowserConfig::load(const char *fileName)
{
    return readFromFile(fileName, 0);
}
