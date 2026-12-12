// Keyboardio Atreus port of the tenenmatt Swoop layout
// (keyboards/bluebell/swoop/keymaps/tenenmatt).
//
// The Atreus has 44 keys vs. the Swoop's 36. Mapping:
//   - the 3x5 alpha block is identical
//   - the innermost 3 keys of each bottom row are the Swoop thumb keys
//   - the left bottom-row index key mirrors the right one as one-shot shift
//   - the "top" thumb keys (between the halves, one row up) are esc / caps-word
//   - the outer 3 keys of each bottom row are unassigned for now
#include QMK_KEYBOARD_H

#define I_NUM LT(NUM, KC_I)
#define X_NAV LT(NAV, KC_X)

// one-shot shift
#define ONE_SFT OSM(MOD_LSFT)

// bootloader: does nothing on tap, jumps to the bootloader when held past
// the tapping term (see process_record_user)
#define BOOT_HLD LT(0, KC_NO)

// homerow mods abbreviations
#define ALT_SCLN LALT_T(KC_SCLN)
#define GUI_Q LGUI_T(KC_Q)
#define SFT_J LSFT_T(KC_J)
#define CTL_K LCTL_T(KC_K)

#define CTL_M RCTL_T(KC_M)
#define SFT_W RSFT_T(KC_W)
#define GUI_V RGUI_T(KC_V)
#define ALT_Z LALT_T(KC_Z)

