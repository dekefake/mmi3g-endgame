/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
struct SGdbPosition {
    int m_x;
    int m_y;
    char m_isValid;
    char m_isMatched;
    short m_offset;
};

extern int clusterSize __asm__("d_09a5a6e4");

void clearPosition(SGdbPosition *position) __asm__("FUN_08ca7e94");
int distanceY(const SGdbPosition *from, const SGdbPosition *to) __asm__("FUN_08ca7eae");
int clusterOffset(int cluster) __asm__("FUN_08cab054");
int limit(int value, int minimum, int maximum) __asm__("FUN_08cb3368");
unsigned short toUpperLatin(unsigned short character) __asm__("FUN_08cd0580");

void clearPosition(SGdbPosition *position)
{
    if (position) {
        position->m_x = 0;
        position->m_y = 0;
        position->m_isValid = 0;
        position->m_isMatched = 0;
        position->m_offset = 0;
    }
}

int distanceY(const SGdbPosition *from, const SGdbPosition *to)
{
    if (!from)
        return 0;
    if (!to)
        return 0;
    return from->m_y - to->m_y;
}

int clusterOffset(int cluster)
{
    return (clusterSize - 1) * cluster;
}

int limit(int value, int minimum, int maximum)
{
    if (value < minimum)
        return minimum;
    if (value > maximum)
        return maximum;
    return value;
}

unsigned short toUpperLatin(unsigned short character)
{
    int isLower = (character >= 'a' && character <= 'z') || (character >= 224 && character <= 255);
    if (isLower)
        return character - 32;
    return character;
}
