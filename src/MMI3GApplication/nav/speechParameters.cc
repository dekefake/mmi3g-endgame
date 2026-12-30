/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
enum {
    UNIT_USED = 1 << 22,
    DISTANCE_USED = 1 << 21,
    COUNT_USED = 1 << 23,
    LANE_USED = 1 << 24,
    SHARPNESS_USED = 1 << 25,
    SIDE_USED = 1 << 26,
    ROAD_USED = 1 << 28,
    PHRASES_USED = 1 << 29,
    TARGET_USED = 1 << 30
};

struct SSpeechRoad;

struct SSpeechParameters {
    unsigned int m_targetKind;
    int m_road[61];
    int m_turnSide;
    unsigned int m_turnSharpness;
    short m_lane;
    short m_count;
    int m_260;
    int m_unit;
    unsigned int m_distance;
    int m_272[7];
    unsigned int m_used;
    unsigned short m_phrases;
};

const SSpeechRoad *roadOf(SSpeechParameters *parameters) __asm__("FUN_082ac480");
unsigned int targetKindOf(SSpeechParameters *parameters) __asm__("FUN_082ac758");
int turnSide(SSpeechParameters *parameters) __asm__("FUN_082ac8d4");
unsigned int turnSharpness(SSpeechParameters *parameters) __asm__("FUN_082ac8f8");
int laneOf(SSpeechParameters *parameters) __asm__("FUN_082ac91c");
int countOf(SSpeechParameters *parameters) __asm__("FUN_082ac940");
int unitOf(SSpeechParameters *parameters) __asm__("FUN_082ac964");
unsigned int distanceOf(SSpeechParameters *parameters) __asm__("FUN_082ac9c0");
unsigned int phrasesOf(SSpeechParameters *parameters) __asm__("FUN_082ac9e4");

const SSpeechRoad *roadOf(SSpeechParameters *parameters)
{
    if (!parameters)
        return 0;
    parameters->m_used |= ROAD_USED;
    return (const SSpeechRoad *)parameters->m_road;
}

unsigned int targetKindOf(SSpeechParameters *parameters)
{
    if (!parameters)
        return 0;
    parameters->m_used |= TARGET_USED;
    return parameters->m_targetKind;
}

int turnSide(SSpeechParameters *parameters)
{
    parameters->m_used |= SIDE_USED;
    return parameters->m_turnSide;
}

unsigned int turnSharpness(SSpeechParameters *parameters)
{
    parameters->m_used |= SHARPNESS_USED;
    return parameters->m_turnSharpness;
}

int laneOf(SSpeechParameters *parameters)
{
    parameters->m_used |= LANE_USED;
    return parameters->m_lane;
}

int countOf(SSpeechParameters *parameters)
{
    parameters->m_used |= COUNT_USED;
    return parameters->m_count;
}

int unitOf(SSpeechParameters *parameters)
{
    parameters->m_used |= UNIT_USED;
    return parameters->m_unit;
}

unsigned int distanceOf(SSpeechParameters *parameters)
{
    parameters->m_used |= DISTANCE_USED;
    return parameters->m_distance;
}

unsigned int phrasesOf(SSpeechParameters *parameters)
{
    if (parameters)
        parameters->m_used |= PHRASES_USED;
    return parameters->m_phrases;
}
