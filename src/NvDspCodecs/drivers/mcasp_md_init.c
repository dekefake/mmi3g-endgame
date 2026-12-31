#include "mcasp_md.h"

static unsigned short mcasp_md_initialized;

void mcasp_md_init(void)
{
    McaspPort *port;
    McaspChannel *channel;
    int i;
    int j;

    if (!mcasp_md_initialized) {
        mcasp_md_initialized = 1;
        for (i = 0; i < MCASP_PORT_COUNT; i++) {
            port = &mcasp_md_ports[i];
            port->in_use = 0;
            for (j = 0; j < 2; j++) {
                channel = &port->channels[j];
                channel->in_use = 0;
            }
        }
    }
}
