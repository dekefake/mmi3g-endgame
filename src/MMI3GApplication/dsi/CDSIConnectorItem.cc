/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDSIConnectorItemBase {
public:
    void doProcess() __asm__("FUN_0804d12c");
};

class CDSIConnectorItem : public CDSIConnectorItemBase {
public:
    void doProcess() __asm__("FUN_08c7aecc");
};

void CDSIConnectorItem::doProcess()
{
    CDSIConnectorItemBase::doProcess();
}
