/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcMessageStore {
public:
    int collect(int b) __asm__("FUN_08d65468");
};

class CTmcEventDecoder : public CTmcMessageStore {
public:
    int collect(int isAll) __asm__("FUN_0825d2c0");
};

int CTmcEventDecoder::collect(int isAll)
{
    return CTmcMessageStore::collect(1);
}
