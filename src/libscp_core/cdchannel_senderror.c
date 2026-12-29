#include "cdchannel.h"

int CDChannel_SendError2Router(CDChannel *chan, const char *text)
{
    int ret = 0;
    CDRouter *e = NULL;

    if (chan == NULL) {
        ret = 2;
    } else if (chan->d == NULL || text == NULL) {
        ret = 2;
    } else if (e = chan->d, e->state != 2 || e->rif->sendError(e->rif, chan, e->ident->id, text) != 0) {
        ret = 4;
    }
    return ret;
}
