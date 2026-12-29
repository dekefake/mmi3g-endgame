/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

unsigned int StarRec_PAL_strlen(const char *text);
char *StarRec_PAL_strcpy(char *to, const char *from);
char *StarRec_PAL_strcat(char *to, const char *from);
char *StarRec_PAL_strncpy(char *to, const char *from, int size);

int Srec_CheckWord(struct Srec *srec, int rule, int index, const char *name, const char *text, char *phones, int mode,
                   int type, int *exists, int coding)
{
    int result;
    int error = 0;
    char unknown[10] = "";
    char *next = 0;
    int more = 1;
    int count = 0;
    int max = 0;

    if (!srec->columns) {
        result = -1;
        goto done;
    }
    if (phones && mode == 2) {
        result = Srec_AddWord(srec, rule, index, name, phones, srec->ipa, 0, mode, exists, coding);
        goto done;
    }
    if (LangSet_GetCount(srec->langs) > 1) {
        max = srec->g2pMaxAlternatives;
    } else {
        srec->f1120 = srec->f1120 + srec->g2pMaxAlternatives;
        max = srec->f1120 - srec->f1116;
        if (max <= 0)
            max = 1;
    }
    switch (type) {
    case 0:
        PNet_SetQuotes(srec->pnet, 0);
        break;
    case 1:
        PNet_SetQuotes(srec->pnet, 1);
        break;
    }
    result = StarRec_MapToolError(Phonetizer_Start(srec, text, max, mode == 1, &more));
    if (result) {
        Srec_AppendText(srec->message, 257, ": ", name);
        goto done;
    }
    while (more) {
        srec->f1116 = srec->f1116 + 1;
        result = StarRec_MapToolError(Phonetizer_Next(srec, &next, &more));
        if (result) {
            Srec_AppendText(srec->message, 257, ": ", name);
            goto done;
        }
        if ((mode == 2 && !srec->g2pNoEnroll) || !mode) {
            if (*(unsigned char *)next) {
                result = Srec_AddWord(srec, rule, index, name, next, 0, 1, mode, exists, coding);
                if (!result) {
                    count++;
                } else if (result == -14) {
                } else if (result == -11) {
                    error = result;
                    StarRec_PAL_strncpy(unknown, srec->message, 9);
                } else {
                    StarRec_PAL_strncpy(srec->message, "problem in rule compiler", 257);
                    Srec_AppendText(srec->message, 257, ": ", name);
                    goto done;
                }
            }
            if (!mode)
                goto done;
        } else {
            if (mode == 1)
                result = Srec_CleanPhones(srec, next);
            goto done;
        }
    }
    if (error) {
        if (result == -11) {
            StarRec_PAL_strcpy(srec->message, "character '");
            StarRec_PAL_strcat(srec->message, unknown);
            StarRec_PAL_strcat(srec->message, "' not in model set");
        }
        result = error;
    } else if (count > 0) {
        result = 0;
    } else {
        result = -14;
        StarRec_PAL_strcpy(srec->message, "no suitable transcription for \"");
        Srec_AppendText(srec->message, 257, name ? name : "", "\"");
    }
done:
    return result;
}
