#ifndef LOGFILE_H
#define LOGFILE_H

typedef struct log_block {
    int size;
    int data_size;
    int used;
    int reserved;
    char *data;
} log_block_t;

typedef struct logfile {
    char path[0x100];
    char dir[0x100];
    int fd;
    int index_fd;
    int toggle_fd;
    char stamp[16];
    char f21c;
    char f21d;
    char f21e;
    char sync[5];
    unsigned int offset;
    unsigned int size;
    unsigned int max_size;
    unsigned int file_size;
    int f234;
    int block_size;
    int block_no;
    unsigned int last_block;
    unsigned int last_offset;
    int f248;
    int toggle_no;
    int stamp_no;
    unsigned int stamp_time;
    unsigned int flags;
#ifdef OLD_MULTICORED
    int f20;
    int f24;
#endif
    log_block_t *block;
} logfile_t;

int log_block_reset(log_block_t *block);
unsigned int log_block_number(log_block_t *block, unsigned int number);
log_block_t *log_block_create(int size);
int log_index_open(logfile_t *log);
int log_index_write(logfile_t *log);
unsigned long long log_disk_free(int fd);
char *log_set_path(logfile_t *log, const char *path);
logfile_t *log_init(logfile_t *log, int conns);
int log_close(logfile_t *log);
int log_open(logfile_t *log, const char *path, unsigned int size);
int log_put_timestamp(logfile_t *log);
void log_start(logfile_t *log);
int log_put_toggle_num(logfile_t *log);
int log_find_escape(const char *data, int size);
int log_write_block(logfile_t *log);
int log_write(logfile_t *log, int id, const char *data, int size);
unsigned int log_get_block_no(logfile_t *log, int offset);

#endif
