/* Copyright (C) 2023 jonylee@hfd
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include QMK_KEYBOARD_H

// Layer Names
#define PROSE 3

// Home row mods — GACS on left, SCAG on right
// Left:  A=GUI  S=ALT  D=SFT  F=CTL
// Right: J=CTL  K=SFT  L=ALT  ;=GUI
#define HM_A    LCTL_T(KC_A)
#define HM_S    LGUI_T(KC_S)
#define HM_D    LALT_T(KC_D)
#define HM_F    LSFT_T(KC_F)
#define HM_J    RSFT_T(KC_J)
#define HM_K    RALT_T(KC_K)
#define HM_L    RGUI_T(KC_L)
#define HM_SCLN RCTL_T(KC_SCLN)

// Layer 1 home row — same mod order, number tap values
#define HM_1 LCTL_T(KC_1)
#define HM_2 LGUI_T(KC_2)
#define HM_3 LALT_T(KC_3)
#define HM_4 LSFT_T(KC_4)
#define HM_7 RSFT_T(KC_7)
#define HM_8 RALT_T(KC_8)
#define HM_9 RGUI_T(KC_9)
#define HM_0 RCTL_T(KC_0)

// Layer upper home row
#define HM_UJ RSFT_T(KC_MPLY)
#define HM_UK RALT_T(KC_MUTE)
#define HM_UL RGUI_T(KC_MNXT)
#define HM_USCL RCTL_T(KC_8)

// Prose Layer
#define PROSE_SPC LSFT_T(KC_SPC)
#define PROSE_OSM OSM(MOD_LSFT)

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [0] = LAYOUT_planck_mit(
        KC_TAB,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,     KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSPC,
        KC_ESC,    HM_A,    HM_S,    HM_D,    HM_F,    KC_G,     KC_H,    HM_J,    HM_K,    HM_L,    HM_SCLN, KC_ENT,
        KC_MINS,   KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,     KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_QUOT,
        TG(PROSE), KC_DEL,  XXXXXXX, XXXXXXX, TL_LOWR,     KC_SPC,        TL_UPPR, KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT
    ),

    [1] = LAYOUT_planck_mit(
        KC_GRV ,  CW_TOGG, KC_CAPS, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_MINS, KC_EQL , KC_BSLS, _______,
        _______,  HM_1,    HM_2,    HM_3,    HM_4,    KC_5,    KC_6,    HM_7,    HM_8,    HM_9,    HM_0,    _______,
        _______,  XXXXXXX, XXXXXXX, XXXXXXX, KC_LBRC, XXXXXXX, XXXXXXX, KC_RBRC, _______, _______, _______, _______,
        _______,  _______, _______, _______, _______,      _______,     _______, KC_HOME, KC_PGDN, KC_PGUP, KC_END
    ),

    [2] = LAYOUT_planck_mit(
        _______, _______, KC_F1  , KC_F2  , KC_F3  , _______, _______, KC_BRIU, KC_VOLU, _______, _______, _______,
        _______, _______, KC_F4  , KC_F5  , KC_F6  , _______, KC_MPRV, HM_UJ  , HM_UK  , HM_UL  , KC_RCTL, _______,
        _______, _______, KC_F7  , KC_F8  , KC_F9  , _______, _______, KC_BRID, KC_VOLD, _______, _______, _______,
        _______, _______, KC_F10 , KC_F11 , KC_F12 ,      _______,     _______, _______, _______, _______, _______
    ),
    [3] = LAYOUT_planck_mit(
        _______,   _______, _______, _______, _______, _______, _______, _______,   _______, _______, _______, _______,
        _______,   KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,      KC_K,    KC_L,    KC_SCLN, _______,
        _______,   _______, _______, _______, _______, _______, _______, _______,   _______, _______, _______, _______,
        TG(PROSE), _______, _______, _______, _______,     PROSE_SPC,    PROSE_OSM, _______, _______, _______, _______
    ),
};

#ifdef RGB_MATRIX_ENABLE

bool rgb_matrix_indicators_user(void) {
    if (layer_state_is(PROSE)) {
        // Amber/orange prose indicator
        rgb_matrix_set_color_all(255, 100, 0);
        return true;
    }

    return false;
}

#endif
// clang-format on
