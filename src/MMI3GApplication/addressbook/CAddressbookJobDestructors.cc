/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CPresCtrlJobResource {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void release();
};

template <int Pad>
struct CPresCtrlJobBase {
    const void *m_vtable;
    char m_pad[Pad];
    CPresCtrlJobResource *m_resource;
};

void deletePresCtrlJob(void *job) __asm__("FUN_0807e414");
void destroyPresCtrlJobBase1(void *job) __asm__("FUN_0888c9a0");
void destroyPresCtrlJobBase2(void *job) __asm__("FUN_088a05d0");
void destroyPresCtrlJobBase3(void *job) __asm__("FUN_088abc8c");
void destroyPresCtrlJobSub1(char *sub) __asm__("FUN_0804d504");
void destroyPresCtrlJobSub2(char *sub) __asm__("FUN_08788060");
void destroyPresCtrlJobSub3(char *sub) __asm__("FUN_08077774");

extern const char gJobVtable1[] __asm__("d_09684a2c");
void destroyPresCtrlJob1(CPresCtrlJobBase<16> *self) __asm__("FUN_088883c0");
void destroyPresCtrlJob1(CPresCtrlJobBase<16> *self)
{
    self->m_vtable = gJobVtable1;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobBase1(self);
    deletePresCtrlJob(self);
}

extern const char gJobVtable2[] __asm__("d_09684b90");
void destroyPresCtrlJob2(CPresCtrlJobBase<16> *self) __asm__("FUN_08888708");
void destroyPresCtrlJob2(CPresCtrlJobBase<16> *self)
{
    self->m_vtable = gJobVtable2;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobBase1(self);
    deletePresCtrlJob(self);
}

extern const char gJobVtable3[] __asm__("d_096850b0");
void destroyPresCtrlJob3(CPresCtrlJobBase<16> *self) __asm__("FUN_0888a284");
void destroyPresCtrlJob3(CPresCtrlJobBase<16> *self)
{
    self->m_vtable = gJobVtable3;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobBase1(self);
    deletePresCtrlJob(self);
}

extern const char gJobVtable4[] __asm__("d_09685388");
void destroyPresCtrlJob4(CPresCtrlJobBase<16> *self) __asm__("FUN_0888a9f0");
void destroyPresCtrlJob4(CPresCtrlJobBase<16> *self)
{
    self->m_vtable = gJobVtable4;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobBase1(self);
    deletePresCtrlJob(self);
}

extern const char gJobVtable5[] __asm__("d_0968583c");
void destroyPresCtrlJob5(CPresCtrlJobBase<16> *self) __asm__("FUN_0888c518");
void destroyPresCtrlJob5(CPresCtrlJobBase<16> *self)
{
    self->m_vtable = gJobVtable5;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobBase1(self);
    deletePresCtrlJob(self);
}

extern const char gJobVtable6[] __asm__("d_0968e238");
void destroyPresCtrlJob6(CPresCtrlJobBase<8> *self) __asm__("FUN_0889ad84");
void destroyPresCtrlJob6(CPresCtrlJobBase<8> *self)
{
    self->m_vtable = gJobVtable6;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobBase2(self);
    deletePresCtrlJob(self);
}

extern const char gJobVtable7[] __asm__("d_0968e388");
void destroyPresCtrlJob7(CPresCtrlJobBase<8> *self) __asm__("FUN_0889b058");
void destroyPresCtrlJob7(CPresCtrlJobBase<8> *self)
{
    self->m_vtable = gJobVtable7;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobBase2(self);
    deletePresCtrlJob(self);
}

extern const char gJobVtable8[] __asm__("d_0968e674");
void destroyPresCtrlJob8(CPresCtrlJobBase<8> *self) __asm__("FUN_0889b9d0");
void destroyPresCtrlJob8(CPresCtrlJobBase<8> *self)
{
    self->m_vtable = gJobVtable8;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobBase2(self);
    deletePresCtrlJob(self);
}

extern const char gJobVtable9[] __asm__("d_0968ef88");
void destroyPresCtrlJob9(CPresCtrlJobBase<8> *self) __asm__("FUN_0889d2b0");
void destroyPresCtrlJob9(CPresCtrlJobBase<8> *self)
{
    self->m_vtable = gJobVtable9;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobBase2(self);
    deletePresCtrlJob(self);
}

extern const char gJobVtable10[] __asm__("d_0968f870");
void destroyPresCtrlJob10(CPresCtrlJobBase<8> *self) __asm__("FUN_0889ec74");
void destroyPresCtrlJob10(CPresCtrlJobBase<8> *self)
{
    self->m_vtable = gJobVtable10;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobBase2(self);
    deletePresCtrlJob(self);
}

extern const char gJobVtable11[] __asm__("d_0968fa70");
void destroyPresCtrlJob11(CPresCtrlJobBase<8> *self) __asm__("FUN_0889f0ec");
void destroyPresCtrlJob11(CPresCtrlJobBase<8> *self)
{
    self->m_vtable = gJobVtable11;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobBase2(self);
    deletePresCtrlJob(self);
}

