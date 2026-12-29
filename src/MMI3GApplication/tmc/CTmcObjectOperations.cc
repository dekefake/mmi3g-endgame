/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcTextDecoder;
class CTmcTextTable;

class CTmcTextDecoder {
public:
    static int find(const char *text) __asm__("FUN_082683e8");
};

class CTmcTextTable {
public:
    static CTmcTextTable *instance() __asm__("FUN_08258c64");
    int find(const char *text) __asm__("FUN_0825b5ec");
};

int CTmcTextDecoder::find(const char *text)
{
    if (!text)
        return 0;
    return CTmcTextTable::instance()->find(text);
}
