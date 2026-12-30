/* cflags: -gcc=3.4 -Os -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-delayed-branch */

struct SNfCodecDescriptor {
    char m_data[44];
};

void initNfCodecDescriptor(SNfCodecDescriptor *desc, int a, int b, void *c, void *s0, void *s1, void *s2, void *s3,
                           void *s4, void *s5, void *s6, int flags) __asm__("FUN_08bacd5a");
void addNfCodecDescriptor(void *registry, SNfCodecDescriptor *desc) __asm__("FUN_08bacf74");

extern char s_nfCodec1_Convert[] __asm__("FUN_08b19488");
extern char s_nfCodec1_Op0[] __asm__("FUN_08b193a0");
extern char s_nfCodec1_Op1[] __asm__("FUN_08b194e4");
extern char s_nfCodec1_Op2[] __asm__("FUN_08b19458");
extern char s_nfCodec1_Op3[] __asm__("FUN_08b193fc");
extern char s_nfCodec1_Op4[] __asm__("FUN_08b19540");
extern char s_nfCodec1_Op5[] __asm__("FUN_08b195b8");
void registerNfCodec1(void *registry, int flags) __asm__("FUN_08b19634");
void registerNfCodec1(void *registry, int flags)
{
    SNfCodecDescriptor desc;
    initNfCodecDescriptor(&desc, 10, 0, s_nfCodec1_Convert, s_nfCodec1_Op0, s_nfCodec1_Op2, s_nfCodec1_Op1, s_nfCodec1_Op3, s_nfCodec1_Op2, s_nfCodec1_Op4, s_nfCodec1_Op5, flags);
    addNfCodecDescriptor(registry, &desc);
}

extern char s_nfCodec2_Convert[] __asm__("FUN_08b19950");
extern char s_nfCodec2_Op0[] __asm__("FUN_08b19868");
extern char s_nfCodec2_Op1[] __asm__("FUN_08b199bc");
extern char s_nfCodec2_Op2[] __asm__("FUN_08b19920");
extern char s_nfCodec2_Op3[] __asm__("FUN_08b198c4");
extern char s_nfCodec2_Op4[] __asm__("FUN_08b19a18");
extern char s_nfCodec2_Op5[] __asm__("FUN_08b19b38");
void registerNfCodec2(void *registry, int flags) __asm__("FUN_08b19bec");
void registerNfCodec2(void *registry, int flags)
{
    SNfCodecDescriptor desc;
    initNfCodecDescriptor(&desc, 0, 9, s_nfCodec2_Convert, s_nfCodec2_Op0, s_nfCodec2_Op2, s_nfCodec2_Op1, s_nfCodec2_Op3, s_nfCodec2_Op2, s_nfCodec2_Op4, s_nfCodec2_Op5, flags);
    addNfCodecDescriptor(registry, &desc);
}

extern char s_nfCodec3_Convert[] __asm__("FUN_08b19950");
extern char s_nfCodec3_Op0[] __asm__("FUN_08b19868");
extern char s_nfCodec3_Op1[] __asm__("FUN_08b199bc");
extern char s_nfCodec3_Op2[] __asm__("FUN_08b19920");
extern char s_nfCodec3_Op3[] __asm__("FUN_08b198c4");
extern char s_nfCodec3_Op4[] __asm__("FUN_08b19a18");
extern char s_nfCodec3_Op5[] __asm__("FUN_08b19b38");
void registerNfCodec3(void *registry, int flags) __asm__("FUN_08b19c64");
void registerNfCodec3(void *registry, int flags)
{
    SNfCodecDescriptor desc;
    initNfCodecDescriptor(&desc, 1, 8, s_nfCodec3_Convert, s_nfCodec3_Op0, s_nfCodec3_Op2, s_nfCodec3_Op1, s_nfCodec3_Op3, s_nfCodec3_Op2, s_nfCodec3_Op4, s_nfCodec3_Op5, flags);
    addNfCodecDescriptor(registry, &desc);
}

