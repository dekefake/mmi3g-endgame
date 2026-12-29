extern int heap_audio, heap_shared;
extern int nv_mem_free(int heap, void *address, unsigned size);

int mp3enc_exit(void *codec)
{
    nv_mem_free(heap_shared, ((void **)codec)[25], 44);
    if (nv_mem_free(heap_audio, codec, 648))
        return 0;
    return 1;
}
