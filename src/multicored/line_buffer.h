#ifndef LINE_BUFFER_H
#define LINE_BUFFER_H

typedef struct line_buffer {
    int id;
    unsigned int flags;
    unsigned int len;
    char text[0x80];
    struct line_buffer *next;
} line_buffer_t;

int line_buffer_init(void);
int line_buffer_flush(void *conn, line_buffer_t *line);
line_buffer_t *line_buffer_create(line_buffer_t *last, int id);
line_buffer_t *line_buffer_get(int id);
int line_buffer_name(void *conn, line_buffer_t *line);
int line_buffer_write(void *conn, int id, const char *data, int size);
int line_buffer_remove(void *conn, int id);

#endif
