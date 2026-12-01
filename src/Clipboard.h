// Foundation Sunshine clipboard framing. No content parsing belongs in common-c.
#pragma once
#include <stdint.h>
#include <stdbool.h>
#include "Limelight.h"
static inline bool LiIsValidClipboardFrame(const unsigned char* data, int length) {
    if (!data || length < 10 || length > LI_MAX_CLIPBOARD_FRAME_SIZE ||
        data[0] != 1 || data[1] < 1 || data[1] > 5) return false;
    uint32_t size = (uint32_t)data[6] | ((uint32_t)data[7] << 8) |
                    ((uint32_t)data[8] << 16) | ((uint32_t)data[9] << 24);
    return size == (uint32_t)(length - 10);
}
