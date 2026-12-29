/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
extern char x0805f688_0[] __asm__("d_09a6ae84");
extern char x0805f688_1[] __asm__("d_09a6ae5c");
extern char x0805f688_2[] __asm__("d_09a31240");
extern char x0805f688_3[] __asm__("d_09a6ae88");
void cb0805f688_805f670_p(const void *) __asm__("FUN_0805f670");
void cb0805f688_805f3bc_pipp(const void *, int, const void *, const void *) __asm__("FUN_0805f3bc");
void cb0805f688_805f320_p(const void *) __asm__("FUN_0805f320");
void cb0805f688_805f650_p(const void *) __asm__("FUN_0805f650");
void cb0805f688_805f430_p(const void *) __asm__("FUN_0805f430");
void staticInit0805f688(int initialize, int priority) __asm__("FUN_0805f688");

void staticInit0805f688(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        cb0805f688_805f670_p(x0805f688_0);
    if (int c = g)
        cb0805f688_805f3bc_pipp(x0805f688_1, 6, x0805f688_2, x0805f688_0);
    if (int c = g)
        cb0805f688_805f320_p(x0805f688_3);
    g = priority == k && initialize == 0;
    if (int c = g)
        cb0805f688_805f650_p(x0805f688_3);
    if (int c = g)
        cb0805f688_805f430_p(x0805f688_1);
}

extern char x081e8278_0[] __asm__("d_09a765f0");
extern char x081e8278_1[] __asm__("s_09411f78");
extern char x081e8278_2[] __asm__("d_09a765e4");
extern char x081e8278_3[] __asm__("s_09411fcc");
extern char x081e8278_4[] __asm__("d_09a765d8");
extern char x081e8278_5[] __asm__("s_09412020");
extern char x081e8278_6[] __asm__("d_09a765cc");
extern char x081e8278_7[] __asm__("s_09412078");
extern char x081e8278_8[] __asm__("d_09a765c0");
extern char x081e8278_9[] __asm__("s_094120c0");
extern char x081e8278_10[] __asm__("d_09a765b4");
extern char x081e8278_11[] __asm__("s_09412104");
extern char x081e8278_12[] __asm__("d_09a765a8");
extern char x081e8278_13[] __asm__("s_09412148");
extern char x081e8278_14[] __asm__("d_09a7659c");
extern char x081e8278_15[] __asm__("s_09412190");
extern char x081e8278_16[] __asm__("d_09a76590");
extern char x081e8278_17[] __asm__("s_094121dc");
extern char x081e8278_18[] __asm__("d_09a76580");
extern char x081e8278_19[] __asm__("FUN_081fc10c");
extern char x081e8278_20[] __asm__("FUN_081fc120");
extern char x081e8278_21[] __asm__("d_09a76570");
extern char x081e8278_22[] __asm__("FUN_081fcc00");
extern char x081e8278_23[] __asm__("FUN_081fcbe4");
extern char x081e8278_24[] __asm__("d_09a76560");
extern char x081e8278_25[] __asm__("FUN_081fcb20");
extern char x081e8278_26[] __asm__("FUN_081fcb04");
void cb081e8278_80795a8_pp(const void *, const void *) __asm__("FUN_080795a8");
void cb081e8278_8e45f64_ppp(const void *, const void *, const void *) __asm__("FUN_08e45f64");
void cb081e8278_8e45f30_ppp(const void *, const void *, const void *) __asm__("FUN_08e45f30");
void cb081e8278_81b3e64_p(const void *) __asm__("FUN_081b3e64");
void cb081e8278_8079644_p(const void *) __asm__("FUN_08079644");
void staticInit081e8278(int initialize, int priority) __asm__("FUN_081e8278");

