#include "mpeg2_decoder.h"


void mpeg2_start_sequence(Mpeg2Decoder *decoder)
{
    Mpeg2BufferManager *manager = decoder->buffers;
    Mpeg2DecodeSlot *decode = manager->object->state->decode;
    Mpeg2FrameSlot *display = manager->object->state->display;
    Mpeg2BufferStatus status;

    manager->functions->algControl(manager, 2, &status);
    decoder->forward = display->frame;
    decoder->forward->picture.info.index = display->index;
    decoder->forward->picture.info.unknown_18 = -1;
    decoder->forward_planes->luma = decoder->forward->picture.planes.luma;
    decoder->forward_planes->cb = decoder->forward->picture.planes.cb;
    decoder->forward_planes->cr = decoder->forward->picture.planes.cr;
    decode->index = decoder->forward->picture.info.index;
    decode->last = 0;
    manager->functions->algControl(manager, 7, &status);
    manager->functions->algControl(manager, 2, &status);
    decoder->backward = display->frame;
    decoder->backward->picture.info.index = display->index;
    decoder->backward->picture.info.unknown_18 = -1;
    decoder->backward_planes->luma = decoder->backward->picture.planes.luma;
    decoder->backward_planes->cb = decoder->backward->picture.planes.cb;
    decoder->backward_planes->cr = decoder->backward->picture.planes.cr;
    decode->index = decoder->backward->picture.info.index;
    decode->last = 0;
    manager->functions->algControl(manager, 7, &status);
}

void mpeg2_start_picture(Mpeg2Decoder *decoder, int start)
{
    Mpeg2BufferManager *manager = decoder->buffers;
    Mpeg2DecodeSlot *decode = manager->object->state->decode;
    Mpeg2FrameSlot *display = manager->object->state->display;
    Mpeg2BufferStatus status;
    Mpeg2Picture *picture;

    if (decoder->picture_coding_type == I_PICTURE || decoder->picture_coding_type == P_PICTURE) {
        if (decoder->display_state == 3) {
            if (decoder->forward && decoder->forward->picture.info.index != -1) {
                decode->index = decoder->forward->picture.info.index;
                manager->functions->algControl(manager, 6, &status);
                if (display->state == 0 || display->state == 1) {
                    if (display->state != 1) {
                        decode->last = 0;
                        manager->functions->algControl(manager, 7, &status);
                    }
                    manager->functions->algControl(manager, 4, &status);
                    decoder->forward->picture.info.index = -1;
                }
            }
            decoder->forward = decoder->backward;
            decoder->display_state = 1;
            decoder->forward_planes->luma = decoder->forward->picture.planes.luma;
            decoder->forward_planes->cb = decoder->forward->picture.planes.cb;
            decoder->forward_planes->cr = decoder->forward->picture.planes.cr;
        } else if (decoder->display_state == 1) {
            if (decoder->forward && decoder->forward->picture.info.index != -1) {
                decode->index = decoder->forward->picture.info.index;
                manager->functions->algControl(manager, 6, &status);
                if (display->state == 0 || display->state == 1) {
                    if (display->state != 1) {
                        decode->last = 0;
                        manager->functions->algControl(manager, 7, &status);
                    }
                    manager->functions->algControl(manager, 4, &status);
                    decoder->forward->picture.info.index = -1;
                }
            }
            decoder->forward = decoder->current;
            decoder->forward_planes->luma = decoder->forward->picture.planes.luma;
            decoder->forward_planes->cb = decoder->forward->picture.planes.cb;
            decoder->forward_planes->cr = decoder->forward->picture.planes.cr;
        }
    } else if (decoder->display_state == 1) {
        decoder->backward = decoder->current;
        decoder->display_state = 3;
        decoder->backward_planes->luma = decoder->backward->picture.planes.luma;
        decoder->backward_planes->cb = decoder->backward->picture.planes.cb;
        decoder->backward_planes->cr = decoder->backward->picture.planes.cr;
    }
    if (start == 1) {
        manager->functions->algControl(manager, 2, &status);
        decoder->current = display->frame;
        picture = &decoder->current->picture;
        decoder->current->picture.info.index = display->index;
        picture->info.unknown_18 = (unsigned char)display->index;
        picture->info.unknown_30 = decoder->display_height;
        picture->info.unknown_2c = decoder->display_width;
        picture->info.display_width = decoder->display_width;
        picture->info.display_height = decoder->display_height;
        picture->info.unknown_18 = decoder->current->picture.info.index;
        picture->info.picture_coding_type = decoder->picture_coding_type;
        picture->info.interlaced = !decoder->progressive_frame;
        picture->info.output_limit = decoder->output_limit;
        picture->info.unknown_28 = decoder->unknown_958;
        picture->info.corrupt = 0;
        picture->info.fields = 0;
        if (decoder->picture_structure == FRAME_PICTURE) {
            picture->info.top_field_first = decoder->top_field_first;
            picture->info.repeat_first_field = decoder->repeat_first_field;
        } else {
            picture->info.top_field_first = decoder->picture_structure == TOP_FIELD;
            picture->info.repeat_first_field = 0;
        }
        decoder->current_planes->luma = picture->planes.luma;
        decoder->current_planes->cb = picture->planes.cb;
        decoder->current_planes->cr = picture->planes.cr;
    }
}

void mpeg2_output_frame(Mpeg2BufferManager *manager, Mpeg2Frame *current, Mpeg2Frame *reference, unsigned char picture_coding_type,
                        unsigned char *display_state, unsigned short width, unsigned short height)
{
    Mpeg2PictureInfo *info = &current->picture.info;
    unsigned char last = 0;
    Mpeg2BufferStatus status;
    Mpeg2DecodeSlot *decode;
    Mpeg2FrameSlot *display;

    if (picture_coding_type != D_PICTURE && picture_coding_type != B_PICTURE) {
        if (*display_state == 1 || *display_state == 3) {
            info = &reference->picture.info;
            last = 1;
        } else if (*display_state == 16) {
            *display_state = 1;
            return;
        }
    }
    if (info->index != -1 && info->unknown_18 != -1) {
        decode = manager->object->state->decode;
        display = manager->object->state->display;
        decode->index = info->index;
        manager->functions->algControl(manager, 6, &status);
        if (display->state != 1) {
            decode->index = info->index;
            manager->functions->algControl(manager, 8, &status);
            decode->index = info->index;
            decode->last = last;
            manager->functions->algControl(manager, 7, &status);
        }
    }
}
