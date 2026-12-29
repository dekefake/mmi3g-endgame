#define MCASP_MD_PAUSE 0x81
#define MCASP_MD_RESUME 0x82
#define MCASP_MD_SET_TRANSMIT_HOOK 0x83
#include "mcasp_md.h"

#define CHANNEL_RCV 0
#define CHANNEL_XMT 1

#define TABLE_COUNT 2
#define TCC_LAST 15

#define ERROR_RCV_OVERRUN 0x001
#define ERROR_RCV_SYNC 0x002
#define ERROR_RCV_CLOCK 0x004
#define ERROR_RCV_DMA 0x008
#define ERROR_XMT_UNDERRUN 0x100
#define ERROR_XMT_SYNC 0x200
#define ERROR_XMT_CLOCK 0x400
#define ERROR_XMT_DMA 0x800

enum { FREE_NOTHING_ALLOCATED = 1, FREE_TCC, FREE_LOOP_TABLE, FREE_TABLES, FREE_ALL };

static McaspPort mcasp_md_ports[MCASP_PORT_COUNT];
static int mcasp_md_edma_events[1][2] = {{37, 34}};
IOM_Fxns mcasp_md_fxns = {
    mcasp_md_bind_dev,    mcasp_md_unbind_dev,  mcasp_md_control_chan,
    mcasp_md_create_chan, mcasp_md_delete_chan, mcasp_md_submit_chan,
};
static unsigned mcasp_md_discard;
static unsigned mcasp_md_silence;

static Queue *mcasp_queue_get(Queue *queue)
{
    Queue *element = queue->next;
    Queue *next = element->next;

    queue->next = next;
    next->prev = queue;
    return element;
}

static void mcasp_queue_put(Queue *queue, Queue *element)
{
    Queue *prev = queue->prev;

    element->next = queue;
    element->prev = prev;
    prev->next = element;
    queue->prev = element;
}

static void mcasp_free_channel(McaspChannel *channel, int stage)
{
    switch (stage) {
    case FREE_ALL:
        EDMA_close(channel->edma);
        EDMA_intDisable(channel->tcc);
    case FREE_TABLES:
        EDMA_freeTableEx(TABLE_COUNT, channel->tables);
    case FREE_LOOP_TABLE:
        EDMA_freeTable(channel->loop_table);
    case FREE_TCC:
        EDMA_intFree(channel->tcc);
    case FREE_NOTHING_ALLOCATED:
        channel->in_use = 0;
        break;
    }
}

static void mcasp_load_packet(McaspChannel *channel, IOM_Packet *packet);

static void mcasp_complete_packet(McaspChannel *channel)
{
    IOM_Packet *packet;
    int count;

    if (channel->abort_packet) {
        if (channel->submit_count > 2) {
            count = 2;
        } else {
            count = channel->submit_count;
        }
        while (count > 0) {
            packet = channel->active[channel->read_index];
            packet->status = IOM_ABORTED;
            channel->callback(channel->callback_arg, packet);
            channel->read_index = channel->read_index ^ 1;
            count--;
        }
        while (!(channel->pending.next == &channel->pending)) {
            packet = (IOM_Packet *)mcasp_queue_get(&channel->pending);
            packet->status = IOM_ABORTED;
            channel->callback(channel->callback_arg, packet);
        }
        channel->write_index = 0;
        channel->read_index = 0;
        channel->submit_count = 0;
        channel->abort_packet->status = IOM_COMPLETED;
        channel->callback(channel->callback_arg, channel->abort_packet);
        channel->abort_packet = 0;
    } else {
        packet = channel->active[channel->read_index];
        channel->read_index = channel->read_index ^ 1;
        packet->status = IOM_COMPLETED;
        fn_8079fc24(packet->arg);
        channel->callback(channel->callback_arg, packet);
        channel->submit_count--;
        if (channel->submit_count >= 2) {
            packet = (IOM_Packet *)mcasp_queue_get(&channel->pending);
            mcasp_load_packet(channel, packet);
        }
    }
}

