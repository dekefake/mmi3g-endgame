/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "match.h"
#include "result.h"

int StarRecSML_GetHeaderInformation(void *sml, int *version, int *entries, char **title, char **language,
                                    char **region);
int StarRecSML_GetSeparator(void *sml, char *separator);
int StarRecSML_GetColumnCnt(void *sml, unsigned *count);
int StarRecSML_GetColumnDefByIndex(void *sml, unsigned index, char **name, int *f1, int *f2);
int StarRecSML_ColumnIsSorted(void *sml, char *name, int *sorted);

int SPMMatchReadHeader(struct SPMMatcher *matcher, void *sml)
{
    int version;
    int entries;
    char separator;
    int ret = 1;
    unsigned i = 0;
    unsigned columns = 0;
    char *title = 0;
    char *language = 0;
    char *region = 0;
    int type = 0;
    int sorted = 0;
    char *name = 0;
    int size = 0;

    if (matcher == 0 || sml == 0) {
        ret = 0;
    } else if (StarRecSML_GetHeaderInformation(sml, &version, &entries, &title, &language, &region) != 0) {
        ret = 0;
    } else if (StarRecSML_GetSeparator(sml, &separator) != 0) {
        ret = 0;
    } else if (matcher == 0 || SPMResBuffSetHeader(matcher->result, title, language, region, separator) != 1) {
        ret = 0;
    } else if (StarRecSML_GetColumnCnt(sml, &columns) != 0) {
        ret = 0;
    } else if (SPMResBuffSetColumns(matcher->result, columns) != 1) {
        ret = 0;
    } else if (SPMResBuffAllocEntries(matcher->result, columns) != 1) {
        ret = 0;
    } else {
        for (i = 0; ret == 1 && i < columns; i++) {
            size = 0;
            if (StarRecSML_GetColumnDefByIndex(sml, i + 1, &name, &size, &type) != 0) {
                ret = 0;
            } else if (StarRecSML_ColumnIsSorted(sml, name, &sorted) != 0) {
                ret = 0;
            } else if (SPMResBuffSetEntry(matcher->result, i, name, type) != 1) {
                ret = 0;
            }
        }
    }
    return ret;
}
