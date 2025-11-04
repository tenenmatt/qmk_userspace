#pragma once

// tap-hold configurations
#define TAPPING_TERM 220
#define FLOW_TAP_TERM 150
#define CHORDAL_HOLD

// RGBLIGHT_ANIMATIONS is deprecated, remove according to `qmk info`
// #define RGBLIGHT_ANIMATIONS
#define RGBLIGHT_SPLIT
#define RGBLIGHT_DEFAULT_HUE 180
#define RGBLIGHT_DEFAULT_MODE RGBLIGHT_MODE_BREATHING

#define SPLIT_LED_STATE_ENABLE
#define SPLIT_LAYER_STATE_ENABLE
#define SPLIT_TRANSPORT_MIRROR

// set bootmagic key for right side (top right)
#define BOOTMAGIC_ROW_RIGHT 4
#define BOOTMAGIC_COLUMN_RIGHT 4

// caps-word with double-shift
#define DOUBLE_TAP_SHIFT_TURNS_ON_CAPS_WORD

#define ONESHOT_TIMEOUT 5000