static void mcasp_receive_done(int tcc)
{
    McaspChannel *channel;
    int i;

    for (i = 0; i < 1; i++) {
        channel = &mcasp_md_ports[i].channels[CHANNEL_RCV];
        if (channel->tcc == tcc && channel->in_use != 0) {
            if (EDMA_PARAM(channel->edma, EDMA_DST) == (unsigned)&mcasp_md_discard && channel->submit_count > 1 &&
                !channel->abort_packet) {
                EDMA_link(channel->edma, channel->tables[channel->read_index]);
            } else {
                mcasp_complete_packet(channel);
            }
        }
    }
}

static void mcasp_transmit_done(int tcc)
{
    McaspChannel *channel;
    int i;

    for (i = 0; i < 1; i++) {
        channel = &mcasp_md_ports[i].channels[CHANNEL_XMT];
        if (channel->tcc == tcc && channel->in_use != 0) {
            if (channel->transmit_hook) {
                channel->transmit_hook();
            }
            if (!channel->paused) {
                if (EDMA_PARAM(channel->edma, EDMA_SRC) == (unsigned)&mcasp_md_silence && channel->submit_count > 1 &&
                    !channel->abort_packet) {
                    EDMA_link(channel->edma, channel->tables[channel->read_index]);
                } else {
                    mcasp_complete_packet(channel);
                    if (channel->submit_count == 0 && channel->flush_packet) {
                        channel->flush_packet->status = IOM_COMPLETED;
                        channel->callback(channel->callback_arg, channel->flush_packet);
                        channel->flush_packet = 0;
                    }
                }
            }
        }
    }
}

static void mcasp_error_isr(int direction)
{
    MCASP_Handle mcasp;
    unsigned i;
    unsigned errors;
    unsigned events;

    for (i = 0; i < 1; i++) {
        if (mcasp_md_ports[i].in_use) {
            mcasp = mcasp_md_ports[i].mcasp;
            errors = 0;
            if (direction == CHANNEL_RCV) {
                if (MCASP_BIT(mcasp, MCASP_RSTAT, STAT_OVRUN)) {
                    MCASP_SET(mcasp, MCASP_RSTAT, STAT_OVRUN, 1);
                    errors |= ERROR_RCV_OVERRUN;
                }
                if (MCASP_BIT(mcasp, MCASP_RSTAT, STAT_CKFAIL)) {
                    MCASP_SET(mcasp, MCASP_RSTAT, STAT_CKFAIL, 1);
                    errors |= ERROR_RCV_CLOCK;
                }
                if (MCASP_BIT(mcasp, MCASP_RSTAT, STAT_SYNCERR)) {
                    MCASP_SET(mcasp, MCASP_RSTAT, STAT_SYNCERR, 1);
                    errors |= ERROR_RCV_SYNC;
                }
                if (MCASP_BIT(mcasp, MCASP_RSTAT, STAT_DMAERR)) {
                    MCASP_SET(mcasp, MCASP_RSTAT, STAT_DMAERR, 1);
                    errors |= ERROR_RCV_DMA;
                }
                MCASP_REG(mcasp, MCASP_RSTAT) = 0xffffffff;
            } else {
                if (MCASP_BIT(mcasp, MCASP_XSTAT, STAT_OVRUN)) {
                    MCASP_SET(mcasp, MCASP_XSTAT, STAT_OVRUN, 1);
                    errors |= ERROR_XMT_UNDERRUN;
                }
                if (MCASP_BIT(mcasp, MCASP_XSTAT, STAT_CKFAIL)) {
                    MCASP_SET(mcasp, MCASP_XSTAT, STAT_CKFAIL, 1);
                    errors |= ERROR_XMT_CLOCK;
                }
                if (MCASP_BIT(mcasp, MCASP_XSTAT, STAT_SYNCERR)) {
                    MCASP_SET(mcasp, MCASP_XSTAT, STAT_SYNCERR, 1);
                    errors |= ERROR_XMT_SYNC;
                }
                if (MCASP_BIT(mcasp, MCASP_XSTAT, STAT_DMAERR)) {
                    MCASP_SET(mcasp, MCASP_XSTAT, STAT_DMAERR, 1);
                    errors |= ERROR_XMT_DMA;
                }
                MCASP_REG(mcasp, MCASP_XSTAT) = 0xffffffff;
            }
            events = errors & mcasp_md_ports[i].error_callback.events;
            if (events) {
                mcasp_md_ports[i].error_callback.handler(events, i);
            }
        }
    }
}

