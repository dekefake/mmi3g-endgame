/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/isdb */
/* asmtree-syms: _ZN15CLwtSDSFileTextC2Ev=0x08f22c54 _ZN15CLwtSDSFileTextD2Ev=0x08f22c6c _ZTV14CLwtSDSRowData=0x09922074 _ZN14CLwtSDSRowDataC1ER17CLwtSDSFileHeaderR20ILwtSDSDataCollector=0x08f22cb8 _ZN14CLwtSDSRowDataD1Ev=0x08f22db0 */
#include "CLwtSDSRowData.h"
#include "lwtTracing.h"

extern int rowDataTrace __asm__("d_09d5e734");
extern const char s_cannotCreate[] __asm__("s_0992209c");

CLwtSDSRowData::CLwtSDSRowData(CLwtSDSFileHeader &header, ILwtSDSDataCollector &collector)
{
    int size = 0;
    char *position = m_text;
    int isCreated = 1;
    int amount = header.getColumnAmount();
    int i = 0;
    while (i < amount) {
        size = collector.getData(header.getColumn(i), position, ColumnSize);
        if (size >= 0) {
            position += size;
            if (i < amount - 1)
                *position++ = header.getSeparator();
        } else if (header.isParameter(i)) {
            if (i < amount - 1)
                *position++ = header.getSeparator();
        } else
            isCreated = 0;
        *position = 0;
        i++;
        if (!isCreated)
            break;
    }
    if (!isCreated) {
        m_text[0] = 0;
        lwtTrace(&rowDataTrace, s_cannotCreate);
    }
}

CLwtSDSRowData::~CLwtSDSRowData()
{
}
