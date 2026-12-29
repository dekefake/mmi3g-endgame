/* cflags: -gcc=3.4 -Os -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-delayed-branch */

struct SNfStyleDefaults {
    int m_values[32];
};

struct SNfStyleContext {
    char m_0[160];
    SNfStyleDefaults *m_defaults;
};

struct SNfStyleDecl {
    SNfStyleContext *m_context;
};

int nfStyleLookupInt(SNfStyleDecl *decl, int propertyId, int *out) __asm__("FUN_08b91f04");

int nfStyleGetProperty32_1(SNfStyleDecl *self) __asm__("FUN_08b92404");
int nfStyleGetProperty32_1(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 32, &value))
        value = self->m_context->m_defaults->m_values[1];
    return value;
}
int nfStyleGetProperty69_2(SNfStyleDecl *self) __asm__("FUN_08b9243c");
int nfStyleGetProperty69_2(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 69, &value))
        value = self->m_context->m_defaults->m_values[2];
    return value;
}
int nfStyleGetProperty4_3(SNfStyleDecl *self) __asm__("FUN_08b926d8");
int nfStyleGetProperty4_3(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 4, &value))
        value = self->m_context->m_defaults->m_values[7];
    return value;
}
int nfStyleGetProperty0_4(SNfStyleDecl *self) __asm__("FUN_08b92710");
int nfStyleGetProperty0_4(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 0, &value))
        value = self->m_context->m_defaults->m_values[8];
    return value;
}
int nfStyleGetProperty73_5(SNfStyleDecl *self) __asm__("FUN_08b92a38");
int nfStyleGetProperty73_5(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 73, &value))
        value = self->m_context->m_defaults->m_values[10];
    return value;
}
int nfStyleGetProperty82_6(SNfStyleDecl *self) __asm__("FUN_08b92a70");
int nfStyleGetProperty82_6(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 82, &value))
        value = self->m_context->m_defaults->m_values[11];
    return value;
}
int nfStyleGetProperty5_7(SNfStyleDecl *self) __asm__("FUN_08b92fa0");
int nfStyleGetProperty5_7(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 5, &value))
        value = self->m_context->m_defaults->m_values[14];
    return value;
}
int nfStyleGetProperty103_8(SNfStyleDecl *self) __asm__("FUN_08b924b4");
int nfStyleGetProperty103_8(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 103, &value))
        value = 95;
    return value;
}
int nfStyleGetProperty46_9(SNfStyleDecl *self) __asm__("FUN_08b93150");
int nfStyleGetProperty46_9(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 46, &value))
        value = 105;
    return value;
}
int nfStyleGetProperty22_10(SNfStyleDecl *self) __asm__("FUN_08b931e4");
int nfStyleGetProperty22_10(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 22, &value))
        value = 95;
    return value;
}
int nfStyleGetProperty97_11(SNfStyleDecl *self) __asm__("FUN_08b93320");
int nfStyleGetProperty97_11(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 97, &value))
        value = 122;
    return value;
}
int nfStyleGetProperty99_12(SNfStyleDecl *self) __asm__("FUN_08b933d8");
int nfStyleGetProperty99_12(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 99, &value))
        value = 119;
    return value;
}
int nfStyleGetProperty79_13(SNfStyleDecl *self) __asm__("FUN_08b93590");
int nfStyleGetProperty79_13(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 79, &value))
        value = 96;
    return value;
}
int nfStyleGetProperty21_14(SNfStyleDecl *self) __asm__("FUN_08b930a8");
int nfStyleGetProperty21_14(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 21, &value))
        value = self->m_context->m_defaults->m_values[16];
    return value;
}
int nfStyleGetProperty72_15(SNfStyleDecl *self) __asm__("FUN_08b930e0");
int nfStyleGetProperty72_15(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 72, &value))
        value = self->m_context->m_defaults->m_values[17];
    return value;
}
int nfStyleGetProperty47_16(SNfStyleDecl *self) __asm__("FUN_08b93118");
int nfStyleGetProperty47_16(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 47, &value))
        value = self->m_context->m_defaults->m_values[18];
    return value;
}
int nfStyleGetProperty29_17(SNfStyleDecl *self) __asm__("FUN_08b93558");
int nfStyleGetProperty29_17(SNfStyleDecl *self)
{
    int value;
    if (!nfStyleLookupInt(self, 29, &value))
        value = self->m_context->m_defaults->m_values[23];
    return value;
}