void staticInit081e8278(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        cb081e8278_80795a8_pp(x081e8278_0, x081e8278_1);
    if (int c = g)
        cb081e8278_80795a8_pp(x081e8278_2, x081e8278_3);
    if (int c = g)
        cb081e8278_80795a8_pp(x081e8278_4, x081e8278_5);
    if (int c = g)
        cb081e8278_80795a8_pp(x081e8278_6, x081e8278_7);
    if (int c = g)
        cb081e8278_80795a8_pp(x081e8278_8, x081e8278_9);
    if (int c = g)
        cb081e8278_80795a8_pp(x081e8278_10, x081e8278_11);
    if (int c = g)
        cb081e8278_80795a8_pp(x081e8278_12, x081e8278_13);
    if (int c = g)
        cb081e8278_80795a8_pp(x081e8278_14, x081e8278_15);
    if (int c = g)
        cb081e8278_80795a8_pp(x081e8278_16, x081e8278_17);
    if (int c = g)
        cb081e8278_8e45f64_ppp(x081e8278_18, x081e8278_19, x081e8278_20);
    g = priority == k && initialize == 1;
    if (int c = g)
        cb081e8278_8e45f30_ppp(x081e8278_21, x081e8278_22, x081e8278_23);
    if (int c = g)
        cb081e8278_8e45f30_ppp(x081e8278_24, x081e8278_25, x081e8278_26);
    g = priority == k && initialize == 0;
    if (int c = g)
        cb081e8278_81b3e64_p(x081e8278_24);
    if (int c = g)
        cb081e8278_81b3e64_p(x081e8278_21);
    if (int c = g)
        cb081e8278_81b3e64_p(x081e8278_18);
    if (int c = g)
        cb081e8278_8079644_p(x081e8278_16);
    if (int c = g)
        cb081e8278_8079644_p(x081e8278_14);
    if (int c = g)
        cb081e8278_8079644_p(x081e8278_12);
    if (int c = g)
        cb081e8278_8079644_p(x081e8278_10);
    if (int c = g)
        cb081e8278_8079644_p(x081e8278_8);
    g = priority == k && initialize == 0;
    if (int c = g)
        cb081e8278_8079644_p(x081e8278_6);
    if (int c = g)
        cb081e8278_8079644_p(x081e8278_4);
    g = priority == k && initialize == 0;
    if (int c = g)
        cb081e8278_8079644_p(x081e8278_2);
    if (int c = g)
        cb081e8278_8079644_p(x081e8278_0);
}

extern char x081ea3a0_0[] __asm__("d_09a766f4");
extern char x081ea3a0_1[] __asm__("s_09412cd0");
extern char x081ea3a0_2[] __asm__("d_09a766e8");
extern char x081ea3a0_3[] __asm__("s_09412d10");
extern char x081ea3a0_4[] __asm__("d_09a766dc");
extern char x081ea3a0_5[] __asm__("s_09412d50");
extern char x081ea3a0_6[] __asm__("d_09a766d0");
extern char x081ea3a0_7[] __asm__("s_09412d90");
extern char x081ea3a0_8[] __asm__("d_09a766c4");
extern char x081ea3a0_9[] __asm__("s_09412dd8");
extern char x081ea3a0_10[] __asm__("d_09a766b8");
extern char x081ea3a0_11[] __asm__("s_09412e1c");
extern char x081ea3a0_12[] __asm__("d_09a766ac");
extern char x081ea3a0_13[] __asm__("s_09412e58");
extern char x081ea3a0_14[] __asm__("d_09a766a0");
extern char x081ea3a0_15[] __asm__("s_09412e8c");
extern char x081ea3a0_16[] __asm__("d_09a76690");
extern char x081ea3a0_17[] __asm__("FUN_081fcc00");
extern char x081ea3a0_18[] __asm__("FUN_081fcbe4");
extern char x081ea3a0_19[] __asm__("d_09a76680");
extern char x081ea3a0_20[] __asm__("FUN_081fcb58");
extern char x081ea3a0_21[] __asm__("FUN_081fcb3c");
extern char x081ea3a0_22[] __asm__("d_09a76670");
extern char x081ea3a0_23[] __asm__("FUN_081fca08");
extern char x081ea3a0_24[] __asm__("FUN_081fc9ec");
extern char x081ea3a0_25[] __asm__("d_09a76660");
extern char x081ea3a0_26[] __asm__("FUN_081fc0e4");
extern char x081ea3a0_27[] __asm__("FUN_081fc0f8");
extern char x081ea3a0_28[] __asm__("d_09a76650");
extern char x081ea3a0_29[] __asm__("FUN_081fc10c");
extern char x081ea3a0_30[] __asm__("FUN_081fc120");
void cb081ea3a0_80795a8_pp(const void *, const void *) __asm__("FUN_080795a8");
void cb081ea3a0_8e45f30_ppp(const void *, const void *, const void *) __asm__("FUN_08e45f30");
void cb081ea3a0_8e45f64_ppp(const void *, const void *, const void *) __asm__("FUN_08e45f64");
void cb081ea3a0_81b3e64_p(const void *) __asm__("FUN_081b3e64");
void cb081ea3a0_8079644_p(const void *) __asm__("FUN_08079644");
void staticInit081ea3a0(int initialize, int priority) __asm__("FUN_081ea3a0");

