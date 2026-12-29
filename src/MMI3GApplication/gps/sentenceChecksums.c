/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
struct SSentenceReader {
    int m_fields[8];
};

void initSentenceReader(struct SSentenceReader *reader, const char *text, int isStrict) __asm__("FUN_08e7de9c");
int readHexadecimal(struct SSentenceReader *reader) __asm__("FUN_08e7be08");
void writeGroup(void *write, void *target, unsigned value) __asm__("FUN_08e7c858");

int computeSentenceChecksum(const char *text, int mode, int type) __asm__("FUN_08e7bff0");
int isSentenceValid(const char *sentence) __asm__("FUN_08e7c078");
void writeGroups(void *write, void *target, const void *source, unsigned length) __asm__("FUN_08e7c8cc");

int computeSentenceChecksum(const char *text, int mode, int type)
{
    int sum = 0;
    if (type == 0 || type > 399 || mode == 4) {
        short i = 0;
        int includeFirst = ((type > 9999) | (mode == 4)) == 0;
        while (*text) {
            unsigned char c = *text++;
            int isDone = 0;
            if (i <= 0) {
                if (!includeFirst)
                    isDone = 1;
            }
            if (!isDone)
                sum ^= c;
            i++;
        }
    } else if (type >= 200 && type <= 399) {
        while (*text) {
            sum = (sum + *text) & 0xff;
            text++;
        }
    }
    return sum;
}

int isSentenceValid(const char *sentence)
{
    int isValid = 1;
    unsigned char sum = '$';
    unsigned char dollarParity = '$';
    unsigned char parity = 0;
    for (; *sentence && *sentence != '*'; sentence++) {
        sum += *sentence;
        dollarParity ^= *sentence;
        parity ^= *sentence;
    }
    if (*sentence == '*') {
        struct SSentenceReader reader;
        unsigned char checksum;
        initSentenceReader(&reader, sentence + 1, 0);
        checksum = readHexadecimal(&reader);
        if (checksum != sum && checksum != parity && checksum != dollarParity)
            isValid = 0;
    }
    return isValid;
}

void writeGroups(void *write, void *target, const void *source, unsigned length)
{
    const unsigned char *data = source;
    unsigned value;
    int i;
    while (length > 3) {
        value = *data++;
        value <<= 8;
        value += *data++;
        value <<= 8;
        value += *data++;
        value <<= 8;
        value += *data++;
        length -= 4;
        writeGroup(write, target, value);
    }
    if (length == 0)
        return;
    value = 0;
    i = 0;
    while (length != 0 && i < 4) {
        value = (value << 8) + *data++;
        length--;
        i++;
    }
    for (; i < 4; i++)
        value <<= 8;
    writeGroup(write, target, value);
}