enum layers {
    BASE,
    RH,
    LH,
    NUM,
    NAV
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
/*
 * BASE
 * ,----------------------------------.                ,----------------------------------.
 * |  '   |   ,  |   .  |   P  |   Y  |                |   F  |   G  |   C  |   R  |   L  |
 * |------+------+------+------+------|                |------+------+------+------+------|
 * |  A   |   O  |   E  |   U  |I(NUM)|                |   D  |   H  |   T  |   N  |   S  |
 * |------+------+------+------+------+------.  ,------+------+------+------+------+------|
 * |;(opt)|Q(cmd)|J(sft)|K(ctl)|X(NAV)| esc  |  | cw   |   B  |M(ctl)|W(sft)|V(cmd)|Z(alt)|
 * |------+------+------+------+------+------|  |------+------+------+------+------+------|
 * |      |      |      | shft | tab  | l(rh)|  | l(lh)| Spc  | shft |      |      |      |
 * `-----------------------------------------'  `-----------------------------------------'
 */

[BASE] = LAYOUT(
  KC_QUOT,  KC_COMM, KC_DOT,  KC_P,    KC_Y,                         KC_F,    KC_G,    KC_C,    KC_R,    KC_L,
  KC_A,     KC_O,    KC_E,    KC_U,    I_NUM,                        KC_D,    KC_H,    KC_T,    KC_N,    KC_S,
  ALT_SCLN, GUI_Q,   SFT_J,   CTL_K,   X_NAV,   KC_ESC,    CW_TOGG,  KC_B,    CTL_M,   SFT_W,   GUI_V,   ALT_Z,
  XXXXXXX,  XXXXXXX, XXXXXXX, ONE_SFT, KC_TAB,  OSL(RH),   OSL(LH),  KC_SPC,  ONE_SFT, XXXXXXX, XXXXXXX, XXXXXXX
),

/*
 * RH
 * ,----------------------------------.                ,----------------------------------.
 * |      |      |dt_up |dt_dn |dt_pr |                |   ^  |   &  |   *  |   (  |   )  |
 * |------+------+------+------+------|                |------+------+------+------+------|
 * |      |      |      |      |      |                |   _  |   ?  |   +  |   {  |   }  |
 * |------+------+------+------+------+------.  ,------+------+------+------+------+------|
 * |      |      |      | esc  |      |      |  |      |   ~  |   "  |   |  |   [  |   ]  |
 * |------+------+------+------+------+------|  |------+------+------+------+------+------|
 * | BOOT |      |      |      |      |      |  |      | bspc |      |      |      |      |
 * `-----------------------------------------'  `-----------------------------------------'
 * BOOT: hold (don't tap) to enter the bootloader. Same physical key as the
 * plug-in bootmagic key and Keyboardio's own bootloader key, so
 * "bottom-left = boot" every way.
 * (the Swoop's RGB controls on the home row are dropped: the Atreus has no LEDs)
 */

[RH] = LAYOUT(
  _______, _______, DT_UP,   DT_DOWN, DT_PRNT,                     KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN,
  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                     KC_UNDS, KC_QUES, KC_PLUS, KC_LCBR, KC_RCBR,
  _______, _______, _______, KC_ESC,  _______, _______, _______,  KC_TILD, KC_DQUO, KC_PIPE, KC_LBRC, KC_RBRC,
  BOOT_HLD, _______, _______, _______, _______, _______, _______, KC_BSPC, _______, _______, _______, _______
),

/*
 * LH
 * ,----------------------------------.                ,----------------------------------.
 * |  !   |  @   |  #   |  $   |  %   |                |      |      |      |      |      |
 * |------+------+------+------+------|                |------+------+------+------+------|
 * |      |      |  =   |  /   |  -   |                |      |      |      |      |      |
 * |------+------+------+------+------+------.  ,------+------+------+------+------+------|
 * |      |      |  \   |  '   |  `   |      |  |      |      |      |      |      |      |
 * |------+------+------+------+------+------|  |------+------+------+------+------+------|
 * |      |      |      |      | ret  |      |  |      |      |      |      |      |      |
 * `-----------------------------------------'  `-----------------------------------------'
 */

[LH] = LAYOUT(
  KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_PERC,                     _______, _______, _______, _______, _______,
  XXXXXXX, XXXXXXX, KC_EQL,  KC_SLSH, KC_MINS,                     _______, _______, _______, _______, _______,
  XXXXXXX, XXXXXXX, KC_BSLS, KC_QUOT, KC_GRV,  _______, _______,  _______, _______, _______, _______, _______,
  _______, _______, _______, _______, KC_ENT,  _______, _______,  _______, _______, _______, _______, _______
),

/*
 * NUM
 * ,----------------------------------.                ,----------------------------------.
 * |      |      |      |      |      |                |      |   7  |   8  |   9  |      |
 * |------+------+------+------+------|                |------+------+------+------+------|
 * |      |      |      |      |      |                |      |   4  |   5  |   6  |      |
 * |------+------+------+------+------+------.  ,------+------+------+------+------+------|
 * |      |      |      |      |      |      |  |      |      |   1  |   2  |   3  |   0  |
 * |------+------+------+------+------+------|  |------+------+------+------+------+------|
 * |      |      |      |      |      |      |  |      |      |      |      |      |      |
 * `-----------------------------------------'  `-----------------------------------------'
 */

[NUM] = LAYOUT(
  _______, _______, _______, _______, _______,                     XXXXXXX, KC_P7,   KC_P8,   KC_P9,   XXXXXXX,
  _______, _______, _______, _______, _______,                     XXXXXXX, KC_P4,   KC_P5,   KC_P6,   XXXXXXX,
  _______, _______, _______, _______, _______, _______, _______,  XXXXXXX, KC_P1,   KC_P2,   KC_P3,   KC_P0,
  _______, _______, _______, _______, _______, _______, _______,  _______, _______, _______, _______, _______
),

/*
 * NAV
 * ,----------------------------------.                ,----------------------------------.
 * |      |      |      |      |      |                |      |      |      |      |      |
 * |------+------+------+------+------|                |------+------+------+------+------|
 * |      |      |      |      |      |                |      | left | down |  up  | right|
 * |------+------+------+------+------+------.  ,------+------+------+------+------+------|
 * |      |      |      |      |      |      |  |      |      | pgup | pgdn |      |      |
 * |------+------+------+------+------+------|  |------+------+------+------+------+------|
 * |      |      |      |      |      |      |  |      |      |      |      |      |      |
 * `-----------------------------------------'  `-----------------------------------------'
 */

[NAV] = LAYOUT(
  _______, _______, _______, _______, _______,                     XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  _______, _______, _______, _______, _______,                     XXXXXXX, KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT,
  _______, _______, _______, _______, _______, _______, _______,  XXXXXXX, KC_PGUP, KC_PGDN, XXXXXXX, XXXXXXX,
  _______, _______, _______, _______, _______, _______, _______,  _______, _______, _______, _______, _______
),
};

// Chordal Hold needs to know which hand each key belongs to. The Atreus is a
// unibody board, so spell it out: left 6 columns are 'L', right 6 are 'R'.
const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM = LAYOUT(
  'L', 'L', 'L', 'L', 'L',                'R', 'R', 'R', 'R', 'R',
  'L', 'L', 'L', 'L', 'L',                'R', 'R', 'R', 'R', 'R',
  'L', 'L', 'L', 'L', 'L', 'L',      'R', 'R', 'R', 'R', 'R', 'R',
  'L', 'L', 'L', 'L', 'L', 'L',      'R', 'R', 'R', 'R', 'R', 'R'
);

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case BOOT_HLD:
            // only act once the hold is decided; a tap is swallowed
            if (!record->tap.count && record->event.pressed) {
                reset_keyboard();
            }
            return false;
    }
    return true;
}
