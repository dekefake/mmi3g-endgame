#ifndef VDEV_MEDIALAUNCH_H
#define VDEV_MEDIALAUNCH_H

struct ml_client;
#define IOFUNC_OCB_T struct ml_client

#include <sys/iofunc.h>
#include <sys/dispatch.h>
#include <sys/queue.h>
#include <time.h>
#include <sys/usbdi.h>
#include <devctl.h>

struct ml_cfg {
    TAILQ_ENTRY(ml_cfg) link;
    int pad0;
    char *line;
    unsigned vendor;
    unsigned device;
    int pad1[2];
    unsigned protocol;
    char *serial_num;
    char *blk;
    char *cam;
    char *disk;
    char *cd;
    char *umass;
    char *qnx4;
    char *dos;
    char *smask;
    char *mount;
    char *driver;
    char *args;
    char *type;
    int en_start;
    char *ip;
    char *netmask;
};

struct ml_mnt {
    TAILQ_ENTRY(ml_mnt) link;
    int flags;
    int mode;
    char type[10];
    char dev[64];
    char path[64];
};

TAILQ_HEAD(ml_mnts, ml_mnt);

struct ml_dev {
    TAILQ_ENTRY(ml_dev) link;
    unsigned flags;
    pid_t pid;
    int unit;
    int type;
    struct ml_cfg *cfg;
    struct timespec inserted;
    unsigned char busno;
    unsigned char devno;
    unsigned short generation;
    unsigned vid;
    unsigned did;
    unsigned dclass;
    unsigned subclass;
    unsigned protocol;
    unsigned config;
    int iface;
    unsigned alternate;
    unsigned char hub_port;
    unsigned char hub_devno;
    unsigned char port_speed;
    char *manufacturer;
    char *product;
    char *serial;
    struct ml_mnts mounts;
};

struct ml_card_info {
    int pad0;
    int type;
    unsigned short vendor;
    unsigned short device;
    unsigned version;
    char product[64];
    unsigned serial;
    unsigned slot;
    unsigned speed;
    char name[60];
    unsigned capacity;
};

struct ml_card {
    TAILQ_ENTRY(ml_card) link;
    unsigned flags;
    int pad0;
    int unit;
    struct timespec inserted;
    struct ml_card_info info;
    struct ml_cfg *cfg;
    int mounted;
    struct ml_mnts mounts;
};

struct ml_opt {
    char *args;
    unsigned char set;
};

struct ml_drvopts {
    struct ml_opt disk;
    struct ml_opt blk;
    struct ml_opt serial;
    struct ml_opt net;
    struct ml_opt umass;
    struct ml_opt cam;
    struct ml_opt cd;
    struct ml_opt dos;
    struct ml_opt qnx;
};

struct ml_event {
    int bus;
    int type;
    unsigned flags;
    void *dev;
    struct timespec time;
    struct ml_mnts mounts;
};

struct ml_interest {
    void *dev;
    struct ml_event *event;
    TAILQ_ENTRY(ml_interest) link;
};

struct ml_class {
    int bus;
    int type;
    TAILQ_ENTRY(ml_class) link;
};

struct ml_pending {
    TAILQ_ENTRY(ml_pending) link;
    struct ml_dev *dev;
};

struct ml_client {
    iofunc_ocb_t ocb;
    unsigned flags;
    char *buf;
    int size;
    TAILQ_HEAD(, ml_class) classes;
    TAILQ_HEAD(, ml_interest) interests;
    TAILQ_ENTRY(ml_client) link;
    int pad0;
};

struct ml_desc {
    int bus;
    int type;
    unsigned char busno;
    unsigned char devno;
    unsigned char hub_port;
    unsigned char hub_devno;
    unsigned vid;
    unsigned did;
    unsigned dclass;
    unsigned subclass;
    unsigned protocol;
    unsigned speed;
    char manufacturer[64];
    char product[64];
    char serial[64];
    char path[64];
    char dev[64];
    char part[10];
    unsigned capacity;
    int iface;
};

#define DCMD_ML_ENABLE_USB __DIOT(5, 1, int)
#define DCMD_ML_ENABLE_HISPEED __DIOT(5, 2, int)
#define DCMD_ML_GET_DESCRIPTORS __DIOTF(5, 3, struct ml_desc)
#define DCMD_ML_UNPLUG __DIOTF(5, 4, struct ml_desc)
#define DCMD_ML_CARD_INSERTED __DIOT(5, 5, struct ml_card_info)
#define DCMD_ML_CARD_REMOVED __DIOT(5, 6, struct ml_card_info)

struct ml_ctrl {
    int argc;
    char **argv;
    char *cfgfile;
    int chid;
    int nclients;
    int timestamps;
    char *str[3];
    unsigned mount_flags;
    int dev_ign_off;
    int hub_detect;
    int poll;
};

