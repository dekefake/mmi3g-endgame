/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBthsHmiCtrl {
public:
    int fwd4(int) __asm__("FUN_08824d9c");
    int joinCalls() __asm__("FUN_08824e80");
};

class CSmsC {
public:
    void update() __asm__("FUN_0897dbe0");
};

extern CBthsHmiCtrl *g_value __asm__("d_09a5045c");

CSmsC *getDev22K(CBthsHmiCtrl *) __asm__("FUN_089843f8");
int getDev22K2() __asm__("FUN_08984408");
int fwd42() __asm__("FUN_089844e4");
int joinCalls2() __asm__("FUN_089845e4");

int getDev22K2()
{
    getDev22K(g_value)->update();
    return 0;
}

int fwd42()
{
    g_value->fwd4(255);
    return 0;
}

int joinCalls2()
{
    g_value->joinCalls();
    return 0;
}
