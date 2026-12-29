/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

unsigned int StarRec_PAL_strlen(const char *text);
char *StarRec_PAL_strncat(char *to, const char *from, int size);

void Srec_AppendText(char *message, int size, const char *separator, const char *text)
{
    if (text) {
        StarRec_PAL_strncat(message, separator, size - StarRec_PAL_strlen(message));
        StarRec_PAL_strncat(message, text, size - StarRec_PAL_strlen(message));
        message[size - 1] = 0;
    }
}