struct ml_attr {
    iofunc_attr_t attr;
    iofunc_notify_t notify[3];
    int net_ready;
    char *net_path;
    int dhcp;
    int net_pending;
    int net_free;
    unsigned char net_ignore;
    TAILQ_HEAD(ml_pendings, ml_pending) pending;
    unsigned char serial_ignore;
    int serial_free;
    unsigned char mtp_ignore;
    int pad0;
    unsigned char umass_ignore;
    int umass_free;
    int usb_ready;
    char *usb_path;
    int umass_ignored;
    int card_free;
    char *card_path;
    int pad1;
    unsigned char card_ignore;
    struct ml_ctrl ctrl;
};

struct ml_state {
    TAILQ_HEAD(ml_cfgs, ml_cfg) cfgs;
    TAILQ_HEAD(ml_devs, ml_dev) devs;
    int pad0;
    int verbosity;
    char *stack;
    char *prefix;
    unsigned flags;
    unsigned max_luns;
    struct usbd_connection *conn;
};

extern char *progname;
extern struct ml_drvopts *drvopts;
extern int terminate;
extern unsigned serial_delay;
extern TAILQ_HEAD(ml_clients, ml_client) clients;
extern struct ml_state ml_state;
extern TAILQ_HEAD(ml_cards, ml_card) cards;
extern usbd_connect_parm_t usb_parm;
extern char *dos_parts[];
extern char *qnx_parts[];
extern char *dos_hidden_parts[];
extern char *bad_parts[];
extern pthread_mutex_t massctrl_mutex;
extern struct ml_attr ml_attr;
extern pthread_mutex_t dev_attr_mutex;
extern resmgr_connect_funcs_t connect_funcs;
extern resmgr_io_funcs_t io_funcs;
extern unsigned char ms_os_signature[16];
extern iofunc_mount_t ml_mount;

int ml_log(int code, int severity, unsigned level, const char *fmt, ...);
void cleanup(void);
void init_globals(void);
void parse_options(void);
void read_config(void);
int check_prerequisites(void);
int usb_connect(void);
int pulse_handler(message_context_t *ctp, int code, unsigned flags, void *handle);
int io_open(resmgr_context_t *ctp, io_open_t *msg, RESMGR_HANDLE_T *handle, void *extra);
int io_read(resmgr_context_t *ctp, io_read_t *msg, RESMGR_OCB_T *ocb);
int io_write(resmgr_context_t *ctp, io_write_t *msg, RESMGR_OCB_T *ocb);
int io_notify(resmgr_context_t *ctp, io_notify_t *msg, RESMGR_OCB_T *ocb);
int io_close_ocb(resmgr_context_t *ctp, void *reserved, RESMGR_OCB_T *ocb);
int io_devctl(resmgr_context_t *ctp, io_devctl_t *msg, RESMGR_OCB_T *ocb);

int add_mount(struct ml_dev *dev, int flags, const char *opts, const char *type, const char *path, int ro);
int add_removal_event(struct ml_interest *n, struct ml_dev *dev);
void report_event(int type, int sub, struct ml_dev *dev, int extra, const char *fmt, ...);
void stop_driver(pid_t pid);
void ml_trigger_notify(int trig, int count, int index);
int start_device(struct ml_dev *dev);
int is_pfs_device(usbd_device_instance_t *inst, struct usbd_device *device);
void remove_mounts(struct ml_dev *dev);

struct ml_cfg *find_config(unsigned vendor, unsigned device, const char *type);
char *spaces_to_commas(char *s);

int net_add_pending(struct ml_dev *dev);

int free_config(void);
void ocb_free(struct ml_client *c);
void free_device(struct ml_dev *dev);
void unmount_path(char *path);
void restart_ignored_devices(void);
int remove_device_interests(struct ml_dev *dev);
struct ml_dev *find_device(usbd_device_instance_t *inst);
int umass_start_driver(struct ml_dev *dev);
int serial_start_driver(struct ml_dev *dev);
int serial_stop_driver(struct ml_dev *dev);
int pfs_start_driver(struct ml_dev *dev);
int pfs_stop_driver(struct ml_dev *dev);
int usb_net_mount(struct ml_dev *dev);
int usb_net_unmount(struct ml_dev *dev);
void get_strings(struct usbd_device *device, usbd_device_descriptor_t *ddesc, struct ml_dev *dev);
void get_topology(struct usbd_connection *conn, usbd_device_instance_t *inst, struct ml_dev *dev);

int hub_monitor(void);
int load_config(char *file);
void free_interest(struct ml_interest *n);
int add_interest(struct ml_client *c, void *dev);
const char *bus_name(int bus);
const char *type_name(int type);
void process_data(char *buf, struct ml_client *c);
int get_descriptors(struct ml_desc *desc);
int switch_usb_driver(int enable, int hcd);
int card_device_insertion(struct ml_card *card);
int card_device_removal(struct ml_card_info *info);
void usb_device_insertion(struct usbd_connection *conn, usbd_device_instance_t *inst);
void usb_device_removal(struct usbd_connection *conn, usbd_device_instance_t *inst);
struct ml_client *ocb_calloc(resmgr_context_t *ctp, struct ml_attr *attr);

#endif
