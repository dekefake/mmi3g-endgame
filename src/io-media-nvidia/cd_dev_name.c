/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
const char cd_dev_name_082a62a4[] = "/dev/cd0";
void str_assign(void *p, const char *s) __asm__("FUN_080b72e0");
int cd_dev_name(void *a, void *b) __asm__("FUN_080a8f80");

int cd_dev_name(void *a, void *b)
{
    str_assign(b, cd_dev_name_082a62a4);
    return 0;
}
