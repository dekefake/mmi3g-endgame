#ifndef CHBMEMORYSTREAM_H
#define CHBMEMORYSTREAM_H

#pragma interface

#include "CHBIOStream.h"

class CHBSharedBuffer;

class CHBMemoryStream : public CHBIOStream {
public:
    CHBMemoryStream();
    CHBMemoryStream(unsigned capacity);
    CHBMemoryStream(const CHBMemoryStream &other);
    virtual ~CHBMemoryStream();
    CHBMemoryStream &operator=(const CHBMemoryStream &other) __asm__("FUN_0807d6b4");
    bool operator==(const CHBMemoryStream &other) const __asm__("FUN_0807d8e4");

    virtual int hasData(int timeout) __asm__("FUN_0807d9b0");
    virtual void close() __asm__("FUN_0807d9c6");
    virtual int read(void *data, unsigned size) __asm__("FUN_0807d5d8");
    virtual int canWrite(int timeout) __asm__("FUN_0807d984");
    virtual void flush() __asm__("FUN_0807d9a0");
    virtual int write(const void *data, unsigned size) __asm__("FUN_0807dbd0");

    const unsigned char *data() const __asm__("FUN_0807d964");
    void clear() __asm__("FUN_0807a1cc");
    void reserve(int size) __asm__("FUN_0807db4c");
    void append(CHBInputStream &source, unsigned size) __asm__("FUN_0807db64");
    void append(const void *data, unsigned size)
    {
        CHBOutputStream &stream = *this;
        stream.write(data, size);
    }
    int copyTo(void *data, unsigned size)
    {
        CHBInputStream &stream = *this;
        return stream.read(data, size);
    }
    unsigned capacity() const { return m_capacity; }
    unsigned size() const { return m_size; }
    unsigned available() const { return m_size > m_position ? m_size - m_position : 0; }
    void rewind() { m_position = 0; }

private:
    CHBSharedBuffer *m_buffer;
    unsigned m_capacity;
    unsigned m_size;
    unsigned m_position;
};

#endif
