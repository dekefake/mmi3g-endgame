/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: strlen=0x0804cc08 memcpy=0x08049910 _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN7CHBListIcE6insertEiiPKc=0x0832be38 _ZThn4_N16CHBDmsBaseStream5writeEh=0x0832b894 _ZThn4_N16CHBDmsBaseStream5writeEf=0x0832b9dc _ZThn4_N16CHBDmsBaseStream5writeEd=0x0832ba08 _ZThn4_N16CHBDmsBaseStream5writeEiPKv=0x0832ba38 _ZThn4_N16CHBDmsBaseStream5writeERK9CHBString=0x0832ba90 _ZN16CHBDmsBaseStreamC1Ejj=0x0832b580 _ZTV16CHBDmsBaseStream=0x09489690 _ZN16CHBBinaryBuilderC1Ejj=0x0832c410 */
#include "CHBDmsBaseStream.h"
#include "CHBList.h"

extern "C" void *memcpy(void *to, const void *from, unsigned size);
extern "C" unsigned strlen(const char *text);
void *operator new[](unsigned size) throw();
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const char sourceFile[] __asm__("s_09489760");

static inline int isAnyZero(const void *a, const void *b)
{
    return a == 0 || b == 0;
}

template <> void hbListCopy(char *dst, const char *src, int n) __asm__("FUN_0832b538");
template <> void hbListCopy(char *dst, const char *src, int n)
{
    if (isAnyZero(dst, src) || n < 0)
        hbAssertFailed(89, sourceFile);
    else if (n > 0)
        memcpy(dst, src, n);
}

int CHBDmsBaseStream::read(int size, char **data)
{
    if (m_position + size > m_size)
        return 0;
    const char *from = m_builder.data(m_position, 0);
    for (int i = 0; i < size; i++)
        (*data)[i] = from[i];
    m_position += size;
    return 1;
}

int CHBDmsBaseStream::write(unsigned char value)
{
    m_builder.reserve(m_size + 1);
    m_builder.append(&value, 1);
    m_size++;
    return 1;
}

int CHBDmsBaseStream::write(float value)
{
    return write(sizeof(value), &value);
}

int CHBDmsBaseStream::write(double value)
{
    return write(sizeof(value), &value);
}

int CHBDmsBaseStream::write(int size, const void *data)
{
    m_builder.reserve(m_size + size);
    m_builder.append(data, size);
    m_size += size;
    return 1;
}

int CHBDmsBaseStream::write(const CHBString &value)
{
    const char *text = value.c_str();
    int length = strlen(text);
    for (int i = 0; i < length; i++) {
        int ok = write((unsigned char)text[i]);
        if (!ok)
            return ok;
    }
    return write((char)0);
}

int CHBDmsBaseStream::writeObject(const CHBDmsStreamable *object)
{
    if (object) {
        int ok = 0;
        if (write((unsigned char)1)) {
            if (writeStreamable(this, object))
                ok = 1;
        }
        return ok;
    }
    return write((unsigned char)0);
}

int CHBDmsBaseStream::peek(char &value, int &position) const
{
    if (position + 1 > m_size)
        return 0;
    value = m_builder.data(0, 0)[position++];
    return 1;
}

int CHBDmsBaseStream::peek(short &value, int &position) const
{
    if (position + 2 > m_size)
        return 0;
    const char *data = m_builder.data(0, 0);
    value = (unsigned char)data[position++];
    value = value << 8 | (unsigned char)data[position++];
    return 1;
}

int CHBDmsBaseStream::stringLength(int &length, int isWide) const
{
    int ok = 1;
    if (isWide) {
        short value;
        int position = m_position;
        int count = 0;
        do {
            if (!peek(value, position)) {
                ok = 0;
                length = count;
                break;
            }
            if (!value) {
                length = count;
                break;
            }
        } while (++count <= 32000);
    } else {
        char value = 0;
        int position = m_position;
        int count = 0;
        do {
            if (!peek(value, position)) {
                ok = 0;
                length = count;
                break;
            }
            if (!value) {
                length = count;
                break;
            }
        } while (++count <= 32000);
    }
    return ok;
}

int CHBDmsBaseStream::readString(CHBString &value, int length)
{
    char *text = 0;
    char c = 0;
    int ok = 1;
    int size = length;
    if (size == -1)
        ok = stringLength(size, 0);
    text = new char[size + 1];
    *text = 0;
    int i;
    for (i = 0; i <= size; i++) {
        if (!read(c)) {
            i++;
            break;
        }
        text[i] = c;
        if (!c) {
            i++;
            break;
        }
        if (i >= size)
            break;
    }
    char *last = text + i - 1;
    if (*last) {
        *last = 0;
        ok = 0;
    }
    value = text;
    delete[] text;
    return ok;
}

template void CHBList<char>::insert(int index, int n, const char *values);

CHBDmsBaseStream::CHBDmsBaseStream(unsigned capacity, unsigned increment)
    : m_size(0), m_builder(capacity, increment), m_position(0)
{
}
