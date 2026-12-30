/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int atoi(const char *text);
unsigned int StarRec_PAL_strlen(const char *text);
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int size);

int Srec_ScoreUtterance(struct Srec *srec, int rule)
{
    struct GrammarList *training;
    int word;
    int error;
    int path;
    int k;
    int garbage;
    int unused;
    int length;
    const char *text;
    const char *number;
    const char *name;

    training = srec->training;
    word = -1;
    error = 0;
    StarRecNet_SetActive(srec->phon->net, 1);
    error = Srec_BuildPhonNet(srec->grammar, srec->phon);
    if (!error)
        error = Srec_ResetPhon(srec->phon, 2);
    seg_ResetUtterance(srec->search);
    if (!error)
        error = Srec_ProcessRecorded(srec, 4);
    if (!error) {
        for (path = 0; srec->phon->paths.count > path; path++) {
            k = 0;
            garbage = 1;
            while (garbage == 1 && srec->phon->paths.lengths[path] > k) {
                garbage = Srec_IsGarbage(srec, srec->phon->paths.ids[path][k]);
                k++;
            }
            k--;
            if (garbage == 1) {
                if (srec->phon->paths.values[path] < srec->training->head->maxTotal)
                    srec->training->head->maxTotal = srec->phon->paths.values[path];
            } else {
                unused = 0;
                text = Srec_GetWordText(srec, srec->phon->paths.ids[path][k]);
                if (StarRec_PAL_strncmp(text, "@voice", 6) == 0 && word == -1) {
                    name = StarRecNet_GetRuleName(srec->phon->net, rule);
                    length = StarRec_PAL_strlen(name);
                    if (StarRec_PAL_strncmp(text, name, length) == 0) {
                        number = text + length + 1;
                        word = atoi(number);
                    }
                }
                if (training->head->maxScore == 2500000 && srec->phon->paths.values[path] < training->head->maxScore) {
                    training->head->maxScore = srec->phon->paths.values[path];
                    training->head->f36 = word;
                }
            }
        }
    }
    return error;
}
