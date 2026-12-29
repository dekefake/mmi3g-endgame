/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
class CLwtNameTable {
public:
    void setFormat(const char *text) __asm__("FUN_08cce074");
};

void copyLitText(void *, const char *, int) __asm__("FUN_08cd01ec");

void CLwtNameTable::setFormat(const char *text)
{
    if (text) {
        copyLitText(this, text, 120);
        return;
    }
}