extern const char gJobVtable12[] __asm__("d_096900c8");
void destroyPresCtrlJob12(CPresCtrlJobBase<8> *self) __asm__("FUN_088a0210");
void destroyPresCtrlJob12(CPresCtrlJobBase<8> *self)
{
    self->m_vtable = gJobVtable12;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobBase2(self);
    deletePresCtrlJob(self);
}

extern const char gJobVtable13[] __asm__("d_096923a0");
void destroyPresCtrlJob13(CPresCtrlJobBase<12> *self) __asm__("FUN_088aa0dc");
void destroyPresCtrlJob13(CPresCtrlJobBase<12> *self)
{
    self->m_vtable = gJobVtable13;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobBase3(self);
    deletePresCtrlJob(self);
}

extern const char gJobVtable14[] __asm__("d_096925d0");
void destroyPresCtrlJob14(CPresCtrlJobBase<16> *self) __asm__("FUN_088aa8ac");
void destroyPresCtrlJob14(CPresCtrlJobBase<16> *self)
{
    self->m_vtable = gJobVtable14;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobBase3(self);
    deletePresCtrlJob(self);
}

extern const char gJobVtable15[] __asm__("d_09692bbc");
void destroyPresCtrlJob15(CPresCtrlJobBase<8> *self) __asm__("FUN_088ab9a4");
void destroyPresCtrlJob15(CPresCtrlJobBase<8> *self)
{
    self->m_vtable = gJobVtable15;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobBase3(self);
    deletePresCtrlJob(self);
}

extern const char gSubJobVtable1[] __asm__("d_09684d0c");
void destroyPresCtrlSubJob1(CPresCtrlJobBase<16> *self) __asm__("FUN_08888afc");
void destroyPresCtrlSubJob1(CPresCtrlJobBase<16> *self)
{
    self->m_vtable = gSubJobVtable1;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobSub1((char *)self + 24);
    destroyPresCtrlJobBase1(self);
    deletePresCtrlJob(self);
}

extern const char gSubJobVtable2[] __asm__("d_096851fc");
void destroyPresCtrlSubJob2(CPresCtrlJobBase<16> *self) __asm__("FUN_0888a640");
void destroyPresCtrlSubJob2(CPresCtrlJobBase<16> *self)
{
    self->m_vtable = gSubJobVtable2;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobSub2((char *)self + 24);
    destroyPresCtrlJobBase1(self);
    deletePresCtrlJob(self);
}

extern const char gSubJobVtable3[] __asm__("d_0968f0dc");
void destroyPresCtrlSubJob3(CPresCtrlJobBase<8> *self) __asm__("FUN_0889d66c");
void destroyPresCtrlSubJob3(CPresCtrlJobBase<8> *self)
{
    self->m_vtable = gSubJobVtable3;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobSub3((char *)self + 20);
    destroyPresCtrlJobBase2(self);
    deletePresCtrlJob(self);
}

extern const char gSubJobVtable4[] __asm__("d_0968f248");
void destroyPresCtrlSubJob4(CPresCtrlJobBase<8> *self) __asm__("FUN_0889dad8");
void destroyPresCtrlSubJob4(CPresCtrlJobBase<8> *self)
{
    self->m_vtable = gSubJobVtable4;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobSub3((char *)self + 20);
    destroyPresCtrlJobBase2(self);
    deletePresCtrlJob(self);
}

extern const char gSubJobVtable5[] __asm__("d_0968fc90");
void destroyPresCtrlSubJob5(CPresCtrlJobBase<8> *self) __asm__("FUN_0889f610");
void destroyPresCtrlSubJob5(CPresCtrlJobBase<8> *self)
{
    self->m_vtable = gSubJobVtable5;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobSub3((char *)self + 20);
    destroyPresCtrlJobBase2(self);
    deletePresCtrlJob(self);
}

extern const char gSubJobVtable6[] __asm__("d_0968fdf8");
void destroyPresCtrlSubJob6(CPresCtrlJobBase<8> *self) __asm__("FUN_0889fa44");
void destroyPresCtrlSubJob6(CPresCtrlJobBase<8> *self)
{
    self->m_vtable = gSubJobVtable6;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobSub3((char *)self + 16);
    destroyPresCtrlJobBase2(self);
    deletePresCtrlJob(self);
}

extern const char gSubJobVtable7[] __asm__("d_0968ff60");
void destroyPresCtrlSubJob7(CPresCtrlJobBase<8> *self) __asm__("FUN_0889fe34");
void destroyPresCtrlSubJob7(CPresCtrlJobBase<8> *self)
{
    self->m_vtable = gSubJobVtable7;
    if (self->m_resource) {
        self->m_resource->release();
        self->m_resource = 0;
    }
    destroyPresCtrlJobSub3((char *)self + 16);
    destroyPresCtrlJobBase2(self);
    deletePresCtrlJob(self);
}
