/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

char *StarRec_PAL_strcpy(char *to, const char *from);
char *StarRec_PAL_strcat(char *to, const char *from);
void *internStarRec_PAL_realloc(void *data, unsigned int size);

int Srec_GetEnrolledPatternList(struct Srec *srec, const char *name, int **list, int *count)
{
    char function[28] = "Srec_GetEnrolledPatternList";
    int n = Srec_GetEnrolledPatternCount(srec, name);
    int result = n >= 0 ? 0 : -1;
    int *patterns;

    StarRec_PAL_strcpy(srec->message, "");
    if (n > 0) {
        patterns = internStarRec_PAL_realloc(srec->strings->patterns, n * sizeof(int));
        if (!patterns) {
            StarRec_PAL_strcat(StarRec_PAL_strcpy(srec->message, function), ": not enough memory");
            result = -2;
        } else {
            Srec_GetEnrolledPatterns(srec, name, patterns);
            *count = n;
            *list = srec->strings->patterns = patterns;
        }
    } else if (n == 0) {
        *count = n;
        *list = 0;
    }
    return result;
}
