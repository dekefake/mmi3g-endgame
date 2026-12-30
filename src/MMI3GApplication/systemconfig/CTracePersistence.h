#ifndef CTRACEPERSISTENCE_H
#define CTRACEPERSISTENCE_H

#pragma interface

#include "CHBIOStream.h"

class CHBByteStream : public CHBInputStream, public CHBOutputStream {
public:
    CHBByteStream();
    ~CHBByteStream();
    const char *data() const __asm__("FUN_0807d964");
    unsigned size() const { return m_size; }
    void clear() { m_size = 0; }
    void append(const void *data, unsigned size) { write(data, size); }

private:
    char *m_data;
    unsigned m_capacity;
    unsigned m_size;
    unsigned m_position;
};

class CTracePersistence {
public:
    CTracePersistence();
    virtual ~CTracePersistence();
    virtual void load(const char *name, CHBByteStream *stream) __asm__("FUN_085564c8");
    virtual void save(const char *name, CHBByteStream *stream) __asm__("FUN_0855655c");
};

#endif
