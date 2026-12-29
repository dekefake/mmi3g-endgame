/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int sseReset(void *sse);

int Srec_ResetSession(struct Srec *srec, int hasReference, const char *primary, const char *reference,
                      const char *cleared, int keepLocal, int keepGlobal, int f1188, int f1220)
{
    int error;
    struct SrecSession *session;
    int rest;

    session = &srec->session;
    srec->message[0] = 0;
    session->hasReference = hasReference;
    DataBuf_Reset(session->pcm);
    rest = 0;
    session->count = 0;
    session->count2 = 0;
    session->rest = rest;
    session->rest2 = session->hasReference ? rest : 0;
    session->delay = 0;
    srec->disableAdaptation = f1188;
    PartModel_Reset(srec->parts);
    NoiseModel_Reset(srec->noise);
    MeanBlock_Reset(srec->means);
    srec->voices->limits = srec->phon->f32;
    if (!keepLocal) {
        StarRecNet_ResetRules(srec->phon->net, 0);
        StarRecNet_ResetFlags(srec->phon->net, 0);
        srec->flags |= 2;
    }
    if (!keepGlobal) {
        StarRecNet_ResetRules(srec->phon->net, 1);
        StarRecNet_ResetFlags(srec->phon->net, 1);
        srec->flags |= 4;
    }
    seg_Reset(srec->search);
    srec->f616 = 0;
    srec->event.count = 0;
    srec->f568 = 0;
    sseReset(srec->sse);
    PreFilter_Reset(srec->filter);
    srec->f612 = 0;
    srec->cleanSubset = f1220;
    error = Srec_OpenPcmFile(srec, primary, &srec->primaryFile);
    if (!error)
        error = Srec_OpenPcmFile(srec, reference, &srec->referenceFile);
    if (!error)
        error = Srec_OpenPcmFile(srec, cleared, &srec->clearedFile);
    return error;
}
