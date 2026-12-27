extern unsigned int calcCrc(unsigned int crc, const unsigned char *buf, unsigned int len);

unsigned int crc32_buf(const unsigned char *buf, unsigned int len);

unsigned int crc32_buf(const unsigned char *buf, unsigned int len)
{
    return calcCrc(0, buf, len);
}
