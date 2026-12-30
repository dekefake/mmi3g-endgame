/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

void swdlCopyStr(void *dst, const void *src) __asm__("FUN_08078b38");
void swdlDestroyStr(void *str) __asm__("FUN_08077774");
void *swdlGetRegistry() __asm__("FUN_086bd0d8");
void swdlRegistryAdd(void *reg, void *name, void *iface) __asm__("FUN_086bd7b4");
void swdlRegistryRemove(void *reg, void *name, void *iface) __asm__("FUN_086bd888");

struct CSwdlRegService {
    char *m_vt0;
    char m_pad4[12];
    char *m_vt1;
    char m_pad20[8];
    char *m_vt2;
    char m_name[4];
};

void swdlRegBaseCtor_0(void *self, const char *s) __asm__("FUN_086c070c");
void swdlRegBaseDtor_0(void *self) __asm__("FUN_086c0778");
extern char g_swdlRegVt0_0[] __asm__("d_095c57f4");
extern char g_swdlRegVt1_0[] __asm__("d_095c58d4");
extern char g_swdlRegVt2_0[] __asm__("d_095c58ec");
void constructSwdlRegService_0(CSwdlRegService *self, char **name) __asm__("FUN_086b3ed8");
void constructSwdlRegService_0(CSwdlRegService *self, char **name)
{
    swdlRegBaseCtor_0(self, *name + 17);
    self->m_vt0 = g_swdlRegVt0_0;
    self->m_vt1 = g_swdlRegVt1_0;
    self->m_vt2 = g_swdlRegVt2_0;
    void *iface = &self->m_vt2;
    swdlCopyStr(self->m_name, name);
    swdlRegistryAdd(swdlGetRegistry(), self->m_name, iface);
}
void destroySwdlRegService_0(CSwdlRegService *self) __asm__("FUN_086b3f50");
void destroySwdlRegService_0(CSwdlRegService *self)
{
    void *iface = &self->m_vt2;
    self->m_vt0 = g_swdlRegVt0_0;
    self->m_vt1 = g_swdlRegVt1_0;
    self->m_vt2 = g_swdlRegVt2_0;
    swdlRegistryRemove(swdlGetRegistry(), self->m_name, iface);
    swdlDestroyStr(self->m_name);
    swdlRegBaseDtor_0(self);
}

void swdlRegBaseCtor_1(void *self, const char *s) __asm__("FUN_087282a0");
void swdlRegBaseDtor_1(void *self) __asm__("FUN_0872830c");
extern char g_swdlRegVt0_1[] __asm__("d_095c5c74");
extern char g_swdlRegVt1_1[] __asm__("d_095c5da0");
extern char g_swdlRegVt2_1[] __asm__("d_095c5db8");
void constructSwdlRegService_1(CSwdlRegService *self, char **name) __asm__("FUN_086b7494");
void constructSwdlRegService_1(CSwdlRegService *self, char **name)
{
    swdlRegBaseCtor_1(self, *name + 17);
    self->m_vt0 = g_swdlRegVt0_1;
    self->m_vt1 = g_swdlRegVt1_1;
    self->m_vt2 = g_swdlRegVt2_1;
    void *iface = &self->m_vt2;
    swdlCopyStr(self->m_name, name);
    swdlRegistryAdd(swdlGetRegistry(), self->m_name, iface);
}
void destroySwdlRegService_1(CSwdlRegService *self) __asm__("FUN_086b750c");
void destroySwdlRegService_1(CSwdlRegService *self)
{
    void *iface = &self->m_vt2;
    self->m_vt0 = g_swdlRegVt0_1;
    self->m_vt1 = g_swdlRegVt1_1;
    self->m_vt2 = g_swdlRegVt2_1;
    swdlRegistryRemove(swdlGetRegistry(), self->m_name, iface);
    swdlDestroyStr(self->m_name);
    swdlRegBaseDtor_1(self);
}

void swdlRegBaseCtor_2(void *self, const char *s) __asm__("FUN_0871ef48");
void swdlRegBaseDtor_2(void *self) __asm__("FUN_0871efb4");
extern char g_swdlRegVt0_2[] __asm__("d_095c6168");
extern char g_swdlRegVt1_2[] __asm__("d_095c6248");
extern char g_swdlRegVt2_2[] __asm__("d_095c6260");
void constructSwdlRegService_2(CSwdlRegService *self, char **name) __asm__("FUN_086bb508");
void constructSwdlRegService_2(CSwdlRegService *self, char **name)
{
    swdlRegBaseCtor_2(self, *name + 17);
    self->m_vt0 = g_swdlRegVt0_2;
    self->m_vt1 = g_swdlRegVt1_2;
    self->m_vt2 = g_swdlRegVt2_2;
    void *iface = &self->m_vt2;
    swdlCopyStr(self->m_name, name);
    swdlRegistryAdd(swdlGetRegistry(), self->m_name, iface);
}
void destroySwdlRegService_2(CSwdlRegService *self) __asm__("FUN_086bb580");
void destroySwdlRegService_2(CSwdlRegService *self)
{
    void *iface = &self->m_vt2;
    self->m_vt0 = g_swdlRegVt0_2;
    self->m_vt1 = g_swdlRegVt1_2;
    self->m_vt2 = g_swdlRegVt2_2;
    swdlRegistryRemove(swdlGetRegistry(), self->m_name, iface);
    swdlDestroyStr(self->m_name);
    swdlRegBaseDtor_2(self);
}

