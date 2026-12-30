/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN11CNameVectorC1Ev=0x08290f88 */
#pragma interface
#include "rgTrace.h"

class CNameVector {
public:
    CNameVector();
    virtual ~CNameVector() {}

    void clear() __asm__("FUN_0828e404");
    unsigned int count() __asm__("FUN_0828e418");
    int *at(unsigned int index) __asm__("FUN_0828e42a");
    void removeLast() __asm__("FUN_0828e440");
    int isEmpty() __asm__("FUN_0828e46c");
    int last() __asm__("FUN_08290900");

    int m_items[32];
    unsigned int m_count;
};

struct SCrossingData {
    int m_reserved0[11];
    int m_attributes;
};

struct SCrossingState {
    char m_reserved0[40];
    char m_isComplete;
};

struct SNameText {
    char m_reserved0[45];
    char m_number[223];
};

extern const char s_noNames[] __asm__("s_0945bfa4");

int readNames(int vector, int kind, CNameVector *names) __asm__("FUN_0829ba58");
int readName(int name, SNameText *text) __asm__("FUN_0829b9d0");
int toNumber(const char *text) __asm__("FUN_0804c9d8");
int triangleKind(const SCrossingData *crossing, const SCrossingState *state, int from, int cross, int to, short count) __asm__("FUN_08290fac");

static inline short streetNumber(const char *number)
{
    if (*number == ' ')
        return toNumber(number + 1);
    return toNumber(number);
}

int triangleKind(const SCrossingData *crossing, const SCrossingState *state, int from, int cross, int to, short count)
{
    if (!state->m_isComplete)
        return 0;
    if (!(crossing->m_attributes & 0x1c00))
        return 0;
    if (count != 1)
        return 0;
    CNameVector names[3];
    short i;
    for (i = 0; i <= 2; i++) {
        int vector = i == 0 ? from : i == 1 ? cross : to;
        if (readNames(vector, 2, &names[i])) {
            rgTrace(&traceError, s_noNames, vector);
            names[i].clear();
        }
    }
    for (i = 0; i <= 2; i++) {
        for (unsigned int j = 0; j < names[i].count(); j++) {
            SNameText text;
            bool isShared = false;
            bool isDone = false;
            for (short other = 0; other <= 2; other++) {
                if (other != i) {
                    for (unsigned int k = 0; k < names[other].count(); k++) {
                        if (*names[i].at(j) == *names[other].at(k)) {
                            isShared = true;
                            isDone = true;
                            break;
                        }
                    }
                    if (isDone)
                        break;
                }
            }
            if (!isShared || readName(*names[i].at(j), &text) || streetNumber(text.m_number) <= 0) {
                *names[i].at(j) = names[i].last();
                names[i].removeLast();
                j--;
            }
        }
    }
    short total = names[0].count() + names[1].count() + names[2].count();
    if ((unsigned int)total <= 1)
        return 1;
    if (names[0].isEmpty())
        return 4;
    if (names[1].isEmpty())
        return 3;
    if (names[2].isEmpty())
        return 2;
    if (total == 4 && names[2].count() == 2)
        return 3;
    return 1;
}
