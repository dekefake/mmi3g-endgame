/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcStorageIdUpdate;

class CTmcMessageRequest {
public:
    int details() const __asm__("FUN_080f813a");

    int m_0[4];
    int m_details;
};

class CTmcStorageIdUpdates {
public:
    void doAppend(const CTmcStorageIdUpdate &update) __asm__("FUN_080f8bb4");
    void append(const CTmcStorageIdUpdate &update) __asm__("FUN_080f8bd0");
};

int CTmcMessageRequest::details() const
{
    return m_details;
}

void CTmcStorageIdUpdates::append(const CTmcStorageIdUpdate &update)
{
    doAppend(update);
}
