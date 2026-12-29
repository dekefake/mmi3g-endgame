/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int atoi(const char *text);
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int size);

int Srec_ScoreWords(struct Srec *srec, int *scores, int *total, int nwords, int first)
{
    int error;
    int i;
    int best;
    int path;
    int k;
    int garbage;
    int word;
    int unused;
    const char *text;
    const char *number;

    error = 0;
    best = 2500000;
    error = Srec_ResetPhon(srec->phon, 2);
    seg_ResetUtterance(srec->search);
    if (!error)
        error = Srec_ProcessRecorded(srec, 4);
    for (i = 0; i < nwords; i++)
        scores[i] = 2500000;
    if (!error) {
        for (path = 0; srec->phon->paths.count > path; path++) {
            k = 0;
            garbage = 1;
            while (garbage == 1 && srec->phon->paths.lengths[path] > k) {
                garbage = Srec_IsGarbage(srec, srec->phon->paths.ids[path][k]);
                k++;
            }
            k--;
            unused = 0;
            text = Srec_GetWordText(srec, srec->phon->paths.ids[path][k]);
            if (StarRec_PAL_strncmp(text, "@voice:+vt+[", 12) == 0) {
                number = text + 12;
                word = atoi(number);
                word = word - first;
                if (word >= 0 && word < nwords && scores[word] > srec->phon->paths.values[path]) {
                    scores[word] = srec->phon->paths.values[path];
                    if (scores[word] < best)
                        best = scores[word];
                }
            }
        }
    }
    *total = best;
    return error;
}
