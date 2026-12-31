#include "mcbsp_md.h"

static near unsigned short mcbsp_md_initialized;

void mcbsp_md_init(void)
{
    McbspPort *port;
    McbspChannel *channel;
    int i;

    if (!mcbsp_md_initialized) {
        mcbsp_md_initialized = 1;
        port = &mcbsp_md_port;
        port->in_use = 0;
        for (i = 0; i < 2; i++) {
            channel = &port->channels[i];
            channel->in_use = 0;
        }
    }
}
