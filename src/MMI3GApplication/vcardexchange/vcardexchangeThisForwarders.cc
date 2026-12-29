/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CVcardexchangeBase {
public:
    int call(int b, int c, int d) __asm__("FUN_088a14bc");
};

class CVcardexchangeForwarder : public CVcardexchangeBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_088a14d8");
};
int CVcardexchangeForwarder::forward(int b, int c, int d)
{
    return CVcardexchangeBase::call(b, c, d);
}