extern char s_nfCodec4_Convert[] __asm__("FUN_08b1c484");
extern char s_nfCodec4_Op0[] __asm__("FUN_08b1c39c");
extern char s_nfCodec4_Op1[] __asm__("FUN_08b1c4e0");
extern char s_nfCodec4_Op2[] __asm__("FUN_08b1c454");
extern char s_nfCodec4_Op3[] __asm__("FUN_08b1c3f8");
extern char s_nfCodec4_Op4[] __asm__("FUN_08b1c53c");
extern char s_nfCodec4_Op5[] __asm__("FUN_08b1c56c");
void registerNfCodec4(void *registry, int flags) __asm__("FUN_08b1c5e0");
void registerNfCodec4(void *registry, int flags)
{
    SNfCodecDescriptor desc;
    initNfCodecDescriptor(&desc, 6, 0, s_nfCodec4_Convert, s_nfCodec4_Op0, s_nfCodec4_Op2, s_nfCodec4_Op1, s_nfCodec4_Op3, s_nfCodec4_Op2, s_nfCodec4_Op4, s_nfCodec4_Op5, flags);
    addNfCodecDescriptor(registry, &desc);
}

extern char s_nfCodec5_Convert[] __asm__("FUN_08b1c910");
extern char s_nfCodec5_Op0[] __asm__("FUN_08b1c804");
extern char s_nfCodec5_Op1[] __asm__("FUN_08b1c890");
extern char s_nfCodec5_Op2[] __asm__("FUN_08b1c860");
extern char s_nfCodec5_Op3[] __asm__("FUN_08b1c8b8");
extern char s_nfCodec5_Op4[] __asm__("FUN_08b1c96c");
extern char s_nfCodec5_Op5[] __asm__("FUN_08b1c99c");
void registerNfCodec5(void *registry, int flags) __asm__("FUN_08b1c9b0");
void registerNfCodec5(void *registry, int flags)
{
    SNfCodecDescriptor desc;
    initNfCodecDescriptor(&desc, 7, 0, s_nfCodec5_Convert, s_nfCodec5_Op0, s_nfCodec5_Op2, s_nfCodec5_Op1, s_nfCodec5_Op3, s_nfCodec5_Op2, s_nfCodec5_Op4, s_nfCodec5_Op5, flags);
    addNfCodecDescriptor(registry, &desc);
}

extern char s_nfCodec6_Convert[] __asm__("FUN_08b1cc00");
extern char s_nfCodec6_Op0[] __asm__("FUN_08b1caf4");
extern char s_nfCodec6_Op1[] __asm__("FUN_08b1cb80");
extern char s_nfCodec6_Op2[] __asm__("FUN_08b1cb50");
extern char s_nfCodec6_Op3[] __asm__("FUN_08b1cba8");
extern char s_nfCodec6_Op4[] __asm__("FUN_08b1cc5c");
extern char s_nfCodec6_Op5[] __asm__("FUN_08b1cc8c");
void registerNfCodec6(void *registry, int flags) __asm__("FUN_08b1cca0");
void registerNfCodec6(void *registry, int flags)
{
    SNfCodecDescriptor desc;
    initNfCodecDescriptor(&desc, 8, 0, s_nfCodec6_Convert, s_nfCodec6_Op0, s_nfCodec6_Op2, s_nfCodec6_Op1, s_nfCodec6_Op3, s_nfCodec6_Op2, s_nfCodec6_Op4, s_nfCodec6_Op5, flags);
    addNfCodecDescriptor(registry, &desc);
}

extern char s_nfCodec7_Convert[] __asm__("FUN_08b1ce74");
extern char s_nfCodec7_Op0[] __asm__("FUN_08b1cd68");
extern char s_nfCodec7_Op1[] __asm__("FUN_08b1cdf4");
extern char s_nfCodec7_Op2[] __asm__("FUN_08b1cdc4");
extern char s_nfCodec7_Op3[] __asm__("FUN_08b1ce1c");
extern char s_nfCodec7_Op4[] __asm__("FUN_08b1ced0");
extern char s_nfCodec7_Op5[] __asm__("FUN_08b1cf00");
void registerNfCodec7(void *registry, int flags) __asm__("FUN_08b1cf14");
void registerNfCodec7(void *registry, int flags)
{
    SNfCodecDescriptor desc;
    initNfCodecDescriptor(&desc, 9, 0, s_nfCodec7_Convert, s_nfCodec7_Op0, s_nfCodec7_Op2, s_nfCodec7_Op1, s_nfCodec7_Op3, s_nfCodec7_Op2, s_nfCodec7_Op4, s_nfCodec7_Op5, flags);
    addNfCodecDescriptor(registry, &desc);
}

