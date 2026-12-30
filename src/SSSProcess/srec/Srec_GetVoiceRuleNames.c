/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int StarRec_PAL_strcmp(const char *a, const char *b);

char **Srec_GetVoiceRuleNames(struct Srec *srec)
{
    char ***names;
    int error;
    int offset;
    char *text;

    names = &srec->strings->voiceNames;
    text = srec->phon->net->text;
    if (srec->phon->net->names) {
        offset = srec->phon->net->names[0].text;
        text = srec->phon->net->text + offset;
        if (StarRec_PAL_strcmp(text, "@voice:+vt+") == 0) {
            offset = srec->phon->net->names[1].text;
            text = text + offset;
        }
    }
    error = create_char_array(text, Srec_GetVoiceRuleCount(srec), names);
    if (!error)
        return *names;
    return 0;
}

char **Srec_GetTextRuleNames(struct Srec *srec)
{
    char **result;
    struct StarRecNet *net;
    char ***names;
    int offset;
    int error;

    result = 0;
    net = srec->phon->net;
    if (net->nglobal > 0 && net->names && net->text) {
        names = &srec->strings->textNames;
        offset = net->names[net->nlocal].text;
        error = create_char_array(net->text + offset, Srec_GetTextRuleCount(srec), names);
        if (!error)
            result = *names;
    }
    return result;
}
