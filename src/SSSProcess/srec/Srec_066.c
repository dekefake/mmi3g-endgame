/* asmtree-cflags: -gcc=3.4 -O0 */
int StarRec_PAL_strlen();
int StarRec_PAL_strncat();

void Srec_066(int v0, int v4, int v8, int v12) __asm__("FUN_080bc34c");

void Srec_066(int v0, int v4, int v8, int v12)
{
    if (v12 != 0) {
        StarRec_PAL_strncat(v0, v8, (v4 - StarRec_PAL_strlen(v0)));
        StarRec_PAL_strncat(v0, v12, (v4 - StarRec_PAL_strlen(v0)));
        *(char *)((char *)(v0 + v4) - 1) = 0;
    }
}