extern char s_nfCodec8_Convert[] __asm__("FUN_08b1d1f8");
extern char s_nfCodec8_Op0[] __asm__("FUN_08b1d110");
extern char s_nfCodec8_Op1[] __asm__("FUN_08b1d258");
extern char s_nfCodec8_Op2[] __asm__("FUN_08b1d1c8");
extern char s_nfCodec8_Op3[] __asm__("FUN_08b1d16c");
extern char s_nfCodec8_Op4[] __asm__("FUN_08b1d2b8");
extern char s_nfCodec8_Op5[] __asm__("FUN_08b1d344");
void registerNfCodec8(void *registry, int flags) __asm__("FUN_08b1d3ec");
void registerNfCodec8(void *registry, int flags)
{
    SNfCodecDescriptor desc;
    initNfCodecDescriptor(&desc, 11, 0, s_nfCodec8_Convert, s_nfCodec8_Op0, s_nfCodec8_Op2, s_nfCodec8_Op1, s_nfCodec8_Op3, s_nfCodec8_Op2, s_nfCodec8_Op4, s_nfCodec8_Op5, flags);
    addNfCodecDescriptor(registry, &desc);
}

extern char s_nfCodec9_Convert[] __asm__("FUN_08b1d734");
extern char s_nfCodec9_Op0[] __asm__("FUN_08b1d664");
extern char s_nfCodec9_Op1[] __asm__("FUN_08b1d75c");
extern char s_nfCodec9_Op2[] __asm__("FUN_08b1d704");
extern char s_nfCodec9_Op3[] __asm__("FUN_08b1d6a8");
extern char s_nfCodec9_Op4[] __asm__("FUN_08b1d7f4");
extern char s_nfCodec9_Op5[] __asm__("FUN_08b1d86c");
void registerNfCodec9(void *registry, int flags) __asm__("FUN_08b1d8b4");
void registerNfCodec9(void *registry, int flags)
{
    SNfCodecDescriptor desc;
    initNfCodecDescriptor(&desc, 2, 0, s_nfCodec9_Convert, s_nfCodec9_Op0, s_nfCodec9_Op2, s_nfCodec9_Op1, s_nfCodec9_Op3, s_nfCodec9_Op2, s_nfCodec9_Op4, s_nfCodec9_Op5, flags);
    addNfCodecDescriptor(registry, &desc);
}

extern char s_nfCodec10_Convert[] __asm__("FUN_08b1d9e4");
extern char s_nfCodec10_Op0[] __asm__("FUN_08b1d92c");
extern char s_nfCodec10_Op1[] __asm__("FUN_08b1da0c");
extern char s_nfCodec10_Op2[] __asm__("FUN_08b1d9b4");
extern char s_nfCodec10_Op3[] __asm__("FUN_08b1d970");
extern char s_nfCodec10_Op4[] __asm__("FUN_08b1da34");
extern char s_nfCodec10_Op5[] __asm__("FUN_08b1da4c");
void registerNfCodec10(void *registry, int flags) __asm__("FUN_08b1da60");
void registerNfCodec10(void *registry, int flags)
{
    SNfCodecDescriptor desc;
    initNfCodecDescriptor(&desc, 3, 2, s_nfCodec10_Convert, s_nfCodec10_Op0, s_nfCodec10_Op2, s_nfCodec10_Op1, s_nfCodec10_Op3, s_nfCodec10_Op2, s_nfCodec10_Op4, s_nfCodec10_Op5, flags);
    addNfCodecDescriptor(registry, &desc);
}

extern char s_nfCodec11_Convert[] __asm__("FUN_08b3b87c");
extern char s_nfCodec11_Op0[] __asm__("FUN_08b3b794");
extern char s_nfCodec11_Op1[] __asm__("FUN_08b3b8d8");
extern char s_nfCodec11_Op2[] __asm__("FUN_08b3b84c");
extern char s_nfCodec11_Op3[] __asm__("FUN_08b3b7f0");
extern char s_nfCodec11_Op4[] __asm__("FUN_08b3b934");
extern char s_nfCodec11_Op5[] __asm__("FUN_08b3b9c4");
void registerNfCodec11(void *registry, int flags) __asm__("FUN_08b3ba9c");
void registerNfCodec11(void *registry, int flags)
{
    SNfCodecDescriptor desc;
    initNfCodecDescriptor(&desc, 12, 0, s_nfCodec11_Convert, s_nfCodec11_Op0, s_nfCodec11_Op2, s_nfCodec11_Op1, s_nfCodec11_Op3, s_nfCodec11_Op2, s_nfCodec11_Op4, s_nfCodec11_Op5, flags);
    addNfCodecDescriptor(registry, &desc);
}
