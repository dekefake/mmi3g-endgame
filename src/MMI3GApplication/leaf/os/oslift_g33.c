/* asmtree-cflags: -gcc=3.3 -Os -fno-strict-aliasing -fdelayed-branch */
#define F(p, o, t) (*(t *)((char *)(p) + (o)))
extern char d_095abb44[];
extern char d_095abb48[];
extern char d_096ef270[];
extern char d_0986de98[];
extern char d_0996f2ec[];
extern char d_099fc16c[];
extern char d_09a00d7c[];
extern char d_09a00dc4[];
extern char d_09a5b6a4[];
extern char d_09a5bda4[];
extern char d_09a5cba0[];
extern char d_09a5cbbb[];
extern char d_09a5f2e8[];
extern char d_09c9a280[];
extern char d_09cb3f5c[];
extern char d_09cb8dc8[];
extern char d_09cb8dca[];
extern char d_09ce33f0[];
extern char d_09d22c10[];
extern char d_09d83644[];
extern char s_0948919c[];
extern char s_095abb3c[];
extern char s_095abb4c[];
extern char s_09849624[];
extern char s_0984962c[];
extern char s_09882340[];
extern char s_0996f4dc[];
extern char s_0996f4f0[];
extern char s_0996f504[];
extern char s_099efb00[];
extern char s_099efb1c[];
int FUN_0807d6b4();
int FUN_0807d92c();
int FUN_0807e414();
int FUN_0807e738();
int FUN_0808cde8();
int FUN_0809d2f4();
int FUN_0809d9d8();
int FUN_0818c118();
int FUN_081a8c54();
int FUN_081fbdb8();
int FUN_08252518();
int FUN_08263124();
int FUN_082a6490();
int FUN_082a7c44();
int FUN_0851b6ec();
int FUN_086e85c4();
int FUN_086ec84c();
int FUN_08847fd8();
int FUN_08848348();
int FUN_0896cbc0();
int FUN_08c5c738();
int FUN_08c68130();
int FUN_08c68b04();
int FUN_08c7bd84();
int FUN_08c7bdbc();
int FUN_08c7c47a();
int FUN_08d07404();
int FUN_08d0e108();
int FUN_08e66fe0();
int FUN_08e6ee10();
int FUN_08eb3aa4();
int FUN_08fd51c8();
int FUN_08fd6760();
int FUN_08fd67a4();
int FUN_091e43c6();
void FUN_0805f374_v() __asm__("FUN_0805f374");
void FUN_08077774_v() __asm__("FUN_08077774");
void FUN_08078040_v() __asm__("FUN_08078040");
void FUN_08078b38_v() __asm__("FUN_08078b38");
void FUN_0807970c_v() __asm__("FUN_0807970c");
void FUN_08079758_v() __asm__("FUN_08079758");
void FUN_08079c54_v() __asm__("FUN_08079c54");
void FUN_08079ddc_v() __asm__("FUN_08079ddc");
void FUN_0807d524_v() __asm__("FUN_0807d524");
void FUN_0807dd08_v() __asm__("FUN_0807dd08");
void FUN_0807e414_v() __asm__("FUN_0807e414");
void FUN_08084cfc_v() __asm__("FUN_08084cfc");
void FUN_0808588c_v() __asm__("FUN_0808588c");
void FUN_0808cd14_v() __asm__("FUN_0808cd14");
void FUN_0808cdc0_v() __asm__("FUN_0808cdc0");
void FUN_0809cbd0_v() __asm__("FUN_0809cbd0");
void FUN_0809cfb4_v() __asm__("FUN_0809cfb4");
void FUN_08111b6c_v() __asm__("FUN_08111b6c");
void FUN_0826abac_v() __asm__("FUN_0826abac");
void FUN_082a4740_v() __asm__("FUN_082a4740");
void FUN_082a7af8_v() __asm__("FUN_082a7af8");
void FUN_0830aa4c_v() __asm__("FUN_0830aa4c");
void FUN_0872b0e8_v() __asm__("FUN_0872b0e8");
void FUN_08967e58_v() __asm__("FUN_08967e58");
void FUN_0896ca54_v() __asm__("FUN_0896ca54");
void FUN_0896e9e8_v() __asm__("FUN_0896e9e8");
void FUN_08c68c40_v() __asm__("FUN_08c68c40");
void FUN_08e66f08_v() __asm__("FUN_08e66f08");
void FUN_08e6edda_v() __asm__("FUN_08e6edda");
void FUN_08e832b0_v() __asm__("FUN_08e832b0");
void FUN_08fd4bd4_v() __asm__("FUN_08fd4bd4");
void FUN_08fd5254_v() __asm__("FUN_08fd5254");
void FUN_0929e9e8_v() __asm__("FUN_0929e9e8");
void FUN_0929fb34_v() __asm__("FUN_0929fb34");
void FUN_092a0b4c_v() __asm__("FUN_092a0b4c");
void FUN_092a6114_v() __asm__("FUN_092a6114");















int f_08d07f60(int a0, int a1) __asm__("FUN_08d07f60");
int f_08d07f60(int a0, int a1)
{
    int t1;
    t1 = FUN_08d0e108();
    return FUN_08d07404(a1, F(a0, 60, int), (t1 == 2));
}










struct os33_copy12 {
    int f0, f1, f2, f3, f4, s;
    char c;
    int f7, f8, f9, f10, f11;
};






void f_092a0c40(int a0) __asm__("FUN_092a0c40");
void f_092a0c40(int a0)
{
    int t7, t8, t9;
    F((int)d_09a5f2e8, 0, int) = a0;
    if ((F(a0, 4, int) == 0))
        goto L4;
    t7 = a0;
L1:
    t8 = F(t7, 4, int);
    t9 = F(F(t7, 4, int), 16, int);
    if ((F(t7, 4, int) == 0))
        goto L3;
    FUN_092a0b4c_v(t8);
    FUN_0807e414_v(t8);
L3:
    F(t7, 4, int) = t9;
    if (!(t9 == 0))
        goto L1;
L4:
    ;
}




void f_09292114(void *a0) __asm__("FUN_09292114");
void f_09292114(void *a0)
{
    int t1, t2, t3, t7, t8;
    t1 = F(a0, 28, int);
    if ((F(a0, 28, int) == 0))
        goto L4;
    t2 = t1;
    t3 = a0;
L1:
    t7 = F(t3, 56, int);
    if (!(F(t3, 56, int) == 0))
        goto L3;
    F(t2, 52, int) = t7;
L3:
    t8 = F(t2, 24, int);
    if (!(F(t2, 24, int) == 0)) {
        t2 = t8;
        goto L1;
    }
L4:
    ;
}

int f_0930d804(void *a0, int a1) __asm__("FUN_0930d804");
int f_0930d804(void *a0, int a1)
{
    if (((((unsigned)a1 >> 2) & 1) == 0))
        goto L2;
    F(a0, 4740, int) = 1;
L2:
    return (((unsigned)a1 >> 2) & 1);
}



struct os33_pair {
    float f;
    int i;
};

struct os33_pair *f_09274374(struct os33_pair *a0, const struct os33_pair *a1) __asm__("FUN_09274374");
struct os33_pair *f_09274374(struct os33_pair *a0, const struct os33_pair *a1)
{
    if (a0 != a1) {
        float f = a1->f;
        int i = a1->i;
        a0->f = f;
        a0->i = i;
    }
    return a0;
}
