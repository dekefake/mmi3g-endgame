#include <string.h>

#include "aac_alg.h"

void aac_version(int command, char *version)
{
    char text[100] = "IS_ENHAACP_Dec_C64x_$Revision: 2.3 $";
    char *source = text;
    char c;

    c = *source++;
    while (c) {
        if (c != '$')
            *version++ = c;
        c = *source++;
    }
    if (c != '$')
        *version = c;
}

void aac_attach_tables(AacObject *object, const IALG_MemRec *records)
{
    AacTables *tables = &object->tables;

    tables->decode = records[AAC_MEM_DECODE_TABLES].base;
    tables->section = records[AAC_MEM_SECTION_TABLES].base;
    tables->filterbank = records[AAC_MEM_FILTERBANK_TABLES].base;
    object->reserved_table = records[AAC_MEM_RESERVED_TABLE].base;
    aac_tables_init_offsets(tables);
}

void aac_detach_tables(const AacObject *object, IALG_MemRec *records)
{
    const AacTables *tables = &object->tables;

    records[AAC_MEM_DECODE_TABLES].base = (void *)tables->decode;
    records[AAC_MEM_SECTION_TABLES].base = (void *)tables->section;
    records[AAC_MEM_FILTERBANK_TABLES].base = (void *)tables->filterbank;
    records[AAC_MEM_RESERVED_TABLE].base = (void *)object->reserved_table;
}

void aac_copy_tables(IALG_MemRec *records)
{
    if (records[AAC_MEM_DECODE_TABLES].base != &aac_decode_tables) {
        memcpy(records[AAC_MEM_DECODE_TABLES].base, &aac_decode_tables, sizeof(AacDecodeTables));
    }
    if (records[AAC_MEM_FILTERBANK_TABLES].base != aac_filterbank_tables) {
        memcpy(records[AAC_MEM_FILTERBANK_TABLES].base, aac_filterbank_tables, sizeof aac_filterbank_tables);
    }
    if (records[AAC_MEM_SECTION_TABLES].base != &aac_section_tables) {
        memcpy(records[AAC_MEM_SECTION_TABLES].base, &aac_section_tables, sizeof(AacSectionTables));
    }
    if (records[AAC_MEM_RESERVED_TABLE].base != &var_8098d798) {
        memcpy(records[AAC_MEM_RESERVED_TABLE].base, &var_8098d798, sizeof(AacReservedTable));
    }
}

int aac_check_handle(const AacObject *object)
{
    if (object && object->functions->implementation_id == &var_8081c850) {
        return 0;
    }
    return -1;
}

int aac_alg_num_alloc(void)
{
    return AAC_MEM_COUNT;
}

int aac_alg_control(void)
{
    return 0;
}
