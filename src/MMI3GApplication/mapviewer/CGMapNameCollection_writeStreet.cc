/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: fprintf=0x0804a7f0 _ZN19CGNamingTileDataPtrC1ERKS_=0x0925a604 _ZN19CGNamingTileDataPtrD1Ev=0x0925a654 */
#define MAPNAME_FILE "s_099fddbc"
#define CHBSTRING_IMPL
#include "CHBString.h"
#include "CGMapNameCollection.h"

struct FILE;

extern "C" FILE *fopen(const char *name, const char *mode) __asm__("FUN_0804b778");
extern "C" int fprintf(FILE *file, const char *format, ...);
extern "C" int fclose(FILE *file) __asm__("FUN_0804b98c");

extern const char s_099fdeb0[] __asm__("s_099fdeb0");
extern const char s_099fdeb4[] __asm__("s_099fdeb4");
extern const char s_099fdec8[] __asm__("s_099fdec8");

static inline unsigned short lineOf(const CGNamingTileDataPtr &data, unsigned short element, unsigned short count,
                                    SGMapNameShapePoint *points)
{
    return readPoints(data.geometry(), element, 0, 0, count, points);
}

void CGMapNameCollection::writeStreet(const CHBString &name, const CHBString &fileName)
{
    FILE *file = fopen(fileName.c_str(), s_099fdeb0);
    if (!file)
        return;
    unsigned i = 0;
    int names = 0;
    while (i < m_tiles->count()) {
        CGNamingTileDataPtr data(m_tiles->data(i));
        if (!m_tiles->isPoi(i)) {
            SGMapNamingItem item;
            char text[300];
            SGMapNameShapePoint points[400];
            unsigned count = data.geometry()->nameCount();
            for (unsigned j = 0; j < count; j++) {
                if (data.name(j, m_language, 300, text, &item) && data.geometry()->elementKind(item.m_element) == 2) {
                    int k;
                    for (k = name.length() - 1; k >= 0; k--) {
                        int a = name.charAt(k);
                        int b = text[k];
                        if (a >= 'a' && a <= 'z')
                            a -= 32;
                        if (b >= 'a' && b <= 'z')
                            b -= 32;
                        if (a != b)
                            break;
                    }
                    if (k < 0) {
                        item.m_nameCount = 1;
                        for (;;) {
                            names += item.m_nameCount;
                            fprintf(file, s_099fdeb4, item.m_element);
                            for (int n = lineOf(data, item.m_element, 400, points) - 1; n > 0; n--)
                                fprintf(file, s_099fdec8, points[n].m_x, points[n].m_y, points[n - 1].m_x,
                                        points[n - 1].m_y);
                            if (!item.m_nameCount)
                                break;
                            data.name(++j, m_language, 0, 0, &item);
                        }
                    }
                }
            }
        }
        i++;
    }
    fclose(file);
}