void swdlRegExtBaseCtor_0(void *self, const char *s) __asm__("FUN_087229b0");
void swdlRegExtBaseDtor_0(void *self) __asm__("FUN_08722a1c");
extern char g_swdlRegExtVt_0[] __asm__("d_095c5a74");
void constructSwdlRegExt_0(CSwdlRegService *self, char **name) __asm__("FUN_086b6280");
void constructSwdlRegExt_0(CSwdlRegService *self, char **name)
{
    swdlRegExtBaseCtor_0(self, *name + 17);
    self->m_vt0 = g_swdlRegExtVt_0;
    self->m_vt1 = g_swdlRegExtVt_0 + 88;
    self->m_vt2 = g_swdlRegExtVt_0 + 88 + 24;
    void *iface = &self->m_vt2;
    swdlCopyStr(self->m_name, name);
    swdlRegistryAdd(swdlGetRegistry(), self->m_name, iface);
}
void destroySwdlRegExt_0(CSwdlRegService *self) __asm__("FUN_086b62f0");
void destroySwdlRegExt_0(CSwdlRegService *self)
{
    void *iface = &self->m_vt2;
    self->m_vt0 = g_swdlRegExtVt_0;
    self->m_vt1 = g_swdlRegExtVt_0 + 88;
    self->m_vt2 = g_swdlRegExtVt_0 + 88 + 24;
    swdlRegistryRemove(swdlGetRegistry(), self->m_name, iface);
    swdlDestroyStr(self->m_name);
    swdlRegExtBaseDtor_0(self);
}

void swdlRegExtBaseCtor_1(void *self, const char *s) __asm__("FUN_08725574");
void swdlRegExtBaseDtor_1(void *self) __asm__("FUN_087255e0");
extern char g_swdlRegExtVt_1[] __asm__("d_095c5f5c");
void constructSwdlRegExt_1(CSwdlRegService *self, char **name) __asm__("FUN_086ba3f0");
void constructSwdlRegExt_1(CSwdlRegService *self, char **name)
{
    swdlRegExtBaseCtor_1(self, *name + 17);
    self->m_vt0 = g_swdlRegExtVt_1;
    self->m_vt1 = g_swdlRegExtVt_1 + 92;
    self->m_vt2 = g_swdlRegExtVt_1 + 92 + 24;
    void *iface = &self->m_vt2;
    swdlCopyStr(self->m_name, name);
    swdlRegistryAdd(swdlGetRegistry(), self->m_name, iface);
}
void destroySwdlRegExt_1(CSwdlRegService *self) __asm__("FUN_086ba460");
void destroySwdlRegExt_1(CSwdlRegService *self)
{
    void *iface = &self->m_vt2;
    self->m_vt0 = g_swdlRegExtVt_1;
    self->m_vt1 = g_swdlRegExtVt_1 + 92;
    self->m_vt2 = g_swdlRegExtVt_1 + 92 + 24;
    swdlRegistryRemove(swdlGetRegistry(), self->m_name, iface);
    swdlDestroyStr(self->m_name);
    swdlRegExtBaseDtor_1(self);
}

extern char g_swdlEmptyStringData[] __asm__("d_09a31390");
extern char g_swdlDeviceInfoVtable[] __asm__("d_095c9534");
void initSwdlDeviceInfo(void *self) __asm__("FUN_086d02b0");
struct CSwdlDeviceInfo {
    char *m_vtable;
    int m_version;
    int m_id;
    char *m_name;
    int m_flags;
    int m_paramA;
    int m_paramB;
    int m_paramC;
    int m_paramD;
    char *m_str0;
    char *m_str1;
    char *m_str2;
    char *m_str3;
    char *m_str4;
    char *m_str5;
    void construct(int id, int a, int b, int unused, int c, int d) __asm__("FUN_086d0374");
};
void CSwdlDeviceInfo::construct(int id, int a, int b, int unused, int c, int d)
{
    m_vtable = g_swdlDeviceInfoVtable;
    m_version = 2;
    m_id = id;
    m_name = g_swdlEmptyStringData;
    m_flags = 0;
    m_paramA = a;
    m_paramB = b;
    m_paramC = c;
    m_paramD = d;
    m_str0 = g_swdlEmptyStringData;
    m_str1 = g_swdlEmptyStringData;
    m_str2 = g_swdlEmptyStringData;
    m_str3 = g_swdlEmptyStringData;
    m_str4 = g_swdlEmptyStringData;
    m_str5 = g_swdlEmptyStringData;
    initSwdlDeviceInfo(this);
}
