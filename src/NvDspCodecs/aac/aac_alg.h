#ifndef AAC_ALG_H
#define AAC_ALG_H

#include "aac_core.h"

typedef struct {
    int size;
} IALG_Params;

typedef struct {
    unsigned size;
    int alignment;
    int space;
    int attrs;
    void *base;
} IALG_MemRec;

enum { IALG_DARAM0 = 0, IALG_ESDATA = 17 };
enum { IALG_SCRATCH, IALG_PERSIST, IALG_WRITEONCE };

enum {
    AAC_MEM_OBJECT,
    AAC_MEM_STATE,
    AAC_MEM_SCRATCH,
    AAC_MEM_DECODE_TABLES,
    AAC_MEM_FILTERBANK_TABLES,
    AAC_MEM_SECTION_TABLES,
    AAC_MEM_RESERVED_TABLE,
    AAC_MEM_COUNT
};

typedef struct {
    short unknown_0[2];
} AacReservedTable;

typedef struct {
    int size;
    int max_sample_rate;
    int max_bit_rate;
    int max_channels;
    int data_endianness;
    int codec[12];
} AacParams;

typedef struct {
    const void *implementation_id;
} AacFunctions;

#define AAC_PROGRAM_ELEMENTS 16

typedef struct {
    char element_tag;
    int object_type;
    char sampling_rate_index;
    char front_count;
    char side_count;
    char back_count;
    char lfe_count;
    char data_count;
    char coupling_count;
    char mono_mixdown_present;
    char mono_mixdown;
    char stereo_mixdown_present;
    char stereo_mixdown;
    char matrix_mixdown_present;
    char pseudo_surround;
    char matrix_mixdown;
    char front_is_pair[AAC_PROGRAM_ELEMENTS];
    char front_tag[AAC_PROGRAM_ELEMENTS];
    char side_is_pair[AAC_PROGRAM_ELEMENTS];
    char side_tag[AAC_PROGRAM_ELEMENTS];
    char back_is_pair[AAC_PROGRAM_ELEMENTS];
    char back_tag[AAC_PROGRAM_ELEMENTS];
    char lfe_tag[AAC_PROGRAM_ELEMENTS];
    char data_tag[AAC_PROGRAM_ELEMENTS];
    char coupling_is_switched[AAC_PROGRAM_ELEMENTS];
    char coupling_tag[AAC_PROGRAM_ELEMENTS];
    int channels;
    char comment_size;
} AacProgramConfig;

typedef struct {
    int size;
    int unknown_4;
    int unknown_8;
    int unknown_12;
    int unknown_16;
    int unknown_20;
    int unknown_24;
    int unknown_28;
    int unknown_32;
    int initialized;
    int unknown_40[6];
    int channels;
    int program_present;
    AacProgramConfig program;
    int unknown_264[9];
} AacConfig;

typedef struct AacState AacState;

typedef struct {
    AacState *state;
    AacConfig config;
} AacInstance;

typedef struct {
    const AacFunctions *functions;
    AacInstance instance;
    int moved;
    int saved_312;
    int saved_316;
    AacTables tables;
    const AacReservedTable *reserved_table;
    int unknown_516[5];
} AacObject;

struct AacState {
    AacConfig *config;
    int unknown_4;
    int unknown_8;
    int unknown_12;
    int unknown_16;
    int unknown_20;
    int unknown_24;
    char unknown_28;
    short is_adts;
    short is_adif;
    int object_type;
    int sampling_rate;
    int extension_sampling_rate;
    int unknown_48;
    int channel_configuration;
    int unknown_56[8];
    int unknown_88;
    int unknown_92;
    char *channel_memory;
    int unknown_100;
    int unknown_104;
    int unknown_108;
    void *scratch;
    AacCore *core;
    int unknown_120;
    AacOverlap *overlap;
    int unknown_128;
    int unknown_132;
    short unknown_136;
    int unknown_140;
    int unknown_144;
    int unknown_148;
    int unknown_152;
    int unknown_156[2];
};

extern const AacParams var_8081c80c;
extern const AacFunctions var_8081c850;
extern const AacDecodeTables aac_decode_tables;
extern const AacSectionTables aac_section_tables;
extern const char aac_filterbank_tables[9704];
extern const AacReservedTable var_8098d798;

int aac_state_size(int channels);
int aac_check_handle(const AacObject *object);
void aac_attach_tables(AacObject *object, const IALG_MemRec *records);
void aac_detach_tables(const AacObject *object, IALG_MemRec *records);
void aac_copy_tables(IALG_MemRec *records);
int aac_check_memory(const IALG_MemRec *records);
int aac_alg_alloc(const IALG_Params *params, const AacFunctions **parent, IALG_MemRec *records);
int aac_alg_free(AacObject *object, IALG_MemRec *records);
void aac_state_clear(void *memory);
int aac_state_open(AacState *state, AacConfig *config, const AacTables *tables, int option);

#endif
