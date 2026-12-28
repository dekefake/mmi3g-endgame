/* asmtree-cflags: -gcc=3.4 -O0 */
struct o0_l { int f; };
struct o12_l { char p[12]; int f; };
struct o8_l { char p[8]; int f; };
int StarRec_PAL_strcat();
int internStarRec_PAL_calloc();
int StarRec_PAL_fclose();
int internStarRec_PAL_free();
int StarRec_PAL_strcpy();
int StarRec_PAL_fopen();
int FUN_0810cfac();
int FUN_0810cfdc();

int Srec_003(int v0, int v4, int v8) __asm__("FUN_080b33a8");

int Srec_003(int v0, int v4, int v8)
{
    int v12;
    char v16[264];
    v12 = *(int *)v8;
    if (v12 != 0) {
        StarRec_PAL_fclose(*(int *)v12);
        FUN_0810cfac((v12 + 4));
        internStarRec_PAL_free(*(int *)v8);
        *(int *)v8 = 0;
    }
    if (*(char *)v4 != 0) {
        v12 = internStarRec_PAL_calloc(1, 16);
        if (v12 == 0) {
            StarRec_PAL_strcpy((v0 + 824), (int)"cannot allocate memory");
            return 9;
        }
        *(int *)v8 = v12;
        StarRec_PAL_strcpy((int)&v16, v4);
        ((struct o0_l *)v12)->f = StarRec_PAL_fopen((int)&v16, (int)"ab");
        if (*(int *)v12 == 0) {
            StarRec_PAL_strcpy((v0 + 824), (int)"error opening file ");
            StarRec_PAL_strcat((v0 + 824), v4);
            StarRec_PAL_strcat((v0 + 824), (int)"for writing");
            internStarRec_PAL_free(*(int *)v8);
            *(int *)v8 = 0;
            return 21;
        }
        ((struct o12_l *)v12)->f = v4;
        if (FUN_0810cfdc(1024, (v12 + 4)) != 0) {
            StarRec_PAL_fclose(*(int *)v12);
            internStarRec_PAL_free(*(int *)v8);
            *(int *)v8 = 0;
            StarRec_PAL_strcpy((v0 + 824), (int)"cannot allocate memory");
            return 9;
        }
        ((struct o8_l *)v12)->f = 0;
    }
    return 0;
}
