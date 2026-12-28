/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -fno-omit-frame-pointer -fno-optimize-sibling-calls */
/* asmtree-syms: _ZdaPv=0x0807e79c _Znaj=0x0807e760 _ZN9CDiagTextC1Ei=0x086f169c _ZN12CMemoryRangeC1Ejjii=0x086f5f6c */
typedef __SIZE_TYPE__ size_t;
void *operator new[](size_t size);

class CDiagText {
public:
    CDiagText(int value);
    int m_0;
};

struct CDiagBuffer {
    int size() __asm__("FUN_08fd6558");
    void copyTo(unsigned char *data, const CDiagText &text) __asm__("FUN_08fd648c");
};

class CMemoryRange {
public:
    CMemoryRange(unsigned start, unsigned size, int id, int kind);
    int m_0[4];
};

struct CMemoryRanges {
    void clear() __asm__("FUN_086f6ab4");
    void append(const CMemoryRange &range) __asm__("FUN_086f6f2c");
};

extern CMemoryRanges s_ranges __asm__("d_09cf5c50");
extern unsigned s_nextAddress __asm__("d_09a39580");
int loadRanges(int, CDiagBuffer *data) __asm__("FUN_086f6f48");

int loadRanges(int, CDiagBuffer *data)
{
    int result = 2;
    if (data) {
        s_nextAddress = 0xd00000;
        s_ranges.clear();
        unsigned size = data->size();
        unsigned char *bytes = new unsigned char[size];
        if (bytes) {
            data->copyTo(bytes, CDiagText(0));
            unsigned at = 0;
            while (at < size) {
                if ((short)(size - at) > 10) {
                    register const unsigned char *entry __asm__("r2") = bytes + at;
                    __asm__("" : "+r"(entry));
                    register unsigned char high __asm__("r3") = *entry;
                    register const unsigned char *second __asm__("r1") = entry;
                    __asm__("" : "+r"(second), "+r"(entry));
                    entry += 6;
                    unsigned length = *entry;
                    unsigned id = *++second;
                    entry--;
                    length |= *entry-- << 8;
                    register unsigned top __asm__("r1") = *entry--;
                    register unsigned last __asm__("r2") = *entry;
                    last <<= 8;
                    __asm__("" : "+r"(last));
                    top |= last;
                    __asm__("" : "+r"(top));
                    top <<= 16;
                    __asm__("" : "+r"(top));
                    length |= top;
                    s_ranges.append(CMemoryRange(s_nextAddress, length, id | high << 8, 0));
                    unsigned next = s_nextAddress;
                    s_nextAddress = next + length;
                    if (!length)
                        s_nextAddress = next + 1;
                    at += 11;
                } else {
                    at = size;
                }
            }
            delete[] bytes;
            result = 0;
        }
    }
    return result;
}
