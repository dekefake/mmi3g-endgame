/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "audiopp.h"

int audiopp_getParamId(const char *name)
{
    int id = 9;

    if (StarRec_PAL_strncmp(name, "AUDIOPP_PARAM_IDLE_TC", StarRec_PAL_strlen("AUDIOPP_PARAM_IDLE_TC")) == 0)
        id = 0;
    else if (StarRec_PAL_strncmp(name, "AUDIOPP_PARAM_SEND_TC", StarRec_PAL_strlen("AUDIOPP_PARAM_SEND_TC")) == 0)
        id = 1;
    else if (StarRec_PAL_strncmp(name, "AUDIOPP_PARAM_SEND_ADJ", StarRec_PAL_strlen("AUDIOPP_PARAM_SEND_ADJ")) == 0)
        id = 2;
    else if (StarRec_PAL_strncmp(name, "AUDIOPP_PARAM_SND_MULT", StarRec_PAL_strlen("AUDIOPP_PARAM_SND_MULT")) == 0)
        id = 3;
    else if (StarRec_PAL_strncmp(name, "AUDIOPP_PARAM_SNDGAIN", StarRec_PAL_strlen("AUDIOPP_PARAM_SNDGAIN")) == 0)
        id = 4;
    else if (StarRec_PAL_strncmp(name, "AUDIOPP_PARAM_REFGAIN", StarRec_PAL_strlen("AUDIOPP_PARAM_REFGAIN")) == 0)
        id = 5;
    else if (StarRec_PAL_strncmp(name, "AUDIOPP_PARAM_OMS_AGGRES", StarRec_PAL_strlen("AUDIOPP_PARAM_OMS_AGGRES")) == 0)
        id = 6;
    else if (StarRec_PAL_strncmp(name, "AUDIOPP_PARAM_DELAY_BUFF", StarRec_PAL_strlen("AUDIOPP_PARAM_DELAY_BUFF")) == 0)
        id = 7;
    else if (StarRec_PAL_strncmp(name, "AUDIOPP_PARAM_DBTBL0", StarRec_PAL_strlen("AUDIOPP_PARAM_DBTBL0")) == 0)
        id = 8;
    return id;
}
