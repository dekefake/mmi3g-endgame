/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc */
class SData;
class SData2;

class CSignPostText {
public:
    int add(int, SData2 *) __asm__("FUN_08e9e688");
    int addFlag(int id) __asm__("FUN_08e9e750");
};

class CRequestItem {
public:
    int query(int text) __asm__("FUN_08e9fd60");

    char m_unused0[4];
    int m_4;
    int m_8;
};

extern SData g_data __asm__("d_09a5b6a4");
extern const char s_dFileQPlatformMostdev[] __asm__("s_0987e2fc");
extern const char s_dFileQPlatformMostdev_2[] __asm__("s_0987e394");
extern SData2 g_data2 __asm__("d_0987ef04");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

void initCdmAccessLock(void *lock) __asm__("FUN_08e9a8ec");
void rgTrace(SData *, const char *, int, int) __asm__("FUN_08e832b0");
int rewindSingleFile(int driver, int iterator) __asm__("FUN_08e9b72c");
int getNextSingleFile(int driver, int iterator, int file) __asm__("FUN_08e9b758");
int formatValue(int, int, int) __asm__("FUN_08e9fad0");

void initCdmAccessLock(void *lock)
{
    memset(lock, 0, 16);
}

int rewindSingleFile(int driver, int iterator)
{
    rgTrace(&g_data, s_dFileQPlatformMostdev, -1, 272);
    return -1;
}

int getNextSingleFile(int driver, int iterator, int file)
{
    rgTrace(&g_data, s_dFileQPlatformMostdev_2, -1, 284);
    return -1;
}

int CSignPostText::addFlag(int id)
{
    return add(id, &g_data2);
}

int CRequestItem::query(int text)
{
    return formatValue(m_8, m_4, text);
}
