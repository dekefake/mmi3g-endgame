#include "mp3enc_tables.h"

typedef struct {
    unsigned size;
    int alignment;
    int space;
    int attrs;
    void *base;
} IALG_MemRec;

enum { IALG_DARAM0 };
enum { IALG_SCRATCH, IALG_PERSIST, IALG_WRITEONCE };
enum { MEMORY_HANDLE, MEMORY_STATE, MEMORY_SCRATCH, MEMORY_QUANTIZER, MEMORY_FILTERBANK, MEMORY_HUFFMAN, MEMORY_RATE, MEMORY_COUNT };
enum { HANDLE_SIZE = 596, SCRATCH_SIZE = 15360 };

extern const Mp3EncQuantizerTables mp3enc_quantizer_tables;
extern const char mp3enc_filterbank_tables[];
extern const Mp3EncHuffmanTables mp3enc_huffman_tables;
extern const char mp3enc_rate_tables[];

int mp3enc_state_size(void);

void mp3enc_request_work_memory(IALG_MemRec *records)
{
    records[MEMORY_HANDLE].size = HANDLE_SIZE;
    records[MEMORY_HANDLE].alignment = 8;
    records[MEMORY_HANDLE].space = IALG_DARAM0;
    records[MEMORY_HANDLE].attrs = IALG_PERSIST;
    records[MEMORY_HANDLE].base = 0;
    records[MEMORY_STATE].size = mp3enc_state_size();
    records[MEMORY_STATE].alignment = 8;
    records[MEMORY_STATE].space = IALG_DARAM0;
    records[MEMORY_STATE].attrs = IALG_PERSIST;
    records[MEMORY_STATE].base = 0;
    records[MEMORY_SCRATCH].size = SCRATCH_SIZE;
    records[MEMORY_SCRATCH].alignment = 8;
    records[MEMORY_SCRATCH].space = IALG_DARAM0;
    records[MEMORY_SCRATCH].attrs = IALG_SCRATCH;
    records[MEMORY_SCRATCH].base = 0;
}

void mp3enc_request_table_memory(IALG_MemRec *records)
{
    records[MEMORY_QUANTIZER].size = 6080;
    records[MEMORY_QUANTIZER].alignment = 8;
    records[MEMORY_QUANTIZER].space = IALG_DARAM0;
    records[MEMORY_QUANTIZER].attrs = IALG_WRITEONCE;
    records[MEMORY_FILTERBANK].size = 1014;
    records[MEMORY_FILTERBANK].alignment = 8;
    records[MEMORY_FILTERBANK].space = IALG_DARAM0;
    records[MEMORY_FILTERBANK].attrs = IALG_WRITEONCE;
    records[MEMORY_HUFFMAN].size = 5856;
    records[MEMORY_HUFFMAN].alignment = 8;
    records[MEMORY_HUFFMAN].space = IALG_DARAM0;
    records[MEMORY_HUFFMAN].attrs = IALG_WRITEONCE;
    records[MEMORY_RATE].size = 392;
    records[MEMORY_RATE].alignment = 8;
    records[MEMORY_RATE].space = IALG_DARAM0;
    records[MEMORY_RATE].attrs = IALG_WRITEONCE;
}

void mp3enc_set_table_bases(IALG_MemRec *records)
{
    records[MEMORY_QUANTIZER].base = (void *)&mp3enc_quantizer_tables;
    records[MEMORY_FILTERBANK].base = (void *)mp3enc_filterbank_tables;
    records[MEMORY_HUFFMAN].base = (void *)&mp3enc_huffman_tables;
    records[MEMORY_RATE].base = (void *)mp3enc_rate_tables;
}

int mp3enc_alg_alloc(const void *params, void **parent, IALG_MemRec *records)
{
    mp3enc_request_work_memory(records);
    mp3enc_request_table_memory(records);
    mp3enc_set_table_bases(records);
    return MEMORY_COUNT;
}
