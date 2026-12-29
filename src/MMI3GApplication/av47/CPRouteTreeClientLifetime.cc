/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN31CSGRouteTreeExtensionClientBaseC2EPKc=0x08dd1fe4 _ZN6ObjectC1Ei=0x0856c120 _ZN9CHBObjectC2Ev=0x08075388 _ZTV6Object=0x09562454 .LC0=0x09562518 */
#pragma interface

class AvObject2;
class AvObject3;
class CHBObject;
class CSGRouteTreeExtensionClientBase;
class Object;

class AvObject2 {
public:
    virtual ~AvObject2();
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

    int m_pad4[3];
};

class AvObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    int m_pad4[2];
};

class CHBObject {
public:
    virtual void vf00();
    CHBObject();
};

class CSGRouteTreeExtensionClientBase : public AvObject2, public AvObject3 {
public:
    CSGRouteTreeExtensionClientBase(const char *);
    int request(int, int) __asm__("FUN_08dd21cc");
};

class Object : public CSGRouteTreeExtensionClientBase, public CHBObject {
public:
    Object(int);
    virtual ~Object();

    int m_pad32[4];
    int m_48;
    int m_52;
    int m_56;
};

Object::Object(int value2)
    : CSGRouteTreeExtensionClientBase("MapViewerApp")
{
    m_48 = value2;
    m_52 = 3;
    m_56 = 0;
    ((CSGRouteTreeExtensionClientBase *)this)->request(-1073741823, 1);
    ((CSGRouteTreeExtensionClientBase *)this)->request(-1073741824, 1);
    ((CSGRouteTreeExtensionClientBase *)this)->request(-1073741821, 1);
    ((CSGRouteTreeExtensionClientBase *)this)->request(-1073741815, 1);
    ((CSGRouteTreeExtensionClientBase *)this)->request(-1073741816, 1);
}
