/* cflags: -gcc=2.95 -O */
#include <string.h>
#include "iochar.h"

static const char save_err[] = "io-char: pstore_save_state: ps_obj_store for %s = %d: %s";
extern int ps_obj_write_x(ps_handle_t *hdl, void *data, size_t size, unsigned flags) __asm__("ps_obj_store");

int pstore_save_state(TTYDEV *dev)
{
    	int n;
    	TTYPSTORE *ps;
    	ps_handle_t *hdl;

    	if ((ps = dev->power.pschar) != NULL && ps->hdl != NULL) {
        		pstore_get(dev, ps->data);
        		n = ps_obj_write_x(dev->power.pschar->hdl, dev->power.pschar->data, dev->power.pschar->size, 0);
        		if (n != dev->power.pschar->size)
            			goto err;
        		__asm__ ("" : "+r" (n) : "r" (n));
        		if (dev->verbose > 4)
            			slogf(6, 3, "io-char: pstore_save_state: ps_obj_store for %s = %d bytes", dev->name, n);
        		if (dev->power.init_flags & PWR_INIT_DRVPSTORE) {
            			TTYPSTORE *pd;
            			if ((pd = dev->power.psdev) != NULL && (hdl = pd->hdl) != NULL) {
                				n = ps_obj_write_x(hdl, pd->data, pd->size, 0);
                				if (n != dev->power.psdev->size)
                    					goto err;
                				if (dev->verbose > 4)
                    					slogf(6, 3, "io-char: pstore_save_state: ps_obj_store for %s = %d bytes", dev->name, n);
            			} else
                				return -1;
        		}
        		goto out;
    	}
    	return -1;
err:
    	if (dev->verbose > 4)
        		slogf(6, 3, save_err, dev->name, n, strerror(errno));
    	return -1;
out:
    	return 0;
}
