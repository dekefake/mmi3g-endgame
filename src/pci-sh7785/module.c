#include "server.h"
#include <errno.h>
#include <signal.h>
#include <dlfcn.h>
#include <sys/dispatch.h>

extern const char *pci_progname;
extern const char *const pci_default_dl[];
extern const char s_pci_entry[];
extern void *dl_open(const char *name, int mode);
extern void *dl_sym(void *handle, const char *name);
extern int dl_close(void *handle);

int load_module(const char *opts, const char *name)
{
	char path[260];
	struct pci_hw *m;
	void *h;
	const struct pci_hw_funcs *e;

	if (opts == NULL && name == NULL) {
		if (pci_default_dl[0])
			strcpy(path, pci_default_dl[0]);
	} else if (strchr(name, '/'))
		strcpy(path, name);
	else
		sprintf(path, "pci-%s.so", name);
	if ((m = calloc(1, sizeof(*m))) == NULL) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s Unable to allocate PCI device memory", pci_progname);
	} else if ((h = dl_open(path, 0)) == NULL) {
		pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s unable to load %s", pci_progname, path);
	} else {
		if ((e = dl_sym(h, s_pci_entry)) == NULL) {
			pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s dlsym failed %s", pci_progname, name);
		} else if (e->init(opts, &m->handle) == 0) {
			pci_hw_handle = m->handle;
			if (pci_hw) {
				m->next = pci_hw;
				pci_hw->next = m;
			}
			pci_hw = m;
			m->funcs = e;
			return 0;
		}
		dl_close(h);
	}
	return ENODEV;
}

void pci_signal(int signo)
{
	struct pci_hw *m;

	if (signo != SIGTERM)
		return;
	for (m = pci_hw; m; m = m->next) {
		if (m->funcs->shutdown) {
			pci_slogf(SLOGC_PCI, _SLOG_INFO, "%s shutting down pci %lx", pci_progname, m->handle);
			m->funcs->shutdown(m->handle);
		}
	}
	exit(0);
}

void pci_resmgr_loop(resmgr_context_t *ctp)
{
	while (resmgr_block(ctp))
		resmgr_handler(ctp);
	pci_slogf(SLOGC_PCI, _SLOG_ERROR, "%s: block error", __FUNCTION__);
	exit(1);
}
