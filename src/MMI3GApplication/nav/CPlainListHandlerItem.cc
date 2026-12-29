/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPlainListHandlerItemBase {
public:
    int doUpdate() __asm__("FUN_08204268");
};

class CPlainListHandlerItem : public CPlainListHandlerItemBase {
public:
    int doUpdate() __asm__("FUN_08204280");
};

int CPlainListHandlerItem::doUpdate()
{
    return CPlainListHandlerItemBase::doUpdate();
}
