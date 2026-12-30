/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN22CHBServiceRequestEventC1ER14CHBInputStream=0x0806fbd4 _ZN26CHBServiceRequestEventBaseC2EP14CHBInputStream=0x0807377c _ZN6SData2C1EP14CHBInputStream=0x0806fc0c _ZTV22CHBServiceRequestEvent=0x093d4ab4 _ZTV6SData2=0x093d4ab4 */
#pragma interface

void *operator new(unsigned size) throw();

class CHBInputStream;
class CHBStream;

class CHBServiceRequestEventBase {
public:
    CHBServiceRequestEventBase(CHBInputStream *);
    virtual void vf00();

    char m_unused4[36];
};

class SData {
public:
    char m_data[4];
};

class CHBServiceRequestEvent : public CHBServiceRequestEventBase {
public:
    CHBServiceRequestEvent(CHBInputStream &stream);
    int readFromStream(CHBStream &) __asm__("FUN_08073ae8");
    CHBStream *query(CHBStream &stream) __asm__("FUN_0806fcd8");

    SData m_40;
};

class SData2 : public CHBServiceRequestEventBase {
public:
    SData2(CHBInputStream *stream);

    SData m_40;

private:
    int m_reserved[3];
};

class CHBInputStream {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual int vf14(SData *, int);
};

class CHBStream {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual int vf14(SData *, int);
};

CHBServiceRequestEvent::CHBServiceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEventBase(&stream)
{
    stream.vf14(&m_40, 16);
}

SData2::SData2(CHBInputStream *stream)
    : CHBServiceRequestEventBase(stream)
{
    stream->vf14(&m_40, 16);
}

CHBStream *CHBServiceRequestEvent::query(CHBStream &stream)
{
    readFromStream(stream);
    stream.vf14(&m_40, 16);
    return &stream;
}

SData2 *createSData2(CHBInputStream *stream) __asm__("FUN_0806fd58");
SData2 *createSData2(CHBInputStream *stream)
{
    return new SData2(stream);
}