static void mcasp_load_packet(McaspChannel *channel, IOM_Packet *packet)
{
    EDMA_Handle table;
    unsigned elements;

    channel->active[channel->write_index] = packet;
    table = channel->tables[channel->write_index];
    channel->write_index = channel->write_index ^ 1;
    if (channel->mode == CHANNEL_RCV) {
        EDMA_PARAM(table, EDMA_DST) = (unsigned)packet->addr;
    } else {
        EDMA_PARAM(table, EDMA_SRC) = (unsigned)packet->addr;
    }
    elements = packet->size >> (2 - EDMA_FIELD_GET(EDMA_PARAM(table, EDMA_OPT), EDMA_OPT_ESIZE));
    EDMA_FIELD_SET(EDMA_PARAM(table, EDMA_CNT), EDMA_CNT_FRMCNT,
                   elements / EDMA_FIELD_GET(EDMA_PARAM(table, EDMA_CNT), EDMA_CNT_ELECNT) - 1);
    EDMA_link(table, channel->loop_table);
    EDMA_link(channel->edma, table);
    if (channel->submit_count > 0) {
        EDMA_link(channel->last_table, table);
    }
    channel->last_table = table;
}

int mcasp_md_bind_dev(McaspPort **device, int id, McaspDevParams *dev_params)
{
    unsigned in_use;
    int rcv_irq;
    int xmt_irq;
    int edma_irq;
    McaspPort *port;
    HWI_Attrs attrs;
    McaspDevParams *params = dev_params;

    if (!params) {
        return IOM_EBADARGS;
    }
    if (params->version != MD_VERSION) {
        return IOM_EBADARGS;
    }
    port = &mcasp_md_ports[id];
    in_use = ATM_setu(&port->in_use, 1);
    if (in_use) {
        return IOM_EALLOC;
    }
    if (params->edma_irq > 0) {
        edma_irq = params->edma_irq;
    } else {
        edma_irq = 8;
    }
    IRQ_map(IRQ_EVT_EDMAINT, edma_irq);
    attrs.intr_mask = params->edma_intr_mask;
    attrs.cc_mask = 1;
    attrs.arg = 0;
    HWI_dispatchPlug(edma_irq, EDMA_intDispatcher, -1, &attrs);
    port->hclk = params->hclk;
    port->clk = params->clk;
    port->fsync = params->fsync;
    port->cache_calls = params->cache_calls;
    port->device = id;
    port->started = 0;
    port->mcasp = MCASP_open(id, MCASP_OPEN_RESET);
    if (port->mcasp == MCASP_INV) {
        return IOM_EALLOC;
    }
    MCASP_config(port->mcasp, params->config);
    if (params->error_callback) {
        port->error_callback.handler = params->error_callback->handler;
        port->error_callback.events = params->error_callback->events;
        if (params->rcv_irq > 0) {
            rcv_irq = params->rcv_irq;
        } else {
            rcv_irq = 5;
        }
        if (params->xmt_irq > 0) {
            xmt_irq = params->xmt_irq;
        } else {
            xmt_irq = 6;
        }
        IRQ_map(MCASP_getXmtEventId(port->mcasp), xmt_irq);
        IRQ_map(MCASP_getRcvEventId(port->mcasp), rcv_irq);
        attrs.intr_mask = params->rcv_intr_mask;
        attrs.cc_mask = 1;
        attrs.arg = (void *)CHANNEL_RCV;
        HWI_dispatchPlug(rcv_irq, mcasp_error_isr, -1, &attrs);
        attrs.intr_mask = params->xmt_intr_mask;
        attrs.cc_mask = 1;
        attrs.arg = (void *)CHANNEL_XMT;
        HWI_dispatchPlug(xmt_irq, mcasp_error_isr, -1, &attrs);
    } else {
        port->error_callback.handler = 0;
    }
    mcasp_md_silence = 0;
    mcasp_md_discard = 0;
    *device = port;
    return IOM_COMPLETED;
}

