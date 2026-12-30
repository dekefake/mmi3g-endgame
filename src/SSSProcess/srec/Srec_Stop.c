/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void Srec_FreeSearch(struct Srec *srec)
{
    if (srec->cleanSubset) {
        StarRecNet_FreeHistory(srec->phon->net);
        SearchNet_Free(&srec->phon->net->search);
        Srec_FreePhonStates(srec->phon);
    }
}

void Srec_Stop(struct Srec *srec)
{
    seg_ResetUtterance(srec->search);
    srec->session.running = 0;
    srec->f612 = 0;
    srec->f608 = 0;
    if (srec->f620 & 16)
        srec->rows = Row_Free(&srec->rows);
    if (srec->f620 & 32)
        srec->candidates = Block_Free(&srec->candidates);
    if (srec->f620 & 64)
        srec->results = Block_Free(&srec->results);
    if (srec->training)
        Grammar_RemoveFirst(srec->training);
    Srec_FreeSearch(srec);
}

void Srec_SetInput(struct Srec *srec, const short *samples, int count)
{
    struct SrecSession *session;
    struct Segmenter *search;

    session = &srec->session;
    search = srec->search;
    session->count = count;
    if (samples) {
        session->input = samples;
    } else {
        seg_ItemEvaluate(0, search);
        if (srec->recordUtterance)
            Srec_StoreSamples(srec, session->pcm, search);
    }
    if (srec->primaryFile)
        Srec_WritePcmFile(srec->primaryFile, samples, count);
}

void Srec_SetReference(struct Srec *srec, const short *samples, int count)
{
    struct SrecSession *session;

    session = &srec->session;
    if (!samples)
        return;
    if (!session->hasReference)
        return;
    session->count2 = count;
    session->input2 = samples;
    if (srec->referenceFile)
        Srec_WritePcmFile(srec->referenceFile, samples, count);
}
