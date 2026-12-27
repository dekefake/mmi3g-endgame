/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN15CGHeapReferenceD1Ev=0x08cc48ec _ZN15CGHeapReferenceD2Ev=0x08cc48ec */
#include "../hb/CGHydraContainerServer.h"
#include "CGdbTile.h"
#include "CGdbDatabase.h"

class CGdbReader {
public:
    void open(const char *data, int position) __asm__("FUN_080b625e");
    int read() __asm__("FUN_080b611c");
    void readSafe(char *data, int size, int maximumSize) __asm__("FUN_080b62a8");

    unsigned char readByte()
    {
        unsigned char value = *m_data++;
        m_position--;
        return value;
    }

    void skip(int size)
    {
        m_data += size;
        m_position -= size;
    }

private:
    const unsigned char *m_data;
    int m_position;
};

extern const CGTraceInfo stringInfo __asm__("d_0981d84c");
extern const char clusterCondition[] __asm__("s_0981d558");
extern const char clusterFailedText[] __asm__("s_0981d570");

int CGdbTile::string(int id, char *text, int size)
{
    CGTraceScope scope(&stringInfo);
    if (int isInvalid = !text | size <= 0)
        return 0;
    *text = 0;
    const char *strings = m_content.strings();
    if (!strings)
        return 0;
    CGdbReader reader;
    reader.open(strings, 0);
    int number = reader.read();
    if (number > 10000 && isExpanded())
        return 0;
    int index = id - FirstString;
    if (int isOutside = index < 0 | index >= number)
        return 0;
    for (int i = 0; i <= index; i++) {
        while (!(i & 255)) {
            int count = reader.readByte();
            if (count == 255)
                count = reader.read();
            int next = i + 256;
            if (next > index)
                break;
            i = next;
            reader.skip(count);
        }
        while (!(i & 15)) {
            int count = reader.readByte();
            if (count == 255)
                count = reader.read();
            int next = i + 16;
            if (next > index)
                break;
            i = next;
            reader.skip(count);
        }
        unsigned head = reader.readByte();
        int prefix = (unsigned char)(head >> 5);
        int length = head & 31;
        if (length == 31) {
            if (kind() == 2)
                length = reader.readByte();
            else
                length = reader.read();
        }
        if (prefix < size) {
            reader.readSafe(text + prefix, length, size - prefix);
            int end = prefix + length;
            if (end < size)
                text[end] = 0;
            else
                text[size - 1] = 0;
        } else {
            reader.skip(length);
        }
    }
    CGHeapReference cluster = m_database->cluster(get_id(), 0);
    if (!cluster.isUsed() && !isExpanded())
        CGCHECK(2, &stringInfo, 378, clusterCondition, (clusterFailedText));
    return expandStrings(text, size, cluster);
}
