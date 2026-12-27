#include <sys/iofunc.h>
#include <sys/dispatch.h>

extern char *__progname;
extern long flexgps_open_tid;
extern long flexgps_open_pid;

int flexgps_io_open(resmgr_context_t *ctp, io_open_t *msg, iofunc_attr_t *attr, void *extra);
int flexgps_io_close_ocb(resmgr_context_t *ctp, void *reserved, iofunc_ocb_t *ocb);
iofunc_ocb_t *flexgps_ocb_calloc(resmgr_context_t *ctp, iofunc_attr_t *attr);
void flexgps_ocb_free(iofunc_ocb_t *ocb);
int io_read(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *ocb);
int flexgps_io_write(resmgr_context_t *ctp, io_write_t *msg, iofunc_ocb_t *ocb);
int flexgps_io_devctl(resmgr_context_t *ctp, io_devctl_t *msg, iofunc_ocb_t *ocb);
