/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSyncExtAllocate;
class CSyncSourceEvent;

class CCarParkingSystemCDEFHandler {
public:
    void onExtAllocSTARTRESULT(const CSyncSourceEvent &event, const CSyncExtAllocate &property) __asm__("FUN_0886d238");
};

void CCarParkingSystemCDEFHandler::onExtAllocSTARTRESULT(const CSyncSourceEvent &event, const CSyncExtAllocate &property)
{
}
