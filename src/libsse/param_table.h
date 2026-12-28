#ifndef PARAM_TABLE_H
#define PARAM_TABLE_H

typedef struct {
    char name[32];
    int id;
    int type;
    short count;
    char multi;
    signed char group;
} ParamEntry;

extern const int num_phone_codes_count;
extern const int k_phone_codes_ids[];
extern const int num_parameter;
extern const ParamEntry g_parameter_table_all[];

#endif
