#include "mcbsp_md.h"

#define CHANNEL_RCV 0
#define CHANNEL_XMT 1

#define TABLE_COUNT 2
#define TCC_LAST 15

#define LOOP_ELEMENTS 8
#define LOOP_RECEIVE 0x1f400
#define LOOP_TRANSMIT 0x1f480

#define RESET_DELAY 85
#define WAIT_RESET(i)                     \
    for (i = 0; i < RESET_DELAY; i++) { \
    }

#ifdef IMPROVED
#define MCBSP_LINK_IDLE mcbsp_link_idle
#define MCBSP_LINK_ACTIVE mcbsp_link_active
#else
#define MCBSP_LINK_IDLE EDMA_link
#define MCBSP_LINK_ACTIVE EDMA_link
#endif

enum { FREE_NOTHING_ALLOCATED = 1, FREE_TCC, FREE_LOOP_TABLE, FREE_TABLES, FREE_ALL };

McbspPort mcbsp_md_port;
static int mcbsp_md_edma_events[2][2] = {{13, 12}, {15, 14}};
IOM_Fxns mcbsp_md_fxns = {
    mcbsp_md_bind_dev,    mcbsp_md_unbind_dev,  IOM_mdNotImpl,
    mcbsp_md_create_chan, mcbsp_md_delete_chan, mcbsp_md_submit_chan,
};

static void mcbsp_free_channel(McbspChannel *channel, int stage)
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

static void mcbsp_complete_packet(McbspChannel *channel, int direction)
{
    IOM_Packet *packet;

    packet = channel->active[channel->read_index];
    channel->read_index = channel->read_index ^ 1;
    packet->status = IOM_COMPLETED;
    if (direction == CHANNEL_XMT) {
        fn_8079fc24(packet->arg);
    }
    channel->callback(channel->callback_arg, packet);
    channel->submit_count--;
}

static void mcbsp_receive_done(int tcc)
{
    McbspChannel *channel = &mcbsp_md_port.channels[CHANNEL_RCV];

    if (channel->tcc == tcc && channel->in_use != 0) {
        if (EDMA_PARAM(channel->edma, EDMA_DST) == LOOP_RECEIVE && channel->submit_count > 1) {
            MCBSP_LINK_IDLE(channel->edma, channel->tables[channel->read_index]);
        } else {
            mcbsp_complete_packet(channel, CHANNEL_RCV);
        }
    }
}

static void mcbsp_transmit_done(int tcc)
{
    McbspChannel *channel = &mcbsp_md_port.channels[CHANNEL_XMT];

    if (channel->tcc == tcc && channel->in_use != 0) {
        if (EDMA_PARAM(channel->edma, EDMA_SRC) == LOOP_TRANSMIT && channel->submit_count > 1) {
            MCBSP_LINK_IDLE(channel->edma, channel->tables[channel->read_index]);
        } else {
            mcbsp_complete_packet(channel, CHANNEL_XMT);
        }
    }
}

static void mcbsp_load_packet(McbspChannel *channel, IOM_Packet *packet)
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
    MCBSP_LINK_ACTIVE(channel->edma, table);
    if (channel->submit_count > 0) {
        EDMA_link(channel->last_table, table);
    }
    channel->last_table = table;
}

int mcbsp_md_bind_dev(McbspPort **device, int id, McbspDevParams *dev_params)
{
    unsigned in_use;
    int edma_irq;
    McbspPort *port;
    HWI_Attrs attrs;
    McbspDevParams *params = dev_params;
    unsigned spcr = 0x00200020;
    unsigned rcr = 0x000007a0;
    unsigned xcr = 0x000407a0;
    unsigned srgr = 0x20000001;
    unsigned pcr = 0;
    unsigned mcr = 0;
    unsigned rcere0 = 0;
    unsigned rcere1 = 0;
    unsigned rcere2 = 0;
    unsigned rcere3 = 0;
    unsigned xcere0 = 0;
    unsigned xcere1 = 0;
    unsigned xcere2 = 0;
    unsigned xcere3 = 0;
    volatile int delay;

    if (!params) {
        return IOM_EBADARGS;
    }
    if (params->version != MD_VERSION) {
        return IOM_EBADARGS;
    }
    port = &mcbsp_md_port;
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
    HWI_dispatchPlug(params->edma_irq, EDMA_intDispatcher, -1, &attrs);
    port->unknown_c = 0;
    port->device = id;
    port->mcbsp = MCBSP_open(id, MCBSP_OPEN_RESET);
    if (port->mcbsp == MCBSP_INV) {
        return IOM_EALLOC;
    }
    MCBSP_REG(port->mcbsp, MCBSP_SPCR) = spcr;
    MCBSP_SPCR_SET(port->mcbsp, GRST, 0);
    MCBSP_SPCR_SET(port->mcbsp, FRST, 0);
    MCBSP_SPCR_SET(port->mcbsp, XRST, 0);
    MCBSP_SPCR_SET(port->mcbsp, RRST, 0);
    MCBSP_REG(port->mcbsp, MCBSP_SRGR) = srgr;
    MCBSP_REG(port->mcbsp, MCBSP_PCR) = pcr;
    MCBSP_REG(port->mcbsp, MCBSP_XCR) = xcr;
    MCBSP_REG(port->mcbsp, MCBSP_RCR) = rcr;
    MCBSP_REG(port->mcbsp, MCBSP_MCR) = mcr;
    MCBSP_REG(port->mcbsp, MCBSP_RCERE0) = rcere0;
    MCBSP_REG(port->mcbsp, MCBSP_RCERE1) = rcere1;
    MCBSP_REG(port->mcbsp, MCBSP_RCERE2) = rcere2;
    MCBSP_REG(port->mcbsp, MCBSP_RCERE3) = rcere3;
    MCBSP_REG(port->mcbsp, MCBSP_XCERE0) = xcere0;
    MCBSP_REG(port->mcbsp, MCBSP_XCERE1) = xcere1;
    MCBSP_REG(port->mcbsp, MCBSP_XCERE2) = xcere2;
    MCBSP_REG(port->mcbsp, MCBSP_XCERE3) = xcere3;
    MCBSP_SPCR_SET(port->mcbsp, XINTM, XINTM_FRAME_SYNC);
    WAIT_RESET(delay);
    MCBSP_SPCR_SET(port->mcbsp, RRST, 1);
    WAIT_RESET(delay);
    MCBSP_SPCR_SET(port->mcbsp, RRST, 0);
    MCBSP_SPCR_SET(port->mcbsp, XRST, 1);
    WAIT_RESET(delay);
    MCBSP_SPCR_SET(port->mcbsp, XRST, 0);
    IRQ_map(MCBSP_getRcvEventId(port->mcbsp), 5);
    IRQ_clear(MCBSP_getRcvEventId(port->mcbsp));
    IRQ_map(MCBSP_getXmtEventId(port->mcbsp), 4);
    IRQ_clear(MCBSP_getXmtEventId(port->mcbsp));
    *device = port;
    return IOM_COMPLETED;
}

