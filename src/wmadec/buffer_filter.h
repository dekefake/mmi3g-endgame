#ifndef WMADEC_BUFFER_FILTER_H
#define WMADEC_BUFFER_FILTER_H

struct buffer_filter {
    float *coeffs;
    int first;
    int count;
    int *history;
    int history_count;
    int *zeros;
};

struct scale_delay {
    float scale;
    int delay;
    int *history;
    int *temp;
    int count;
};

void bufFiltZero(struct buffer_filter *filter);
void bufFiltFree(struct buffer_filter *filter);
int bufFiltInit(struct buffer_filter *filter, const double *coeffs, int first, int last);
int bufFilt(struct buffer_filter *filter, const int *input, int count, int *output, int *output_count);
int bufFiltFlush(struct buffer_filter *filter, int *output, int *output_count);

void bufScaleDelayZero(struct scale_delay *line);
void bufScaleDelayFree(struct scale_delay *line);
int bufScaleDelayInit(struct scale_delay *line, double scale, int delay);
int bufScaleDelay(struct scale_delay *line, int *data, int count, int *output_count);
int bufScaleDelayFlush(struct scale_delay *line, int *output, int *output_count);

#endif
