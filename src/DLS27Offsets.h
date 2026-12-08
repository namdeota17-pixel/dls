#pragma once
#include <stdint.h>

namespace DLS27 {
    constexpr uint64_t UNSET_RVA = 0xFFFFFFFFFFFFFFFFULL;

    // Match State & Timer
    constexpr uint64_t RVA_IN_MATCH_FLAG       = 0x21828d4;
    constexpr uint64_t RVA_MATCH_PLAY_STATE    = 0x2182714;
    constexpr uint64_t RVA_HALF_TIMER_TICKS    = 0x218433c;
    constexpr uint64_t RVA_SUBTICK_ACCUM       = 0x2184348;
    constexpr uint64_t RVA_STOPPAGE_TICKS      = 0x218434c;
    constexpr uint64_t RVA_HALF_INDEX          = 0x2184364;
    constexpr uint64_t RVA_END_HALF_TRIGGER    = 0x2184365;

    // Players & Stamina
    constexpr uint64_t RVA_PLAYER_PTR_ARRAY    = 0x2153dd0;
    constexpr uint64_t OFF_PLAYER_STAMINA      = 0x924;
    constexpr int32_t  STAMINA_MAX             = 0x927c;
    constexpr int32_t  STAMINA_MIN             = 0x47c7;

    // Score & Checksum
    constexpr uint64_t RVA_SCORE_HOME_ENC      = 0x21828c8;
    constexpr uint64_t RVA_SCORE_AWAY_ENC      = 0x21828c9;
    constexpr uint64_t RVA_SCORE_XOR_KEY       = 0x21828ca;
    constexpr uint64_t RVA_SCORE_CHECKSUM      = 0x21828cb;
    constexpr uint64_t RVA_CHECKSUM_SEED_A     = 0x215d3f0;
    constexpr uint64_t RVA_CHECKSUM_SEED_B     = 0x2161618;

    // Pending verification
    constexpr uint64_t OFF_PLAYER_POS_XYZ      = UNSET_RVA;
    constexpr uint64_t RVA_BALL_OBJECT_PTR     = UNSET_RVA;
    constexpr uint64_t RVA_BAN_RESET_FUNC      = UNSET_RVA;
}
