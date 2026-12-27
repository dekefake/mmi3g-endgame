/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin */
/* asmtree-syms: strcmp=0x0804bcd4 strlen=0x0804cc08 strcpy=0x08048cd0 strncpy=0x0804b1ac */
#include "LocationDescriptionTransformer.h"
#include "lwtTracing.h"

extern "C" {
int strcmp(const char *first, const char *second);
unsigned strlen(const char *text);
char *strcpy(char *to, const char *from);
char *strncpy(char *to, const char *from, unsigned size);
}

extern const char sFailed[] __asm__("s_09922ebc");

int LocationDescriptionTransformer::calcRefineByInclusion(char *buffer, int size, const SPlaceInclusions *inclusions)
{
    if ((size > 2) & (buffer != 0)) {
        for (int i = 0; i < inclusions->m_amount; i++) {
            if (i == 0 || strcmp(inclusions->m_entries[i].m_name, inclusions->m_entries[i - 1].m_name)) {
                if (i) {
                    size--;
                    *buffer++ = 9;
                }
                int length = strlen(inclusions->m_entries[i].m_name);
                if (length < size - 2) {
                    strcpy(buffer, inclusions->m_entries[i].m_name);
                    buffer += length;
                    size -= length;
                } else if (size > 1) {
                    strncpy(buffer, inclusions->m_entries[i].m_name, size - 2);
                    buffer[size - 2] = '*';
                    buffer[size - 1] = 0;
                    break;
                }
            }
        }
    } else {
        lwtTrace(lwtTraceInfo, sFailed, buffer, size);
    }
    return 0;
}
