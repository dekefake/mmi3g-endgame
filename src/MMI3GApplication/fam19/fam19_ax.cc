/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct R08e61d2c {
    int v;
    R08e61d2c(const R08e61d2c &);
};
R08e61d2c mk08e61d2c(void *, int) __asm__("FUN_08e621ac");
R08e61d2c f08e61d2c(void *self) __asm__("FUN_08e61d2c");
R08e61d2c f08e61d2c(void *self)
{
    return mk08e61d2c(self, 1);
}
