typedef struct {
    unsigned size;
    int alignment;
    int space;
    int attrs;
    void *base;
} IALG_MemRec;

typedef struct {
    void *functions;
    void *state;
    void *coefficients;
    void *tables;
} Ac3Decoder;

enum { IALG_DARAM0 };
enum { IALG_SCRATCH, IALG_PERSIST, IALG_WRITEONCE };

int ac3dec_alg_num_alloc(void)
{
    return 4;
}

int ac3dec_alg_alloc(const void *params, void **parent, IALG_MemRec *records)
{
    records[0].size = 96;
    records[0].alignment = 8;
    records[0].space = IALG_DARAM0;
    records[0].attrs = IALG_PERSIST;
    records[0].base = 0;
    records[1].size = 8272;
    records[1].alignment = 8;
    records[1].space = IALG_DARAM0;
    records[1].attrs = IALG_PERSIST;
    records[1].base = 0;
    records[2].size = 3072;
    records[2].alignment = 8;
    records[2].space = IALG_DARAM0;
    records[2].attrs = IALG_SCRATCH;
    records[2].base = 0;
    records[3].size = 564;
    records[3].alignment = 8;
    records[3].space = IALG_DARAM0;
    records[3].attrs = IALG_WRITEONCE;
    records[3].base = 0;
    return 4;
}

int ac3dec_alg_free(Ac3Decoder *decoder, IALG_MemRec *records)
{
    int count = ac3dec_alg_alloc(0, 0, records);

    records[0].base = decoder;
    records[1].base = decoder->state;
    records[2].base = decoder->coefficients;
    records[3].base = decoder->tables;
    return count;
}