void staticInit081ea3a0(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        cb081ea3a0_80795a8_pp(x081ea3a0_0, x081ea3a0_1);
    if (int c = g)
        cb081ea3a0_80795a8_pp(x081ea3a0_2, x081ea3a0_3);
    if (int c = g)
        cb081ea3a0_80795a8_pp(x081ea3a0_4, x081ea3a0_5);
    if (int c = g)
        cb081ea3a0_80795a8_pp(x081ea3a0_6, x081ea3a0_7);
    if (int c = g)
        cb081ea3a0_80795a8_pp(x081ea3a0_8, x081ea3a0_9);
    if (int c = g)
        cb081ea3a0_80795a8_pp(x081ea3a0_10, x081ea3a0_11);
    if (int c = g)
        cb081ea3a0_80795a8_pp(x081ea3a0_12, x081ea3a0_13);
    if (int c = g)
        cb081ea3a0_80795a8_pp(x081ea3a0_14, x081ea3a0_15);
    if (int c = g)
        cb081ea3a0_8e45f30_ppp(x081ea3a0_16, x081ea3a0_17, x081ea3a0_18);
    if (int c = g)
        cb081ea3a0_8e45f30_ppp(x081ea3a0_19, x081ea3a0_20, x081ea3a0_21);
    g = priority == k && initialize == 1;
    if (int c = g)
        cb081ea3a0_8e45f30_ppp(x081ea3a0_22, x081ea3a0_23, x081ea3a0_24);
    if (int c = g)
        cb081ea3a0_8e45f64_ppp(x081ea3a0_25, x081ea3a0_26, x081ea3a0_27);
    if (int c = g)
        cb081ea3a0_8e45f64_ppp(x081ea3a0_28, x081ea3a0_29, x081ea3a0_30);
    g = priority == k && initialize == 0;
    if (int c = g)
        cb081ea3a0_81b3e64_p(x081ea3a0_28);
    if (int c = g)
        cb081ea3a0_81b3e64_p(x081ea3a0_25);
    if (int c = g)
        cb081ea3a0_81b3e64_p(x081ea3a0_22);
    if (int c = g)
        cb081ea3a0_81b3e64_p(x081ea3a0_19);
    if (int c = g)
        cb081ea3a0_81b3e64_p(x081ea3a0_16);
    if (int c = g)
        cb081ea3a0_8079644_p(x081ea3a0_14);
    if (int c = g)
        cb081ea3a0_8079644_p(x081ea3a0_12);
    g = priority == k && initialize == 0;
    if (int c = g)
        cb081ea3a0_8079644_p(x081ea3a0_10);
    if (int c = g)
        cb081ea3a0_8079644_p(x081ea3a0_8);
    if (int c = g)
        cb081ea3a0_8079644_p(x081ea3a0_6);
    g = priority == k && initialize == 0;
    if (int c = g)
        cb081ea3a0_8079644_p(x081ea3a0_4);
    if (int c = g)
        cb081ea3a0_8079644_p(x081ea3a0_2);
    if (int c = g)
        cb081ea3a0_8079644_p(x081ea3a0_0);
}

extern char x082bb820_0[] __asm__("d_09cb8f2c");
void cb082bb820_82e6aa8_p(const void *) __asm__("FUN_082e6aa8");
void cb082bb820_82e6acc_p(const void *) __asm__("FUN_082e6acc");
void staticInit082bb820(int initialize, int priority) __asm__("FUN_082bb81c");

void staticInit082bb820(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        cb082bb820_82e6aa8_p(x082bb820_0);
    g = priority == k && initialize == 0;
    if (int c = g)
        cb082bb820_82e6acc_p(x082bb820_0);
}

