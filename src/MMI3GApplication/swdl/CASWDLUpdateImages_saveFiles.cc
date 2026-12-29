/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN12CASWDLStringC1Ev=0x08609ac0 _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN15CSwdlFileOutZipC1Ev=0x086e6200 _ZN15CSwdlFileOutZipD1Ev=0x086e6554 */
#include "CASWDLString.h"

extern const char s_error[] __asm__("s_095cc754");
extern const char s_directory[] __asm__("s_095cc758");
extern const char s_separator[] __asm__("d_095cc75c");
extern const char s_file[] __asm__("s_095cc760");

CASWDLString operator+(const CASWDLString &a, const CASWDLString &b) __asm__("FUN_08609c98");
int operator==(const CASWDLString &a, const char *b) __asm__("FUN_08609d2c");

class CSwdlFileOutZip {
public:
    CSwdlFileOutZip();
    ~CSwdlFileOutZip();
    int isDirectory(const CASWDLString &name, int mode) __asm__("FUN_086e7424");
    void openDirectory(const CASWDLString &name) __asm__("FUN_086e6fa0");
    int nextEntry(CASWDLString &name, CASWDLString *type) __asm__("FUN_086e7100");
    int m_0[50];
};

struct CASWDLUpdateImages {
    int saveFile(const CASWDLString &name, int address) __asm__("FUN_086db300");
    int saveFiles(const CASWDLString &name, int address) __asm__("FUN_086db5b8");
};

int CASWDLUpdateImages::saveFiles(const CASWDLString &name, int address)
{
    int position = address;
    CSwdlFileOutZip directory;
    if (directory.isDirectory(name, 0))
        return 0;
    directory.openDirectory(name);
    CASWDLString entry;
    CASWDLString type;
    while (directory.nextEntry(entry, &type)) {
        if (type == s_error)
            return -1;
        if (type == s_directory) {
            int size = saveFiles(name + CASWDLString(s_separator) + entry, position);
            if (size == -1)
                return -1;
            position += size;
        } else if (type == s_file) {
            int size = saveFile(name + CASWDLString(s_separator) + entry, position);
            if (size == -1)
                return -1;
            position += size;
        }
    }
    return position - address;
}
