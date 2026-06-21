#pragma once

#include <cstdint>

extern thread_local bool c;                      /**< Carry flag. */
extern thread_local bool z;                      /**< Zero flag. */
extern thread_local bool n;                      /**< Negative flag. */
extern thread_local bool _storePPUEnabled;
extern thread_local bool _storeDataStorageEnabled;
extern thread_local bool _storeStackEnabled;
extern thread_local bool _storeSpriteBufferEnabled;  // $0200-$02FF OAM/sprite DMA staging buffer (render-only)
extern thread_local bool _storeScratchEnabled;       // per-frame collision-hitbox + max-velocity scratch RAM

extern inline void setZN(uint8_t value)
{
    z = (value == 0);
    n = (value & (1 << 7)) != 0;
}