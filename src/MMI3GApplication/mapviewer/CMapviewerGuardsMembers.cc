/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGGROpenGL;
class CGGROpenGLItem;
class CGGRTemporaryLineContainer;
class CGGRTemporaryLineContainerInfo;
class CHBEvent;
class CHBEventType;

class CHBEventType {
public:
};

class CHBEvent {
public:
    CHBEvent *cast(const CHBEventType &type) __asm__("FUN_08076698");
    CHBEvent *doCast() __asm__("FUN_08084c44");
};

class CGGROpenGL {
public:
    void vfc8() __asm__("FUN_092d43dc");

    int m_0[135];
    CGGROpenGLItem *m_540;
};

class CGGROpenGLItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
};

class CGGRTemporaryLineContainerInfo {
public:
};

class CGGRTemporaryLineContainer {
public:
    CGGRTemporaryLineContainerInfo *vf08() __asm__("FUN_092f1e34");
};

void doUpdate(CGGRTemporaryLineContainerInfo *, int, int) __asm__("FUN_092f19e4");
extern int s_gRTemporaryLineContainerValue3 __asm__("d_09a06f30");
extern CHBEventType s_eventValue __asm__("d_09a6b4bc");
extern signed char s_gRTemporaryLineContainerValue __asm__("d_09d89d40");
extern CGGRTemporaryLineContainerInfo s_gRTemporaryLineContainerValue2 __asm__("d_09d89d48");

CHBEvent *CHBEvent::cast(const CHBEventType &type)
{
    if (&type == &s_eventValue)
        return this;
    return doCast();
}

void CGGROpenGL::vfc8()
{
    if (m_540)
        m_540->vf98();
}

CGGRTemporaryLineContainerInfo *CGGRTemporaryLineContainer::vf08()
{
    if (!s_gRTemporaryLineContainerValue) {
        doUpdate(&s_gRTemporaryLineContainerValue2, s_gRTemporaryLineContainerValue3 + 1, s_gRTemporaryLineContainerValue3 + 2);
        s_gRTemporaryLineContainerValue = 1;
    }
    return &s_gRTemporaryLineContainerValue2;
}
