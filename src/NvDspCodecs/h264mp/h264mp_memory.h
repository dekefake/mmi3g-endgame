#ifndef H264MP_MEMORY_H
#define H264MP_MEMORY_H

typedef struct {
    unsigned char *next;
    unsigned remaining;
    int *error_env;
} MemoryArena;

typedef struct DecoderMemory {
    MemoryArena start[3];
    MemoryArena arena[3];
} DecoderMemory;

enum {
    REQUEST_FIELD_PICTURES = 0,
    REQUEST_PICTURES = 1,
    REQUEST_FAST_BUFFERS = 2,
    REQUEST_BUFFERS = 3
};

#define MAX_REQUESTED_PICTURES 20
#define MAX_REQUESTED_BUFFERS 40

typedef struct {
    int count;
    int sizes[3];
    struct {
        unsigned char *luma;
        unsigned char *cb;
        unsigned char *cr;
    } pictures[MAX_REQUESTED_PICTURES];
} PictureRequest;

typedef struct {
    void *target;
    int size;
} RequestedBuffer;

typedef struct {
    unsigned count;
    RequestedBuffer buffers[MAX_REQUESTED_BUFFERS];
} BufferRequest;

void *h264mp_arena_alloc(MemoryArena *arena, int size);
void *h264mp_arena_alloc_aligned(MemoryArena *arena, int size);
int h264mp_arena_alloc_request(int kind, int wanted, void *request, MemoryArena *arena, int *error_env);

#endif
