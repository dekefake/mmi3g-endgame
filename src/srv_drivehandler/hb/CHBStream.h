#ifndef CHBSTREAM_H
#define CHBSTREAM_H

#pragma interface

class CHBString;

class CHBInputStream {
public:
    virtual ~CHBInputStream();
    virtual int hasData(int timeout);
    virtual void vf0c();
    virtual void vf10();
    virtual int read(void *data, unsigned size);
};

class CHBOutputStream {
public:
    virtual ~CHBOutputStream();
    virtual int hasData(int timeout);
    virtual void vf0c();
    virtual void vf10();
    virtual int write(const void *data, unsigned size);
};

CHBInputStream &operator>>(CHBInputStream &stream, unsigned short &value) __asm__("FUN_08047860");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned short &value) __asm__("FUN_0804787e");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_08047cc4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_08047ce2");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_080500e4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_0804fe5c");

#endif
