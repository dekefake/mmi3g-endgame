/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class TmcMessageStorage;

class CTmcTableQueue {
public:
    TmcMessageStorage *doTmcSendSourceEvent() __asm__("FUN_08258c3c");
};

class CTmcMessageStore : public CTmcTableQueue {
public:
    TmcMessageStorage *forward() __asm__("FUN_08258c64");
};

TmcMessageStorage *CTmcMessageStore::forward()
{
    return doTmcSendSourceEvent();
}
