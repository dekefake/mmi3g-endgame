#include <sys/stat.h>
#include "tableread.h"

#define SWAP16(v) (((v) << 8) | (((v) >> 8) & 0xff))
#define SWAP32(v) (((v) << 24) | ((((v) >> 8) & 0xff) << 16) | ((((v) >> 16) & 0xff) << 8) | ((v) >> 24))


CTableRead::CTableRead(FILE *fp)
{
    struct stat st;

    m_fp = fp;
    m_buf = NULL;
    if (fstat(fileno(fp), &st) != 0) {
        m_fp = NULL;
        return;
    }
    m_buf = (unsigned char *)malloc(st.st_size);
    if (m_buf == NULL) {
        m_fp = NULL;
        return;
    }
    m_size = st.st_size;
    if (fread(m_buf, 1, st.st_size, fp) < st.st_size) {
        free(m_buf);
        m_buf = NULL;
        m_fp = NULL;
    }
}

CTableRead::~CTableRead()
{
    m_fp = NULL;
    if (m_buf) {
        free(m_buf);
        m_buf = NULL;
    }
}

int CTableRead::ReadString(int offset, int len, unsigned char *str, int max)
{
    int n = len;

    if (!m_fp)
        return DVD_ERR_READ;
    if (offset + len > m_size)
        return DVD_ERR_READ;
    if (n >= max)
        n = max - 1;
    memcpy(str, (void *)((int)m_buf + offset), len);
    str[n] = '\0';
    return DVD_OK;
}

int CTableRead::ReadValue(int offset, unsigned char &value)
{
    if (m_fp && offset + 1 <= m_size) {
        value = m_buf[offset];
        return DVD_OK;
    }
    return DVD_ERR_READ;
}

int CTableRead::ReadValue(int offset, unsigned short &value)
{
    if (m_fp && offset + sizeof(value) <= m_size) {
        memcpy(&value, (void *)((int)m_buf + offset), sizeof(value));
        short v = value;
        value = SWAP16(v);
        return DVD_OK;
    }
    return DVD_ERR_READ;
}

int CTableRead::ReadValue(int offset, unsigned int &value)
{
    if (m_fp && offset + sizeof(value) <= m_size) {
        memcpy(&value, (void *)((int)m_buf + offset), sizeof(value));
        value = SWAP32(value);
        return DVD_OK;
    }
    return DVD_ERR_READ;
}

int CTableRead::ReadValueInt(int offset, int len, int &value)
{
    if (!m_fp || offset + len > m_size)
        return DVD_ERR_READ;
    memcpy(&value, (void *)((int)m_buf + offset), len);
    switch (len) {
    case 1:
        value = value & 0xff;
        break;
    case 2:
        {
        unsigned v = value & 0xffff;
        value = ((v & 0xff) << 8) | (v >> 8);
        }
        break;
    case 4:
        value = SWAP32((unsigned)value);
        break;
    default:
        return DVD_ERR_PARAM;
    }
    return DVD_OK;
}
