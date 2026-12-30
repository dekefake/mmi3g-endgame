/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x098599dc .LC1=0x0985a0e4 .LC2=0x0985a16c */
#pragma interface

#include "CHBTrace.h"

extern const CHBTraceInfo traceReadValUInt32 __asm__("d_09d10228");
extern const CHBTraceInfo traceMostReadValUInt8 __asm__("d_09d102bc");
extern const CHBTraceInfo traceMostReadValUInt32 __asm__("d_09d102a4");

class CHBByteStream {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int read(void *data, int size);
};

class CHBByteSink {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int write(const void *data, int size);

private:
    int m_4[5];
};

class CHBLogdevStream : public CHBByteStream {
public:
    void readVal(int &value) __asm__("FUN_08df037c");

private:
    int m_4[6];
    int m_isAtEnd;
};

void CHBLogdevStream::readVal(int &value)
{
    CHBTrace trace(&traceReadValUInt32);
    if (m_isAtEnd == 0) {
        int raw = 0;
        unsigned char *bytes = (unsigned char *)&raw;
        if (read(bytes, 4) == 4) {
            value = ((bytes[0] << 8 | bytes[1]) << 8 | bytes[2]) << 8 | bytes[3];
        } else {
            m_isAtEnd = 1;
        }
    }
    if (m_isAtEnd) {
        value = 0;
        trace.info("CHBLogdevStream::readVal(UInt32& val)  -  no more bytes to read!");
        m_isAtEnd = 1;
    }
}

class CHBLogdevStreamBase {
public:
    virtual void w0();
};

class CHBLogdevWriter : public CHBLogdevStreamBase, public CHBByteSink {
public:
    void writeVal(unsigned short value) __asm__("FUN_08df04ac");

private:
    int m_isFull;
};

void CHBLogdevWriter::writeVal(unsigned short value)
{
    unsigned short raw = 0;
    unsigned char *bytes = (unsigned char *)&raw;
    bytes[0] = value >> 8;
    bytes[1] = value;
    if (write(&raw, 2) != 2)
        m_isFull = 1;
}

class CNavDataBuffer {
public:
    void reset(int position) __asm__("FUN_08df0938");

private:
    void reserve(int size) __asm__("FUN_0807db4c");
    void empty() __asm__("FUN_081ede1c");

    int m_0[7];
    int m_isAtEnd;
};

void CNavDataBuffer::reset(int position)
{
    reserve(position < 0 ? 0 : position);
    empty();
    m_isAtEnd = 0;
}

class CHBIStreamMOSTRead {
public:
    void readVal(unsigned char &value) __asm__("FUN_08df0d28");
    void readVal(int &value) __asm__("FUN_08df0e8c");
    void readFlag(int &value) __asm__("FUN_08df0db8");

private:
    int m_0;
    CHBByteStream *m_stream;
    int m_isAtEnd;
};

void CHBIStreamMOSTRead::readVal(unsigned char &value)
{
    CHBTrace trace(&traceMostReadValUInt8);
    value = 0;
    if (m_isAtEnd == 0) {
        unsigned char raw = 0;
        if (m_stream->read(&raw, 1) == 1)
            value = raw;
        else
            m_isAtEnd = 1;
    }
    if (m_isAtEnd)
        trace.info("CHBIStreamMOSTRead::readVal(UInt8& val) - no more bytes to read!");
}

void CHBIStreamMOSTRead::readFlag(int &value)
{
    value = 0;
    unsigned char raw = 0;
    readVal(raw);
    if (raw)
        value = 1;
}

void CHBIStreamMOSTRead::readVal(int &value)
{
    CHBTrace trace(&traceMostReadValUInt32);
    if (m_isAtEnd == 0) {
        int raw = 0;
        unsigned char *bytes = (unsigned char *)&raw;
        if (m_stream->read(bytes, 4) == 4) {
            value = ((bytes[0] << 8 | bytes[1]) << 8 | bytes[2]) << 8 | bytes[3];
        } else {
            m_isAtEnd = 1;
        }
    }
    if (m_isAtEnd) {
        value = 0;
        trace.info("CHBIStreamMOSTRead::readVal(UInt32& val)  -  no more bytes to read!");
        m_isAtEnd = 1;
    }
}