int mcasp_md_control_chan(McaspChannel *chan, unsigned cmd, int arg)
{
    McaspChannel *channel = chan;
    int csr;

    if (cmd == MCASP_MD_PAUSE) {
        channel->paused = 1;
        csr = HWI_disable();
        if (channel->submit_count > 0) {
            EDMA_link(channel->edma, channel->loop_table);
        }
        HWI_restore(csr);
    } else if (cmd == MCASP_MD_RESUME && channel->paused == 1) {
        channel->paused = 0;
        if (channel->submit_count > 0 && !channel->abort_packet) {
            EDMA_link(channel->edma, channel->tables[channel->write_index ^ 1]);
        }
    } else if (cmd == MCASP_MD_SET_TRANSMIT_HOOK) {
        channel->transmit_hook = (void (*)(void))arg;
    }
    return IOM_COMPLETED;
}

int mcasp_md_create_chan(McaspChannel **chan, McaspPort *device, char *name, int mode, McaspChanParams *chan_params,
                         IOM_TiomCallback callback, void *callback_arg)
{
    McaspPort *port = device;
    McaspChanParams *params = chan_params;
    McaspChannel *channel;
    unsigned in_use;
    unsigned element_size;
    int frames;
    unsigned frame_sync;
    unsigned element_reload;
    unsigned data_address;
    int event;
    int i;
    EDMA_Config loop = {0x20000002, 0, 0, 0, 0, 0};

    if (!params) {
        return IOM_EBADARGS;
    }
    if (mode == IOM_INPUT) {
        channel = &port->channels[CHANNEL_RCV];
        channel->mode = CHANNEL_RCV;
    } else {
        channel = &port->channels[CHANNEL_XMT];
        channel->mode = CHANNEL_XMT;
    }
    in_use = ATM_setu(&channel->in_use, 1);
    if (in_use) {
        return IOM_EALLOC;
    }
    channel->callback = callback;
    channel->callback_arg = callback_arg;
    channel->port = port;
    channel->write_index = 0;
    channel->read_index = 0;
    channel->submit_count = 0;
    channel->flush_packet = 0;
    channel->abort_packet = 0;
    channel->paused = 0;
    channel->transmit_hook = 0;
    channel->pending.next = channel->pending.prev = &channel->pending;
    frames = params->frame_count - 1;
    EDMA_FIELD_SET(loop.cnt, EDMA_CNT_FRMCNT, frames);
    EDMA_FIELD_SET(loop.cnt, EDMA_CNT_ELECNT, params->edma->cnt);
    element_size = EDMA_FIELD_GET(params->edma->opt, EDMA_OPT_ESIZE);
    EDMA_FIELD_SET(loop.opt, EDMA_OPT_ESIZE, element_size);
    frame_sync = EDMA_FIELD_GET(params->edma->opt, EDMA_OPT_FS);
    EDMA_FIELD_SET(loop.opt, EDMA_OPT_FS, frame_sync);
    element_reload = EDMA_FIELD_GET(params->edma->rld, EDMA_RLD_ELERLD);
    EDMA_FIELD_SET(loop.rld, EDMA_RLD_ELERLD, element_reload);
    channel->tcc = EDMA_intAlloc(EDMA_ALLOC_ANY);
    if (channel->tcc == -1 || channel->tcc > TCC_LAST) {
        mcasp_free_channel(channel, FREE_NOTHING_ALLOCATED);
        return IOM_EALLOC;
    }
    channel->loop_table = EDMA_allocTable(EDMA_ALLOC_ANY);
    if (!channel->loop_table) {
        mcasp_free_channel(channel, FREE_TCC);
        return IOM_EALLOC;
    }
    if (EDMA_allocTableEx(TABLE_COUNT, channel->tables) != TABLE_COUNT) {
        mcasp_free_channel(channel, FREE_LOOP_TABLE);
        return IOM_EALLOC;
    }
    if (channel->mode == CHANNEL_RCV) {
        data_address = MCASP_getRbufAddr(port->mcasp);
    } else {
        data_address = MCASP_getXbufAddr(port->mcasp);
    }
    if (channel->mode == CHANNEL_RCV) {
        loop.src = data_address;
        loop.dst = (unsigned)&mcasp_md_discard;
        params->edma->src = data_address;
        EDMA_intHook(channel->tcc, mcasp_receive_done);
    } else {
        loop.src = (unsigned)&mcasp_md_silence;
        loop.dst = data_address;
        params->edma->dst = data_address;
        EDMA_intHook(channel->tcc, mcasp_transmit_done);
    }
    event = mcasp_md_edma_events[port->device][channel->mode];
    channel->edma = EDMA_open(event, EDMA_OPEN_RESET);
    if (!channel->edma) {
        mcasp_free_channel(channel, FREE_TABLES);
        return IOM_EALLOC;
    }
    EDMA_FIELD_SET(params->edma->opt, EDMA_OPT_TCC, channel->tcc);
    for (i = 0; i < TABLE_COUNT; i++) {
        EDMA_config(channel->tables[i], params->edma);
    }
    EDMA_config(channel->loop_table, &loop);
    EDMA_link(channel->loop_table, channel->loop_table);
    EDMA_config(channel->edma, &loop);
    EDMA_link(channel->edma, channel->loop_table);
    EDMA_intClear(channel->tcc);
    EDMA_intEnable(channel->tcc);
    IRQ_enable(IRQ_EVT_EDMAINT);
    EDMA_enableChannel(channel->edma);
    if (channel->mode == CHANNEL_RCV) {
        in_use = ATM_setu(&port->started, 1);
        if (port->hclk == MCASP_MD_CLOCK_RCV) {
            MCASP_enableHclk(port->mcasp, MCASP_RCV);
            while (!MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_RHCLKRST))
                ;
        } else if (port->hclk == MCASP_MD_CLOCK_BOTH && in_use) {
            MCASP_enableHclk(port->mcasp, MCASP_RCVXMT);
            while (!(MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_RHCLKRST) &
                     MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_XHCLKRST)))
                ;
        }
        if (port->clk == MCASP_MD_CLOCK_RCV) {
            MCASP_enableClk(port->mcasp, MCASP_RCV);
            while (!MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_RCLKRST))
                ;
        } else if (port->clk == MCASP_MD_CLOCK_BOTH && in_use) {
            MCASP_enableClk(port->mcasp, MCASP_RCVXMT);
            while (!(MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_RCLKRST) &
                     MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_XCLKRST)))
                ;
        }
        MCASP_enableSers(port->mcasp, MCASP_RCV);
        while (!MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_RSRCLR))
            ;
        MCASP_enableSm(port->mcasp, MCASP_RCV);
        while (!MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_RSMRST))
            ;
        if (port->fsync == MCASP_MD_CLOCK_RCV) {
            MCASP_enableFsync(port->mcasp, MCASP_RCV);
            while (!MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_RFRST))
                ;
        } else if (port->fsync == MCASP_MD_CLOCK_BOTH && in_use) {
            MCASP_enableFsync(port->mcasp, MCASP_RCVXMT);
            while (!(MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_RFRST) &
                     MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_XFRST)))
                ;
        }
    } else {
        in_use = ATM_setu(&port->started, 1);
        if (port->hclk == MCASP_MD_CLOCK_XMT) {
            MCASP_enableHclk(port->mcasp, MCASP_XMT);
            while (!MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_XHCLKRST))
                ;
        } else if (port->hclk == MCASP_MD_CLOCK_BOTH && in_use) {
            MCASP_enableHclk(port->mcasp, MCASP_RCVXMT);
            while (!(MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_RHCLKRST) &
                     MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_XHCLKRST)))
                ;
        }
        if (port->clk == MCASP_MD_CLOCK_XMT) {
            MCASP_enableClk(port->mcasp, MCASP_XMT);
            while (!MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_XCLKRST))
                ;
        } else if (port->clk == MCASP_MD_CLOCK_BOTH && in_use) {
            MCASP_enableClk(port->mcasp, MCASP_RCVXMT);
            while (!(MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_RCLKRST) &
                     MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_XCLKRST)))
                ;
        }
        MCASP_enableSers(port->mcasp, MCASP_XMT);
        while (!MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_XSRCLR))
            ;
        while (fn_807d99c0(port->mcasp))
            ;
        MCASP_enableSm(port->mcasp, MCASP_XMT);
        while (!MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_XSMRST))
            ;
        if (port->fsync == MCASP_MD_CLOCK_XMT) {
            MCASP_enableFsync(port->mcasp, MCASP_XMT);
            while (!MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_XFRST))
                ;
        } else if (port->fsync == MCASP_MD_CLOCK_BOTH && in_use) {
            MCASP_enableFsync(port->mcasp, MCASP_RCVXMT);
            while (!(MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_RFRST) &
                     MCASP_BIT(port->mcasp, MCASP_GBLCTL, GBLCTL_XFRST)))
                ;
        }
    }
    if (channel->mode == CHANNEL_RCV) {
        if (port->error_callback.handler) {
            if (port->error_callback.events & ERROR_RCV_CLOCK) {
                MCASP_SET(port->mcasp, MCASP_RINTCTL, INTCTL_CKFAIL, 0);
                while (MCASP_BIT(port->mcasp, MCASP_RSTAT, STAT_CKFAIL)) {
                    MCASP_SET(port->mcasp, MCASP_RSTAT, STAT_CKFAIL, 1);
                }
                MCASP_SET(port->mcasp, MCASP_RINTCTL, INTCTL_CKFAIL, 1);
            }
            IRQ_enable(MCASP_getRcvEventId(port->mcasp));
        }
    } else {
        if (port->error_callback.handler) {
            if (port->error_callback.events & ERROR_XMT_CLOCK) {
                MCASP_SET(port->mcasp, MCASP_XINTCTL, INTCTL_CKFAIL, 0);
                while (MCASP_BIT(port->mcasp, MCASP_XSTAT, STAT_CKFAIL)) {
                    MCASP_SET(port->mcasp, MCASP_XSTAT, STAT_CKFAIL, 1);
                }
                MCASP_SET(port->mcasp, MCASP_XINTCTL, INTCTL_CKFAIL, 1);
            }
            IRQ_enable(MCASP_getXmtEventId(port->mcasp));
        }
    }
    *chan = channel;
    return IOM_COMPLETED;
}