int mcbsp_md_create_chan(McbspChannel **chan, McbspPort *device, char *name, int mode, McbspChanParams *chan_params,
                         IOM_TiomCallback callback, void *callback_arg)
{
    McbspPort *port = device;
    McbspChanParams *params = chan_params;
    McbspChannel *channel;
    unsigned data_address;
    unsigned in_use;
    unsigned element_reload;
    int i;
    EDMA_Config loop = {0x00100002, 0, 0, 0, 0, 0};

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
    channel->unknown_20 = 0;
    channel->unknown_24 = 0;
    channel->pending.next = channel->pending.prev = &channel->pending;
    EDMA_FIELD_SET(loop.cnt, EDMA_CNT_FRMCNT, 0);
    EDMA_FIELD_SET(loop.cnt, EDMA_CNT_ELECNT, LOOP_ELEMENTS);
    element_reload = EDMA_FIELD_GET(params->edma->rld, EDMA_RLD_ELERLD);
    EDMA_FIELD_SET(loop.rld, EDMA_RLD_ELERLD, element_reload);
    channel->tcc = EDMA_intAlloc(EDMA_ALLOC_ANY);
    if (channel->tcc == -1 || channel->tcc > TCC_LAST) {
        mcbsp_free_channel(channel, FREE_NOTHING_ALLOCATED);
        return IOM_EALLOC;
    }
    channel->loop_table = EDMA_allocTable(EDMA_ALLOC_ANY);
    if (!channel->loop_table) {
        mcbsp_free_channel(channel, FREE_TCC);
        return IOM_EALLOC;
    }
    if (EDMA_allocTableEx(TABLE_COUNT, channel->tables) != TABLE_COUNT) {
        mcbsp_free_channel(channel, FREE_LOOP_TABLE);
        return IOM_EALLOC;
    }
    if (channel->mode == CHANNEL_RCV) {
        data_address = MCBSP_getRcvAddr(port->mcbsp);
    } else {
        data_address = MCBSP_getXmtAddr(port->mcbsp);
    }
    if (channel->mode == CHANNEL_RCV) {
        loop.src = data_address;
        loop.dst = LOOP_RECEIVE;
        params->edma->src = data_address;
        EDMA_intHook(channel->tcc, mcbsp_receive_done);
    } else {
        loop.src = LOOP_TRANSMIT;
        loop.dst = data_address;
        params->edma->dst = data_address;
        EDMA_intHook(channel->tcc, mcbsp_transmit_done);
    }
    channel->edma = EDMA_open(mcbsp_md_edma_events[port->device][channel->mode], EDMA_OPEN_RESET);
    if (!channel->edma) {
        mcbsp_free_channel(channel, FREE_TABLES);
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
        IRQ_clear(MCBSP_getRcvEventId(port->mcbsp));
        IRQ_enable(MCBSP_getRcvEventId(port->mcbsp));
    } else {
        IRQ_clear(MCBSP_getXmtEventId(port->mcbsp));
        IRQ_enable(MCBSP_getXmtEventId(port->mcbsp));
    }
    *chan = channel;
    return IOM_COMPLETED;
}

int mcbsp_md_delete_chan(McbspChannel *chan)
{
    McbspChannel *channel = chan;
    McbspPort *port = channel->port;

    mcbsp_free_channel(channel, FREE_ALL);
    if (channel->mode == CHANNEL_RCV) {
        MCBSP_SPCR_SET(port->mcbsp, RRST, 0);
    } else {
        MCBSP_SPCR_SET(port->mcbsp, XRST, 0);
    }
    return IOM_COMPLETED;
}

int mcbsp_md_submit_chan(McbspChannel *chan, IOM_Packet *packet)
{
    McbspChannel *channel = chan;
    int csr;

    if (packet->cmd != IOM_READ && packet->cmd != IOM_WRITE) {
        return IOM_ENOTIMPL;
    }
    csr = HWI_disable();
    mcbsp_load_packet(channel, packet);
    channel->submit_count++;
    HWI_restore(csr);
    return IOM_PENDING;
}

int mcbsp_md_unbind_dev(McbspPort *device)
{
    McbspPort *port = device;

    port->in_use = 0;
    MCBSP_close(port->mcbsp);
    return IOM_COMPLETED;
}
