/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -fno-exceptions -fno-rtti */

void nfReleaseHandle(void *handle) __asm__("FUN_08b03e10");

struct SNfEngineState {
    void *m_slots[64];
};

struct SNfBrowserEngine {
    char m_0[2344];
    SNfEngineState *m_state;
};

void nfResetEngineSlot1(SNfBrowserEngine *self) __asm__("FUN_08c25610");
void nfResetEngineSlot1(SNfBrowserEngine *self)
{
    void *obj = self->m_state->m_slots[2];
    if (obj)
        nfReleaseHandle(obj);
    self->m_state->m_slots[2] = 0;
}
void nfResetEngineSlot2(SNfBrowserEngine *self) __asm__("FUN_08c279ac");
void nfResetEngineSlot2(SNfBrowserEngine *self)
{
    void *obj = self->m_state->m_slots[7];
    if (obj)
        nfReleaseHandle(obj);
    self->m_state->m_slots[7] = 0;
}
void nfResetEngineSlot3(SNfBrowserEngine *self) __asm__("FUN_08c280e8");
void nfResetEngineSlot3(SNfBrowserEngine *self)
{
    void *obj = self->m_state->m_slots[11];
    if (obj)
        nfReleaseHandle(obj);
    self->m_state->m_slots[11] = 0;
}
void nfResetEngineSlot4(SNfBrowserEngine *self) __asm__("FUN_08c28a4c");
void nfResetEngineSlot4(SNfBrowserEngine *self)
{
    void *obj = self->m_state->m_slots[5];
    if (obj)
        nfReleaseHandle(obj);
    self->m_state->m_slots[5] = 0;
}
void nfResetEngineSlot5(SNfBrowserEngine *self) __asm__("FUN_08c29814");
void nfResetEngineSlot5(SNfBrowserEngine *self)
{
    void *obj = self->m_state->m_slots[8];
    if (obj)
        nfReleaseHandle(obj);
    self->m_state->m_slots[8] = 0;
}
void nfResetEngineSlot6(SNfBrowserEngine *self) __asm__("FUN_08c2eaf4");
void nfResetEngineSlot6(SNfBrowserEngine *self)
{
    void *obj = self->m_state->m_slots[10];
    if (obj)
        nfReleaseHandle(obj);
    self->m_state->m_slots[10] = 0;
}
void nfResetEngineSlot7(SNfBrowserEngine *self) __asm__("FUN_08c2efac");
void nfResetEngineSlot7(SNfBrowserEngine *self)
{
    void *obj = self->m_state->m_slots[9];
    if (obj)
        nfReleaseHandle(obj);
    self->m_state->m_slots[9] = 0;
}
void nfResetEngineSlot8(SNfBrowserEngine *self) __asm__("FUN_08c2fbfc");
void nfResetEngineSlot8(SNfBrowserEngine *self)
{
    void *obj = self->m_state->m_slots[12];
    if (obj)
        nfReleaseHandle(obj);
    self->m_state->m_slots[12] = 0;
}
void nfResetEngineSlot9(SNfBrowserEngine *self) __asm__("FUN_08c32ad0");
void nfResetEngineSlot9(SNfBrowserEngine *self)
{
    void *obj = self->m_state->m_slots[3];
    if (obj)
        nfReleaseHandle(obj);
    self->m_state->m_slots[3] = 0;
}
void nfResetEngineSlot10(SNfBrowserEngine *self) __asm__("FUN_08c3431c");
void nfResetEngineSlot10(SNfBrowserEngine *self)
{
    void *obj = self->m_state->m_slots[13];
    if (obj)
        nfReleaseHandle(obj);
    self->m_state->m_slots[13] = 0;
}
void nfResetEngineSlot11(SNfBrowserEngine *self) __asm__("FUN_08c34470");
void nfResetEngineSlot11(SNfBrowserEngine *self)
{
    void *obj = self->m_state->m_slots[1];
    if (obj)
        nfReleaseHandle(obj);
    self->m_state->m_slots[1] = 0;
}
void nfClearEngineSlot12(SNfBrowserEngine *self) __asm__("FUN_08bad45c");
void nfClearEngineSlot12(SNfBrowserEngine *self)
{
    void *obj = self->m_state->m_slots[28];
    if (obj) {
        nfReleaseHandle(obj);
        self->m_state->m_slots[28] = 0;
    }
}
void nfClearEngineSlot13(SNfBrowserEngine *self) __asm__("FUN_08bae2e4");
void nfClearEngineSlot13(SNfBrowserEngine *self)
{
    void *obj = self->m_state->m_slots[25];
    if (obj) {
        nfReleaseHandle(obj);
        self->m_state->m_slots[25] = 0;
    }
}
void nfClearEngineSlot14(SNfBrowserEngine *self) __asm__("FUN_08bb0c78");
void nfClearEngineSlot14(SNfBrowserEngine *self)
{
    void *obj = self->m_state->m_slots[27];
    if (obj) {
        nfReleaseHandle(obj);
        self->m_state->m_slots[27] = 0;
    }
}
void nfClearEngineSlot15(SNfBrowserEngine *self) __asm__("FUN_08bb1400");
void nfClearEngineSlot15(SNfBrowserEngine *self)
{
    void *obj = self->m_state->m_slots[26];
    if (obj) {
        nfReleaseHandle(obj);
        self->m_state->m_slots[26] = 0;
    }
}
void nfClearEngineSlot16(SNfBrowserEngine *self) __asm__("FUN_08c2843c");
void nfClearEngineSlot16(SNfBrowserEngine *self)
{
    void *obj = self->m_state->m_slots[29];
    if (obj) {
        nfReleaseHandle(obj);
        self->m_state->m_slots[29] = 0;
    }
}
