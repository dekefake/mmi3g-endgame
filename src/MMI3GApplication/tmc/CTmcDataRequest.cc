/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcDataRequest {
public:
    CTmcDataRequest *requests() __asm__("FUN_080dcf12");
};

CTmcDataRequest *CTmcDataRequest::requests()
{
    return this;
}
