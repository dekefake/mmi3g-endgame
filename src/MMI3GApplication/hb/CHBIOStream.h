#ifndef CHBIOSTREAM_H
#define CHBIOSTREAM_H

#pragma interface

class CHBInputStream {
public:
    virtual ~CHBInputStream();
    virtual int hasData(int timeout);
    virtual void close();
    virtual void reset();
    virtual int read(void *data, unsigned size);
};

class CHBOutputStream {
public:
    virtual ~CHBOutputStream();
    virtual int canWrite(int timeout);
    virtual void flush();
    virtual void reset();
    virtual int write(const void *data, unsigned size);
};

class CHBIOStream : public CHBInputStream, public CHBOutputStream {
public:
    CHBIOStream();
    virtual ~CHBIOStream();
};

#endif
