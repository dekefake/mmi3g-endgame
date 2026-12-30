/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void Srec_SplitName(const char *text, char *name, char *category, int *nameSize, int *categorySize)
{
    char end;
    int i;
    int n;
    int k;
    char slash;
    char separator;
    int nseparators;

    end = 0;
    slash = '/';
    separator = '_';
    nseparators = 0;
    if (*text == slash) {
        category[0] = '(';
        nseparators = 0;
        n = 0;
        k = 1;
        for (i = 1; text[i] != end; i++) {
            if (text[i] != separator && nseparators == 0) {
                name[n] = text[i];
                n++;
            } else if (text[i] == separator) {
                nseparators++;
                if (nseparators == 2) {
                    category[k] = text[i];
                    k++;
                }
            } else if (nseparators > 0 && nseparators <= 2) {
                category[k] = text[i];
                k++;
            }
        }
        category[k] = ')';
        k++;
        *nameSize = n++;
        *categorySize = k++;
        category[k] = 0;
        name[n] = 0;
    } else {
        *nameSize = 0;
        *categorySize = 0;
    }
}
