#ifndef CONN_H
#define CONN_H

#include <pthread.h>

#ifdef OLD_MULTICORED
#define MINOR_VERSION 2
#else
#define MINOR_VERSION 1
#endif

typedef struct buffer {
    pthread_mutex_t mutex;
    int channel;
    int number;
    int f10;
    int size;
    int used;
    char *data;
    struct buffer *next;
    struct buffer *link;
} buffer_t;

typedef struct buffer_ring {
    int f0;
    int f4;
    int f8;
    buffer_t *first;
} buffer_ring_t;

typedef struct conn_buffers {
    int f0;
    int sync;
    pthread_mutex_t *in_mutex;
    buffer_ring_t *out;
    buffer_t *sock;
    buffer_t *file;
} conn_buffers_t;

typedef struct channel {
    int id;
    int f4;
    int count;
    int fc;
    buffer_t *buffer;
    int (*handler)(int channel, const char *data, int size);
} channel_t;

typedef struct multicons {
    unsigned char escape;
    unsigned char command;
    char escaped;
    char pending;
    union {
        struct {
            unsigned char out_escape;
            char out_command;
        };
        char out[8];
    };
    int in_channel;
    int out_channel;
    pthread_mutex_t mutex;
    char f1c;
    unsigned char state;
    unsigned char level;
    char f1f[3];
    short number;
    short digits;
    int f28;
    int f2c;
    int nbytes;
    int f34;
    int f38;
    channel_t channels[128];
} multicons_t;

typedef struct multifile {
    unsigned int state;
    int channel;
#ifdef OLD_MULTICORED
    unsigned int length;
    unsigned int offset;
#else
    int length;
    int offset;
#endif
} multifile_t;

struct conn;
struct mc_config;

typedef struct conn_socket {
    int f0;
    int fd;
    unsigned char flags;
    char closing;
    char fa[2];
    int fc;
    int (*receive)(struct mc_config *config, struct conn_socket *sock);
    int (*closed)(struct mc_config *config, struct conn_socket *sock);
    int (*activate)(struct mc_config *config, struct conn_socket *sock);
    unsigned int (*timeout)(struct mc_config *config, struct conn_socket *sock, unsigned int now);
    int f20;
    void *priv;
    struct conn *conn;
} conn_socket_t;

typedef struct conn_desc {
    unsigned char init_level;
    unsigned char level;
    char f2[2];
    int f4;
    int sh4_session;
    int st10_session;
    int f10;
    const char *name;
} conn_desc_t;

typedef struct conn {
    unsigned short state;
    unsigned short file_state;
    conn_desc_t *desc;
    conn_socket_t *sock;
    conn_socket_t *listener;
    conn_socket_t *udp;
    void *poll;
    conn_buffers_t *buffers;
    multicons_t *multicons;
    multifile_t *multifile;
    int f24[37];
    int port;
    int fbc;
    int fc0;
    int fc4;
    int fc8;
    int fcc[6];
    unsigned short flags;
    unsigned short events;
    int fe8;
    unsigned int last_write;
#ifdef OLD_MULTICORED
    unsigned int connect_time;
#endif
    unsigned int startup_time;
    unsigned int close_time;
    unsigned int last_receive;
#ifdef OLD_MULTICORED
    int sent;
#endif
    int used;
    char f100;
    char f101;
    unsigned char overrun_in;
    unsigned char overrun_out;
    int f104;
} conn_t;

typedef struct mc_config {
#ifdef OLD_MULTICORED
    int f0[3];
#else
    int f0[2];
#endif
    void *poll;
    pthread_cond_t cond;
    pthread_mutex_t mutex;
    unsigned short flags;
    int f20;
    pthread_t send_thread;
    pthread_t log_thread;
#ifdef OLD_MULTICORED
    void *logs;
#endif
    pthread_t process_thread;
    int f30;
    conn_t *conns[4];
    unsigned int nconns;
} mc_config_t;

extern mc_config_t mc_state;
extern unsigned int mc_log_size;
extern int mc_nodelay;
extern unsigned int g_feature_flags;
extern char mc_version[4];
extern unsigned int g_net_mask_list[4];
extern char tty_path[0x80];
extern unsigned int event_flags;
extern int g_terminating;
extern int g_disable_proc_info;
extern const char *g_root_path;
#ifdef OLD_MULTICORED
extern char close_message[0x80];
extern int close_message_length;
#endif

int conn_write(conn_t *conn, const void *data, int size);
int conn_close(conn_t *conn, int flag);
int conn_trigger(conn_t *conn, int events);

#endif
