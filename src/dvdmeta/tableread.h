#ifndef TABLEREAD_H
#define TABLEREAD_H

#include "dvdmetadata.h"

class CTableRead {
public:
    CTableRead(FILE *fp);
    ~CTableRead();
    int ReadString(int offset, int len, unsigned char *str, int max);
    int ReadValue(int offset, unsigned char &value);
    int ReadValue(int offset, unsigned short &value);
    int ReadValue(int offset, unsigned int &value);
    int ReadValueInt(int offset, int len, int &value);

private:
    FILE *m_fp;
    unsigned char *m_buf;
    int m_size;
};

#endif
