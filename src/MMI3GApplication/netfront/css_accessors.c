/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int g_cssData __asm__("d_09778e30");

struct CssObject;

struct CssObject {
    char pad0[20];
    int f_20;
};

int cssConst(void) __asm__("FUN_08a7b4ac");
int cssConst(void) { return 0; }

int cssConst2(void) __asm__("FUN_08a7b4be");
int cssConst2(void) { return 0; }

int cssConst3(void) __asm__("FUN_08a7b6b4");
int cssConst3(void) { return 0; }

int cssConst4(void) __asm__("FUN_08a7b8ec");
int cssConst4(void) { return 0; }

int cssConst5(void) __asm__("FUN_08a7b8fe");
int cssConst5(void) { return 0; }

int cssConst6(void) __asm__("FUN_08a7b910");
int cssConst6(void) { return 0; }

void cssEnvReset(struct CssObject *a) __asm__("FUN_08a7ba58");
void cssEnvReset(struct CssObject *a)
{
    a->f_20 = (int)&g_cssData;
}
