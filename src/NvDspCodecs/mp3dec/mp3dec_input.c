typedef struct {
    char unknown_0[96];
    const unsigned char *input;
    int unknown_64;
    int input_left;
    int input_position;
    int input_size;
    int input_consumed;
} Mp3DecInputState;

void mp3dec_set_input(Mp3DecInputState *state, const unsigned char *input, int size)
{
    state->input = input;
    state->input_left = size;
    state->input_size = size;
    state->input_consumed = 0;
    state->input_position = 0;
}
