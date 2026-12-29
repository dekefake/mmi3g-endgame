/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#include "xacTrace.h"

enum { XAC_NO_NAME = 0x3ffff, XAC_LINE_CROSSINGS = 8, XAC_ALL_CROSSINGS = 24 };

typedef struct {
    unsigned m_first;
    unsigned m_last;
} SXacNameRange;

extern char g_tmcReaderMutex[] __asm__("d_09433800");
extern char g_countryCode[] __asm__("d_09a32c24");
extern const char s_noCountryCode[] __asm__("d_09435adc");

int xacNameIndex(unsigned name) __asm__("FUN_08282844");
int xacNamePlace(unsigned name) __asm__("FUN_0828288c");
int xacGetVectorTree(int name, int *tree, int limit, int flags) __asm__("FUN_08270618");
int xacNextTmcEntry(void *reader, void *entry) __asm__("FUN_082760bc");
void xacClearTmcReader(void *reader) __asm__("FUN_08276094");
int xacRawNeighbours(int chunk, int *offset) __asm__("FUN_08278478");
int xacNextNeighbour(int *offset) __asm__("FUN_08278534");
int convertCoordinates(int format, int longitude, int latitude, int targetFormat, int *x, int *y) __asm__("FUN_08e81000");
int xacInitScale(SXacPos *point) __asm__("FUN_0827c314");
int xacSetText(int *text, int value) __asm__("FUN_08281522");
int xacLanguageCode2(const int *language, char *code) __asm__("FUN_08281914");

int xacReadConnections(int name, int *tree, int limit, int maximum) __asm__("FUN_0827072c");
int xacReadCrossings(int name, int *tree, int limit, int maximum) __asm__("FUN_0827074c");
int xacNextTmcRecord(void *reader, void *entry) __asm__("FUN_0827653c");
int xacFirstNeighbour(int chunk, int *offset) __asm__("FUN_0827857c");
unsigned xacGetNextInRange(const SXacNameRange *range, unsigned name) __asm__("FUN_0827b78c");
unsigned xacGetPreviousInRange(const SXacNameRange *range, unsigned name) __asm__("FUN_0827b7ec");
int xacToDegrees(const SXacPos *point, int *x, int *y) __asm__("FUN_0827cc28");
int xacFromDegrees(int x, int y, SXacPos *point) __asm__("FUN_0827cc58");
const char *xacCountryText(int country) __asm__("FUN_0827cda4");

int xacReadConnections(int name, int *tree, int limit, int maximum)
{
    return xacGetVectorTree(name, tree, limit, XAC_LINE_CROSSINGS | (maximum & 7));
}

int xacReadCrossings(int name, int *tree, int limit, int maximum)
{
    return xacGetVectorTree(name, tree, limit, XAC_ALL_CROSSINGS | (maximum & 7));
}

int xacNextTmcRecord(void *reader, void *entry)
{
    int result;
    if (!reader)
        return -1;
    xacLock(g_tmcReaderMutex);
    result = xacNextTmcEntry(reader, entry);
    if (result < 0)
        xacClearTmcReader(reader);
    xacUnlock(g_tmcReaderMutex, 3197);
    return result;
}

int xacFirstNeighbour(int chunk, int *offset)
{
    if (!offset)
        return -1;
    if (xacRawNeighbours(chunk, offset))
        return -1;
    return xacNextNeighbour(offset);
}

unsigned xacGetNextInRange(const SXacNameRange *range, unsigned name)
{
    int index;
    if (!range)
        return XAC_NO_NAME;
    index = xacNameIndex(name);
    if (index == XAC_NO_NAME || name >= range->m_last)
        return XAC_NO_NAME;
    return xacNamePlace(name) | xacNameIndex(index + 1);
}

unsigned xacGetPreviousInRange(const SXacNameRange *range, unsigned name)
{
    int index;
    if (!range)
        return XAC_NO_NAME;
    index = xacNameIndex(name);
    if (index == XAC_NO_NAME || name <= range->m_first)
        return XAC_NO_NAME;
    return xacNamePlace(name) | xacNameIndex(index - 1);
}

int xacToDegrees(const SXacPos *point, int *x, int *y)
{
    if (point)
        convertCoordinates(3, point->m_x, point->m_y, 2, x, y);
    return 0;
}

int xacFromDegrees(int x, int y, SXacPos *point)
{
    if (point && convertCoordinates(2, x, y, 3, &point->m_x, &point->m_y) == 0)
        xacInitScale(point);
    return 0;
}

const char *xacCountryText(int country)
{
    int text;
    if (xacSetText(&text, country))
        return 0;
    if (xacLanguageCode2(&text, g_countryCode))
        return s_noCountryCode;
    return g_countryCode;
}
