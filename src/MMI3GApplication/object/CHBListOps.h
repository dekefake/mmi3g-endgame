#ifndef CHBLISTOPS_H
#define CHBLISTOPS_H

#include "CHBList.h"

class CHBInputStream;
class CHBOutputStream;

CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_08062310");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0806232e");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

template <class T> struct CHBStreamList : CHBList<T> {
    CHBInputStream &read(CHBInputStream &stream);
    CHBOutputStream &write(CHBOutputStream &stream) const;
    void resize(int count);
};

template <class T> CHBInputStream &CHBStreamList<T>::read(CHBInputStream &stream)
{
    int count = 0;
    stream >> count >> this->m_default;
    resize(count);
    for (int i = 0; i < count; i++)
        stream >> this->m_data[i];
    this->m_count = count;
    return stream;
}

template <class T> CHBOutputStream &CHBStreamList<T>::write(CHBOutputStream &stream) const
{
    int count = this->m_count;
    stream << count << this->m_default;
    for (int i = 0; i < this->m_count; i++)
        stream << this->m_data[i];
    return stream;
}

template <class T> int hbListEquals(const T *a, const T *b, int count)
{
    int isEqual = a == b;
    if (!isEqual) {
        int hasFirst = a != 0, hasSecond = b != 0;
        if (hasFirst & hasSecond) {
            if (count >= 0) {
                isEqual = 1;
                if (count-- > 0) {
                    do {
                        isEqual &= a[count] == b[count] ? -1 : 0;
                    } while (count-- > 0 && isEqual);
                }
            }
        }
    }
    return isEqual;
}

template <class T> int operator==(const CHBList<T> &a, const CHBList<T> &b)
{
    int count = a.m_count;
    if (count == b.m_count) {
        if (count == 0)
            return 1;
        return hbListEquals(a.m_data, b.m_data, count);
    }
    return 0;
}

template <class T> inline void hbListCopyElements(T *dst, const T *src, int count, const char *file)
{
    if ((dst == 0 || src == 0 || count < 0) != 0) {
        hbAssertFailed(51, file);
        return;
    }
    while (count-- > 0)
        dst[count] = src[count];
}

#endif
