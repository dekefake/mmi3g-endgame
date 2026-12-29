/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRoutePlanElement {
public:
    CRoutePlanElement *self() __asm__("FUN_082e72bc");
};

CRoutePlanElement *CRoutePlanElement::self()
{
    return this;
}
