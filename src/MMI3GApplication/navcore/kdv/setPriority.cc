/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void setProcessViews(int) __asm__("FUN_08ead2d4");
void setPriority(int priority) __asm__("FUN_08eac3f8");

void setPriority(int priority)
{
    setProcessViews(priority);
}
