/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "drc.h"
#include "memory.h"

double drcBoostPeakChop(double rms, double desired_rms, double peak, double desired_peak)
{
    double chop = (peak - rms) - (desired_peak - desired_rms);

    return chop > 0.0 ? chop * 0.125 : 0.0;
}

void drcSetDefaultOptions(struct drc_options *options)
{
    memset(options, 0, sizeof(*options));
    options->state = 0;
    options->prepared = 0;
    options->normalize = 0;
    memset(options->content, 0, sizeof(options->content));
    options->use_window = 1;
    options->limit = -6.0;
    options->compress = 0;
    options->reserved40 = 0;
    options->reserved44 = 0;
    options->point_count = 0;
    options->points = NULL;
    options->reserved56 = 0;
    options->ratio = 1.0;
    options->release = 500.0;
    options->reserved76 = 0;
    options->reserved80 = 0;
    options->reserved84 = 0;
    options->smoothing = 0.5;
    options->window = 200.0;
    options->reserved104 = 0;
    options->knee_width = 2.0;
    options->reserved116 = 0;
    options->reserved120 = 0;
    options->use_tables = 1;
    options->reserved132 = 0;
}

void drcDataZero(struct drc_data *data)
{
    int i;

    data->type = data->valid = 0;
    memset(data->content, 0, sizeof(data->content));
    data->reserved24 = 0;
    data->sample_rate = 0;
    data->channels = 0;
    data->sample_width = 0;
    data->valid_bits = 0;
    data->player = NULL;
    data->integer_samples = 0;
}

void drcZero(struct drc *drc)
{
    memset(drc, 0, sizeof(*drc));
    memset(&drc->options, 0, sizeof(drc->options));
    drc->reserved136 = 0;
    drc->reserved140 = 0;
    drc->window_scale = 0.0;
    drc->reserved152 = 0;
    drc->reserved156 = 0;
    drc->levels[0] = 0;
    drc->levels[1] = 0;
    drc->levels[2] = 0;
    drc->levels[3] = 0;
    drc->levels[4] = 0;
    drc->levels[5] = 0;
    drc->levels[6] = 0;
    drc->levels[7] = 0;
    drc->levels[8] = 0;
    drc->levels[9] = 0;
    drc->window = NULL;
    drc->window_state = NULL;
    drc->gain = 0.0;
    drc->knee_slope = 0.0;
    drc->knee = 0.0;
    drc->reserved232 = 0;
    drc->reserved236 = 0;
    drc->reserved240 = 0;
    drc->reserved244 = 0;
    drc->reserved248 = 0;
    drc->reserved256 = 0;
    drc->reserved252 = 0;
    drc->reserved260 = 0;
    drc->reserved264 = 0;
    drc->reserved268 = 0;
    drc->reserved272 = 0;
    drc->channels = 0;
    drc->scale = NULL;
    drc->slope = NULL;
    drc->scale_memory = NULL;
    drc->slope_memory = NULL;
    drc->reserved296 = 0;
    drc->indexes = NULL;
    drc->reserved304 = 0;
    drc->reserved308 = 0;
    drc->reserved312 = 0;
    drc->reserved316 = 0;
    drc->reserved320 = 0;
    drc->peaks = NULL;
    drc->powers = NULL;
}

void drcFree(struct drc *drc)
{
    int i;

    if (!drc)
        return;
    if (drc->window)
        auFree(drc->window);
    if (drc->window_state)
        auFree(drc->window_state);
    for (i = 0; i < drc->channels; i++) {
        if (drc->scale_memory && drc->scale_memory[i])
            auFree(drc->scale_memory[i]);
        if (drc->slope_memory && drc->slope_memory[i])
            auFree(drc->slope_memory[i]);
    }
    if (drc->scale_memory)
        auFree(drc->scale_memory);
    if (drc->slope_memory)
        auFree(drc->slope_memory);
    if (drc->scale)
        auFree(drc->scale);
    if (drc->slope)
        auFree(drc->slope);
    if (drc->indexes)
        auFree(drc->indexes);
    if (drc->options.points)
        auFree(drc->options.points);
    if (drc->peaks)
        auFree(drc->peaks);
    if (drc->powers)
        auFree(drc->powers);
    drcZero(drc);
}