extern char x082f34a4_0[] __asm__("d_09cd8414");
extern char x082f34a4_1[] __asm__("d_09cd840c");
extern char x082f34a4_2[] __asm__("d_09cd8408");
extern char x082f34a4_3[] __asm__("d_09cd83f4");
extern char x082f34a4_4[] __asm__("d_09cd7ab0");
extern char x082f34a4_5[] __asm__("d_09cd1b5c");
void cb082f34a4_82f2a18_p(const void *) __asm__("FUN_082f2a18");
void cb082f34a4_82f2954_p(const void *) __asm__("FUN_082f2954");
void cb082f34a4_82f2a74_p(const void *) __asm__("FUN_082f2a74");
void cb082f34a4_82f2a94_p(const void *) __asm__("FUN_082f2a94");
void cb082f34a4_82f2968_p(const void *) __asm__("FUN_082f2968");
void cb082f34a4_82f348c_p(const void *) __asm__("FUN_082f348c");
void cb082f34a4_82f3458_p(const void *) __asm__("FUN_082f3458");
void staticInit082f34a4(int initialize, int priority) __asm__("FUN_082f34a4");

void staticInit082f34a4(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        cb082f34a4_82f2a18_p(x082f34a4_0);
    if (int c = g)
        cb082f34a4_82f2a18_p(x082f34a4_1);
    if (int c = g)
        cb082f34a4_82f2954_p(x082f34a4_2);
    if (int c = g)
        cb082f34a4_82f2a74_p(x082f34a4_3);
    if (int c = g)
        cb082f34a4_82f2a94_p(x082f34a4_4);
    if (int c = g)
        cb082f34a4_82f2968_p(x082f34a4_5);
    g = priority == k && initialize == 0;
    if (int c = g)
        cb082f34a4_82f348c_p(x082f34a4_4);
    if (int c = g)
        cb082f34a4_82f3458_p(x082f34a4_3);
}

extern char x083cd7f0_0[] __asm__("d_09cd9ea8");
void cb083cd7f0_83cd228_pi(const void *, int) __asm__("FUN_083cd228");
void cb083cd7f0_83cd7c4_p(const void *) __asm__("FUN_083cd7c4");
void staticInit083cd7f0(int initialize, int priority) __asm__("FUN_083cd7ec");

void staticInit083cd7f0(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        cb083cd7f0_83cd228_pi(x083cd7f0_0, 16);
    g = priority == k && initialize == 0;
    if (int c = g)
        cb083cd7f0_83cd7c4_p(x083cd7f0_0);
}

extern char x086a1034_0[] __asm__("d_09ce4a0c");
extern char x086a1034_1[] __asm__("s_095c0030");
extern char x086a1034_2[] __asm__("d_09ce49f8");
void cb086a1034_80795a8_pp(const void *, const void *) __asm__("FUN_080795a8");
void cb086a1034_8085636_p(const void *) __asm__("FUN_08085636");
void cb086a1034_808588c_p(const void *) __asm__("FUN_0808588c");
void cb086a1034_8079644_p(const void *) __asm__("FUN_08079644");
void staticInit086a1034(int initialize, int priority) __asm__("FUN_086a1034");

void staticInit086a1034(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        cb086a1034_80795a8_pp(x086a1034_0, x086a1034_1);
    if (int c = g)
        cb086a1034_8085636_p(x086a1034_2);
    g = priority == k && initialize == 0;
    if (int c = g)
        cb086a1034_808588c_p(x086a1034_2);
    if (int c = g)
        cb086a1034_8079644_p(x086a1034_0);
}

extern char x08d56534_0[] __asm__("d_09d0f334");
extern char x08d56534_1[] __asm__("s_09839ff4");
extern char x08d56534_2[] __asm__("d_09d0f314");
void cb08d56534_80795a8_pp(const void *, const void *) __asm__("FUN_080795a8");
void cb08d56534_80bbd60_p(const void *) __asm__("FUN_080bbd60");
void cb08d56534_8079644_p(const void *) __asm__("FUN_08079644");
void staticInit08d56534(int initialize, int priority) __asm__("FUN_08d56534");

void staticInit08d56534(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        cb08d56534_80795a8_pp(x08d56534_0, x08d56534_1);
    if (int c = g)
        cb08d56534_80bbd60_p(x08d56534_2);
    g = priority == k && initialize == 0;
    if (int c = g)
        cb08d56534_8079644_p(x08d56534_0);
}
