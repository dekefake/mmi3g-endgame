#ifdef __USAGE
%C MLB network library

Syntax:
  io-net -d mlb [option[,option ...]] ... &

Options:
  mac=XXXXXXXXXXXX   Fixed MAC address for most network device. The default
    or mac=XXXX      is 0x100+NPR, and can change dynamically.
  rxMod              Receiver module of the MLB driver to use
  txMod              Transmitter module of the MLB driver to use
  filter             Filter library which will be used to pre-select data packets in the MLB driver
  delay              Transmission delay between data packets
  verbose            Be verbose.

Examples:
  mount -T io-net -o mac=0110 devn-mlb.so

This io-net device driver module connects to the MLB Low Level driver
to provide network protocols over MOST.
#endif
#include <stddef.h>
#include "device.h"

int mlb_init(void *dll_hdl, dispatch_t *dpp, io_net_self_t *ion, char *options);
int mlb_rx_down(npkt_t *npkt, void *hdl);
int mlb_tx_done(npkt_t *npkt, void *done_hdl, void *hdl);
int mlb_shutdown1(int reg_hdl, void *hdl);
int mlb_shutdown2(int reg_hdl, void *hdl);
int mlb_dl_advert(int reg_hdl, void *hdl);
int mlb_devctl(void *hdl, int dcmd, void *data, size_t size, union _io_net_dcmd_ret_cred *ret);
int mlb_flush(int reg_hdl, void *hdl);

__asm__(".hidden mlb_funcs");
__asm__(".hidden mlb_registrant");

io_net_registrant_funcs_t mlb_funcs = {
	8,
	NULL,
	mlb_rx_down,
	mlb_tx_done,
	mlb_shutdown1,
	mlb_shutdown2,
	mlb_dl_advert,
	mlb_devctl,
	mlb_flush
};

io_net_registrant_t mlb_registrant = {
	_REG_PRODUCER_UP | _REG_TRACK_MCAST,
	"devn-mlb",
	"en",
	NULL,
	NULL,
	&mlb_funcs
};

io_net_dll_entry_t io_net_dll_entry = { 2, mlb_init, NULL };

const char _QNX_info_devn_mlb[256] =
	"NAME=devn-mlb.so\0"
	"DATE=2007/07/20_09-03-39_UTC\0"
	"HOST=OEKAP84H\0"
	"USER=TLink\0"
	"PLABEL=PL_qnx_devn-mlb_07295A\0"
	"QNX_VERSION=630\0"
	"QNX_LABEL=RL_qnx_os_630SP2_PSP10_07252A\0"
	"GCC_VERSION=3.4.4\0"
	"CPU=sh";
