/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CDmsObjectD2Ev=0x08333508 _ZN11CDmsObject2D2Ev=0x08333554 _ZN16CHBBinaryBuilderD1Ev=0x0832c3f8 _ZN16CHBDmsBaseStreamD1Ev=0x0832b5cc _ZN9CHBStringD1Ev=0x08077774 _ZdlPv=0x0807e414 _ZTV16CHBDmsBaseStream=0x09489690 */
#pragma interface

class CDmsObject;
class CDmsObject2;
class CHBBinaryBuilder;
class CHBString;
class CHBDmsBaseStream;

class CDmsObject {
public:
    virtual ~CDmsObject();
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
};

class CDmsObject2 {
public:
    virtual void vf00();
    ~CDmsObject2();
};

class CHBBinaryBuilder {
public:
    ~CHBBinaryBuilder();

    int m_0;
};

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CHBDmsBaseStream : public CDmsObject, public CDmsObject2 {
public:
    virtual ~CHBDmsBaseStream();

    int m_8;
    CHBBinaryBuilder m_12;
    int m_pad16[2];
    int m_24;
    CHBString m_28;
};

CHBDmsBaseStream::~CHBDmsBaseStream()
{
    m_8 = 0;
    m_24 = 0;
}
