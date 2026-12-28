/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-builtin */
/* asmtree-syms: memcpy=0x08049910 */
extern "C" void *memcpy(void *to, const void *from, unsigned int size);

struct SMap { char m_0[1160]; };
struct STurn { char m_0[14]; };
struct SManeuverSource {
    char m_0[4];
    int m_4;
    short m_isRecalculating;
    short m_isCalculating;
    char m_c[12];
    short m_number;
    char m_1a[2];
    int m_type;
    int m_state;
    char m_24[4];
    int m_kind;
    short m_lanes;
    char m_2e[14];
    int m_time;
    char m_40[6];
    short m_angle;
    STurn m_turn;
    char m_56[54];
    int m_length;
};

struct SManeuverElement {
    short m_number;
    char m_2[2];
    int m_type;
    short m_lanes;
    char m_a[2];
    int m_kind;
    char m_10[4];
    int m_length;
    int m_time;
    char m_1c[344];
    SMap m_map;
    char m_5fc[244];
};

struct SManeuverData {
    char m_0[4];
    SManeuverElement m_element;
    int m_4;
    short m_angle;
    char m_6fa[2];
    STurn m_turn;
    char m_70a[2];
    int m_state;
    int m_isCalculating;
    int m_isRecalculating;
};

struct SManeuverState {
    char m_0[16];
    int m_state;
    int m_isCalculating;
    int m_isRecalculating;
};

struct SManeuverCopy {
    const SManeuverSource *m_source;
    const SMap *m_map;
    SManeuverData m_data;
};

SManeuverData *fillManeuver(SManeuverCopy *self) __asm__("FUN_082d1e20");

SManeuverData *fillManeuver(SManeuverCopy *self)
{
    SManeuverElement &element = self->m_data.m_element;
    SManeuverData *data;
    data = &self->m_data;
    const short &number = self->m_source->m_number;
    element.m_number = number;
    const int type = self->m_source->m_type;
    element.m_type = type;
    element.m_lanes = self->m_source->m_lanes;
    element.m_length = self->m_source->m_length;
    element.m_time = self->m_source->m_time;
    element.m_kind = self->m_source->m_kind;
    element.m_map = *self->m_map;
    data->m_angle = self->m_source->m_angle;
    memcpy(&self->m_data.m_turn, &self->m_source->m_turn, 14);
    int offset = 1788;
    __asm__("" : "+r"(offset));
    SManeuverState *state = (SManeuverState *)((char *)data + offset);
    state->m_state = self->m_source->m_state;
    state->m_isCalculating = self->m_source->m_isCalculating == 1;
    int isRecalculating = self->m_source->m_isRecalculating == 1;
    state->m_isRecalculating = isRecalculating;
    data->m_4 = self->m_source->m_4;
    __asm__("" : : "r"(data));
    return data;
}
