/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRequestArea {
public:
    CRequestArea *getArea() __asm__("FUN_08e9edf8");
};

CRequestArea *CRequestArea::getArea()
{
    return this;
}
