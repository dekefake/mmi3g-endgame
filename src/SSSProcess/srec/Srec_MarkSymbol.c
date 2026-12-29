/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void Srec_MarkSymbol(struct SrecPhon *phon, unsigned char *flags, int symbol, int score, int subrule)
{
    int i;
    struct StarRecNet *net;
    short *starts;
    struct Decoder *decoder;
    struct Topic *topics;
    unsigned int *active;
    struct DecoderRange *ranges;
    short *symbols;

    net = phon->net;
    starts = net->starts;
    decoder = phon->decoder;
    topics = decoder->topics;
    active = decoder->active;
    ranges = decoder->ranges;
    symbols = decoder->symbols;
    if (symbol > 1) {
        Srec_MarkPhones(phon, flags, symbols, starts, ranges[symbol].f4, ranges[symbol + 1].f4, phon->history.f36,
                        score, subrule);
        return;
    }
    if (symbol == 1) {
        for (i = 0; decoder->nactive > i; i++)
            Srec_MarkPhones(phon, flags, symbols, starts, topics[active[i]].f16, topics[active[i] + 1].f16,
                            phon->history.f36, score, subrule);
    }
}
