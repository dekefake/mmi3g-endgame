/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSyncExtAllocate;
class CSyncSourceEvent;

class CCarParkingSystemCDEFHandler {
public:
    void onExtAllocSTARTRESULT(const CSyncSourceEvent &event, const CSyncExtAllocate &property) __asm__("FUN_0886d238");
    int isLevelOn() const __asm__("FUN_0886cc10");

private:
    int m_pad0[15];
    int m_levelOn;
};

void CCarParkingSystemCDEFHandler::onExtAllocSTARTRESULT(const CSyncSourceEvent &event, const CSyncExtAllocate &property)
{
}

int CCarParkingSystemCDEFHandler::isLevelOn() const
{
    return m_levelOn;
}