int mcasp_md_delete_chan(McaspChannel *chan)
{
    McaspChannel *channel = chan;
    McaspPort *port = channel->port;

    mcasp_free_channel(channel, FREE_ALL);
    if (channel->mode == CHANNEL_RCV) {
        MCASP_resetRcv(port->mcasp);
    } else {
        MCASP_resetXmt(port->mcasp);
    }
    return IOM_COMPLETED;
}

int mcasp_md_submit_chan(McaspChannel *chan, IOM_Packet *packet)
{
    McaspChannel *channel = chan;
    McaspPort *port = channel->port;
    int csr;

    if (channel->flush_packet || channel->abort_packet) {
        return IOM_EBADIO;
    }
    if ((packet->cmd == IOM_FLUSH && channel->mode == CHANNEL_RCV) || packet->cmd == IOM_ABORT) {
        csr = HWI_disable();
        if (channel->submit_count > 0) {
            channel->abort_packet = packet;
            EDMA_link(channel->edma, channel->loop_table);
        }
        HWI_restore(csr);
        if (channel->abort_packet) {
            return IOM_PENDING;
        }
        packet->status = IOM_COMPLETED;
        return IOM_COMPLETED;
    }
    if (packet->cmd == IOM_FLUSH && channel->mode == CHANNEL_XMT) {
        csr = HWI_disable();
        if (channel->submit_count > 0) {
            channel->flush_packet = packet;
        }
        HWI_restore(csr);
        if (channel->flush_packet) {
            return IOM_PENDING;
        }
        packet->status = IOM_COMPLETED;
        return IOM_COMPLETED;
    }
    if (packet->cmd != IOM_READ && packet->cmd != IOM_WRITE) {
        return IOM_ENOTIMPL;
    }
    if (channel->mode == CHANNEL_RCV) {
        if (port->cache_calls) {
            CACHE_clean(0, packet->addr, packet->size >> 2);
        }
    } else {
        if (port->cache_calls) {
            CACHE_flush(0, packet->addr, packet->size >> 2);
        }
    }
    csr = HWI_disable();
    if (channel->submit_count >= 2) {
        mcasp_queue_put(&channel->pending, &packet->link);
    } else {
        mcasp_load_packet(channel, packet);
    }
    channel->submit_count++;
    HWI_restore(csr);
    return IOM_PENDING;
}

int mcasp_md_unbind_dev(McaspPort *device)
{
    McaspPort *port = device;

    port->in_use = 0;
    MCASP_close(port->mcasp);
    return IOM_COMPLETED;
}
