#define H264_MAIN
#include "../h264/h264_slice.h"
#include "h264mp_memory.h"

void *h264mp_arena_alloc(MemoryArena *arena, int size)
{
    unsigned bytes = (size + 7) & ~7;
    unsigned char *memory;

    if (bytes > arena->remaining)
        h264mp_abort_decode(1, arena->error_env);
    memory = arena->next;
    arena->remaining -= bytes;
    arena->next = memory + bytes;
    return memory;
}

void *h264mp_arena_alloc_aligned(MemoryArena *arena, int size)
{
    unsigned bytes = (size + 127) & ~127;
    unsigned char *memory;

    if (bytes > arena->remaining)
        h264mp_abort_decode(2, arena->error_env);
    memory = arena->next;
    arena->remaining -= bytes;
    arena->next = memory + bytes;
    return memory;
}

int h264mp_arena_alloc_request(int kind, int wanted, void *request, MemoryArena *arena, int *error_env)
{
    switch (kind) {
    case REQUEST_FIELD_PICTURES: {
        PictureRequest *pictures = request;
        unsigned char i;

        for (i = 0; i < pictures->count; i++) {
            if (wanted) {
                void *plane = h264mp_arena_alloc_aligned(arena, pictures->sizes[0]);

                pictures->pictures[i].luma = plane;
                plane = h264mp_arena_alloc_aligned(arena, pictures->sizes[1]);
                pictures->pictures[i].cb = plane;
                pictures->pictures[i].cr = h264mp_arena_alloc_aligned(arena, pictures->sizes[2]);
            }
        }
        break;
    }
    case REQUEST_PICTURES: {
        PictureRequest *pictures = request;
        unsigned char i;

        for (i = 0; i < pictures->count; i++) {
            if (wanted) {
                void *plane = h264mp_arena_alloc_aligned(arena, pictures->sizes[0]);

                pictures->pictures[i].luma = plane;
                plane = h264mp_arena_alloc_aligned(arena, pictures->sizes[1]);
                pictures->pictures[i].cb = plane;
                pictures->pictures[i].cr = h264mp_arena_alloc_aligned(arena, pictures->sizes[2]);
            }
        }
        break;
    }
    case REQUEST_FAST_BUFFERS: {
        BufferRequest *buffers = request;
        unsigned char i;

        for (i = 0; i < buffers->count; i++) {
            if (wanted)
                *(void **)buffers->buffers[i].target = h264mp_arena_alloc(arena, buffers->buffers[i].size);
        }
        break;
    }
    case REQUEST_BUFFERS: {
        BufferRequest *buffers = request;
        unsigned char i;

        for (i = 0; i < buffers->count; i++) {
            if (wanted)
                *(void **)buffers->buffers[i].target = h264mp_arena_alloc_aligned(arena, buffers->buffers[i].size);
        }
        break;
    }
    default:
        return -1;
    }
    return 0;
}
