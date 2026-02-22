#include QMK_KEYBOARD_H
#include "version.h"
#include "sendstring_swedish.h"
#define MOON_LED_LEVEL LED_LEVEL
#ifndef ZSA_SAFE_RANGE
#define ZSA_SAFE_RANGE SAFE_RANGE
#endif

enum custom_keycodes {
  RGB_SLD = ZSA_SAFE_RANGE,
  HSV_125_255_255,
  HSV_0_0_255,
  SS_TQU,
  SS_TDQU,
  SS_DCOL,
  SS_ESQU,
  SS_TGRV,
};

enum layers {
  _bas = 0,
  _swe,
  _num,
  _sym,
  _one,
  _gam,
  _sys,
};

const key_override_t quote_override = ko_make_basic(MOD_MASK_SHIFT, SE_QUOT, SE_DQUO);
const key_override_t *key_overrides[] = {
  &quote_override
};

#define HM_A MT(MOD_LALT, KC_A)
#define HM_S MT(MOD_LGUI, KC_S)
#define HM_D MT(MOD_LSFT, KC_D)
#define HM_F MT(MOD_LCTL, KC_F)
#define HM_J MT(MOD_LCTL, KC_J)
#define HM_K MT(MOD_LSFT, KC_K)
#define HM_L MT(MOD_LGUI, KC_L)
#define HM_MIN MT(MOD_LALT, SE_MINS)
#define OSM_LSFT OSM(MOD_LSFT)
#define LT_BSPC LT(_sym, KC_BSPC)
#define LT_SPC LT(_num, KC_SPACE)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [_bas] = LAYOUT_moonlander(
    _______, _______, _______, _______, _______, _______, _______, /***/ _______, _______, _______, _______, _______, _______, _______,
    _______, KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    _______, /***/ _______, KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    _______,
    _______, HM_A,    HM_S,    HM_D,    HM_F,    KC_G,    _______, /***/ _______, KC_H,    HM_J,    HM_K,    HM_L,    HM_MIN,  _______,
    _______, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,             /***/          KC_N,    KC_M,    KC_COMMA,KC_DOT,  SE_QUOT, _______,
    _______, _______, _______, OSM_LSFT,LT_BSPC,          TO(_bas),/***/ KC_PSCR,          LT_SPC,  KC_TAB,  _______, _______, _______,
    KC_ESC,  TT(_swe),TG(_one),                                    /***/                                     TG(_gam),TT(_sys),KC_ENTER
    ),
  [_swe] = LAYOUT_moonlander(
    _______, _______, _______, _______, _______, _______, _______, /***/ _______, _______, _______, _______, _______, _______, _______,
    _______, _______, _______, _______, _______, _______, _______, /***/ _______, _______, _______, _______, _______, _______, SE_ARNG,
    _______, _______, _______, _______, _______, _______, _______, /***/ _______, _______, _______, _______, _______, SE_ODIA, SE_ADIA,
    _______, _______, _______, _______, _______, _______,          /***/          _______, _______, _______, _______, _______, _______,
    _______, _______, _______, _______, _______,          _______, /***/ _______,          _______, _______, _______, _______, _______,
    _______, _______, _______,                                     /***/                                     _______, _______, _______
    ),
  //TODO: format the rest
  [_num] = LAYOUT_moonlander(
    _______,         KC_F1,          KC_F2,          KC_F3,          KC_F4,          KC_F5,          KC_F11,                                 KC_F12, KC_F6,          KC_F7,          KC_F8,          KC_F9,          KC_F10,         _______,
    _______, LCTL(KC_X),     KC_7,           KC_8,           KC_9,           SE_DQUO,        _______,                                 _______, KC_HOME,        KC_PGDN,        KC_PAGE_UP,     KC_END,         _______, _______,
    _______, LCTL(KC_C),     KC_4,           KC_5,           KC_6,           KC_COMMA,       _______,                                                                 _______, KC_LEFT,        KC_DOWN,        KC_UP,          KC_RIGHT,       _______, _______,
    _______, LCTL(KC_V),     KC_1,           KC_2,           KC_3,           KC_DOT,                                         _______, SE_PLUS,        SE_ASTR,        SE_MINS,        SE_SLSH,        _______,
    _______, _______, _______, CW_TOGG,        KC_0,      _______,                                                                                                 _______, _______, _______, _______, _______, _______,
    KC_DELETE,           _______, _______,                 _______, _______, _______
    ),
  [_sym] = LAYOUT_moonlander(
    _______, _______, _______, _______, _______, _______, _______, /***/ _______, _______, _______, _______, _______, _______, _______,
    _______, SE_BSLS, SE_LBRC, SE_RBRC, KC_EXLM, SE_CIRC, _______, /***/ _______, SE_DLR,  SE_QUES, SE_LABK, SE_RABK, SE_SLSH, _______,
    _______, SE_EQL,  SE_LPRN, SE_RPRN, SE_PLUS, KC_HASH, _______, /***/ _______, KC_PERC, SE_ASTR, SE_LCBR, SE_RCBR, SE_MINS, _______,
    _______, SS_ESQU, SE_GRV,  SE_ACUT, SE_AMPR, SE_AT,            /***/          SE_TILD, SE_PIPE, SS_TDQU, SS_DCOL, SS_TQU,  _______,
    _______, _______, _______, _______, _______,          _______, /***/ _______,          SS_TGRV, KC_INS,  _______, _______, _______,
    _______, _______, _______,                                     /***/                                     _______, _______, _______
    ),
  //TODO: format the rest
  [_one] = LAYOUT_moonlander(
    _______, _______, _______, _______, _______, _______, _______,                                 _______, _______, _______, _______, _______, _______, _______,
    _______, KC_Q,           KC_F,           KC_UP,          KC_I,           KC_Y,           _______,                                 _______, _______, _______, _______, _______, _______, _______,
    _______, KC_O,           KC_LEFT,        KC_DOWN,        KC_RIGHT,       KC_N,           _______,                                                                 _______, _______, _______, _______, _______, _______, _______,
    _______, KC_Z,           KC_X,           KC_C,           KC_D,           KC_P,                                           _______, _______, _______, _______, _______, _______,
    _______, _______, _______, KC_TAB,         KC_SPACE,       _______,                                                                                                 _______, _______, _______, _______, _______, _______,
    KC_ESCAPE,      _______, _______,                 _______, _______, _______
    ),
  [_gam] = LAYOUT_moonlander(
    _______, _______, _______, _______, _______, _______, _______,                                 _______, _______, _______, _______, _______, _______, _______,
    KC_TAB,         _______, KC_W,           _______, _______, _______, _______,                                 _______, _______, _______, KC_UP,          _______, _______, KC_TAB,
    KC_LEFT_SHIFT,  KC_A,           KC_S,           KC_D,           KC_F,           _______, _______,                                                                 _______, _______, KC_LEFT,        KC_DOWN,        KC_RIGHT,       KC_I,           KC_LEFT_SHIFT,
    KC_LEFT_ALT,    _______, _______, _______, _______, _______,                                 _______, _______, KC_J,           KC_K,           KC_L,           KC_LEFT_ALT,
    _______, _______, _______, KC_LEFT_CTRL,   KC_SPACE,       _______,                                                                                                 _______, KC_SPACE,       KC_LEFT_CTRL,   _______, _______, _______,
    KC_ESCAPE,      _______, _______,                 _______, _______, KC_ENTER
    ),
  [_sys] = LAYOUT_moonlander(
    _______, _______, _______, _______, _______, _______, _______,                                 _______, _______, _______, _______, _______, _______, _______,
    _______, RGB_HUI,        RGB_SAI,        RGB_SPI,        RGB_VAI,        HSV_125_255_255,_______,                                 _______, KC_BRIGHTNESS_UP,KC_AUDIO_VOL_DOWN,KC_AUDIO_MUTE,  KC_AUDIO_VOL_UP,_______, _______,
    _______, RGB_HUD,        RGB_SAD,        RGB_SPD,        RGB_VAD,        HSV_0_0_255,    _______,                                                                 _______, KC_BRIGHTNESS_DOWN,KC_MEDIA_PREV_TRACK,KC_MEDIA_PLAY_PAUSE,KC_MEDIA_NEXT_TRACK,_______, _______,
    _______, MAGIC_TOGGLE_NKRO,RGB_SLD,        RGB_MODE_FORWARD,TOGGLE_LAYER_COLOR,RGB_TOG,                                        _______, KC_CAPS,        KC_SCRL,        KC_NUM,         _______, _______,
    _______, _______, _______, _______, _______, _______,                                                                                                 QK_BOOT,        _______, _______, _______, _______, _______,
    _______, _______, _______,                 _______, _______, _______
    ),
};

const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM = LAYOUT(
  'L', 'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 'R',
  'L', 'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 'R',
  'L', 'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 'R',
  'L', 'L', 'L', 'L', 'L', 'L',           'R', 'R', 'R', 'R', 'R', 'R',
  'L', 'L', 'L', '*', '*',      '*', '*',      '*', '*', 'R', 'R', 'R',
  '*', '*', '*',                                         '*', '*', '*'
  );




extern rgb_config_t rgb_matrix_config;

RGB hsv_to_rgb_with_value(HSV hsv) {
  RGB rgb = hsv_to_rgb( hsv );
  float f = (float)rgb_matrix_config.hsv.v / UINT8_MAX;
  return (RGB){ f * rgb.r, f * rgb.g, f * rgb.b };
}

void keyboard_post_init_user(void) {
  rgb_matrix_enable();
}

#define ____ {0,0,0}
#define WHIT {0,0,255}
#define BLUE {170,255,255}
#define YELL {41,255,255}
#define GREN {81,255,255}
#define REDD {0,255,255}
#define HOTP {236,150,255}
#define CYAN {131,249,226}
#define LAYOUT_moonlander_color(                                        \
  k00, k01, k02, k03, k04, k05, k06,   k60, k61, k62, k63, k64, k65, k66, \
  k10, k11, k12, k13, k14, k15, k16,   k70, k71, k72, k73, k74, k75, k76, \
  k20, k21, k22, k23, k24, k25, k26,   k80, k81, k82, k83, k84, k85, k86, \
  k30, k31, k32, k33, k34, k35,             k91, k92, k93, k94, k95, k96, \
  k40, k41, k42, k43, k44,      k53,   kb3,      ka2, ka3, ka4, ka5, ka6, \
  k50, k51, k52,   kb4, kb5, kb6                                        \
  )                                                                     \
  {                                                                     \
    k00, k10, k20, k30, k40,                                            \
      k01, k11, k21, k31, k41,                                          \
      k02, k12, k22, k32, k42,                                          \
      k03, k13, k23, k33, k43,                                          \
      k04, k14, k24, k34, k44,                                          \
      k05, k15, k25, k35,                                               \
      k06, k16, k26,                                                    \
      k50, k51, k52, k53,                                               \
      k66, k76, k86, k96, ka6,                                          \
      k65, k75, k85, k95, ka5,                                          \
      k64, k74, k84, k94, ka4,                                          \
      k63, k73, k83, k93, ka3,                                          \
      k62, k72, k82, k92, ka2,                                          \
      k61, k71, k81, k91,                                               \
      k60, k70, k80,                                                    \
      kb6, kb5, kb4, kb3                                                \
      }

const uint8_t PROGMEM ledmap[][RGB_MATRIX_LED_COUNT][3] = {
  [_swe] = LAYOUT_moonlander_color(
    YELL, YELL, YELL, YELL, YELL, YELL, YELL,    BLUE, BLUE, BLUE, BLUE, BLUE, BLUE, BLUE,
    YELL, YELL, YELL, YELL, YELL, YELL, YELL,    BLUE, BLUE, BLUE, BLUE, BLUE, BLUE, BLUE,
    YELL, YELL, YELL, YELL, YELL, YELL, YELL,    BLUE, BLUE, BLUE, BLUE, BLUE, BLUE, BLUE,
    YELL, YELL, YELL, YELL, YELL, YELL,                BLUE, BLUE, BLUE, BLUE, BLUE, BLUE,
    YELL, YELL, YELL, YELL, YELL,       YELL,    BLUE,       BLUE, BLUE, BLUE, BLUE, BLUE,
    YELL, YELL, YELL,                                                    BLUE, BLUE, BLUE
    ),
  [_one] = LAYOUT_moonlander_color(
    GREN, GREN, GREN, GREN, GREN, GREN, GREN,    ____, ____, ____, ____, ____, ____, ____,
    GREN, GREN, GREN, GREN, GREN, GREN, GREN,    ____, ____, ____, ____, ____, ____, ____,
    GREN, GREN, GREN, GREN, GREN, GREN, GREN,    ____, ____, ____, ____, ____, ____, ____,
    GREN, GREN, GREN, GREN, GREN, GREN,                ____, ____, ____, ____, ____, ____,
    GREN, GREN, GREN, GREN, GREN,       GREN,    ____,       ____, ____, ____, ____, ____,
    GREN, GREN, GREN,                                                    ____, ____, ____
    ),
  [_gam] = LAYOUT_moonlander_color(
    HOTP, HOTP, HOTP, HOTP, HOTP, HOTP, HOTP,    HOTP, HOTP, HOTP, HOTP, HOTP, HOTP, HOTP,
    HOTP, HOTP, CYAN, HOTP, HOTP, HOTP, HOTP,    HOTP, HOTP, HOTP, CYAN, HOTP, HOTP, HOTP,
    HOTP, CYAN, CYAN, CYAN, HOTP, HOTP, HOTP,    HOTP, HOTP, CYAN, CYAN, CYAN, HOTP, HOTP,
    HOTP, HOTP, HOTP, HOTP, HOTP, HOTP,                HOTP, HOTP, HOTP, HOTP, HOTP, HOTP,
    HOTP, HOTP, HOTP, HOTP, HOTP,       HOTP,    HOTP,       HOTP, HOTP, HOTP, HOTP, HOTP,
    HOTP, HOTP, HOTP,                                                    HOTP, HOTP, HOTP
    ),
  [_sys] = LAYOUT_moonlander_color(
    REDD, REDD, REDD, REDD, REDD, REDD, REDD,    REDD, REDD, REDD, REDD, REDD, REDD, REDD,
    REDD, REDD, REDD, REDD, REDD, REDD, REDD,    REDD, REDD, REDD, REDD, REDD, REDD, REDD,
    REDD, REDD, REDD, REDD, REDD, REDD, REDD,    REDD, REDD, REDD, REDD, REDD, REDD, REDD,
    REDD, REDD, REDD, REDD, REDD, REDD,                REDD, REDD, REDD, REDD, REDD, REDD,
    REDD, REDD, REDD, REDD, REDD,       REDD,    REDD,       REDD, REDD, REDD, REDD, REDD,
    REDD, REDD, REDD,                                                    REDD, REDD, REDD
    ),
};

void set_layer_color(int layer) {
  for (int i = 0; i < RGB_MATRIX_LED_COUNT; i++) {
    HSV hsv = {
      .h = pgm_read_byte(&ledmap[layer][i][0]),
      .s = pgm_read_byte(&ledmap[layer][i][1]),
      .v = pgm_read_byte(&ledmap[layer][i][2]),
    };
    if (!hsv.h && !hsv.s && !hsv.v) {
      rgb_matrix_set_color( i, 0, 0, 0 );
    } else {
      RGB rgb = hsv_to_rgb_with_value(hsv);
      rgb_matrix_set_color(i, rgb.r, rgb.g, rgb.b);
    }
  }
}

bool rgb_matrix_indicators_user(void) {
  if (rawhid_state.rgb_control) {
    return false;
  }
  if (!keyboard_config.disable_layer_led) {
    switch (biton32(layer_state)) {
    case _swe:
      set_layer_color(_swe);
      break;
    case _one:
      set_layer_color(_one);
      break;
    case _gam:
      set_layer_color(_gam);
      break;
    case _sys:
      set_layer_color(_sys);
      break;
    default:
      if (rgb_matrix_get_flags() == LED_FLAG_NONE) {
        rgb_matrix_set_color_all(0, 0, 0);
      }
    }
  } else {
    if (rgb_matrix_get_flags() == LED_FLAG_NONE) {
      rgb_matrix_set_color_all(0, 0, 0);
    }
  }

  return true;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  switch (keycode) {
  case QK_MODS ... QK_MODS_MAX:
    // Mouse and consumer keys (volume, media) with modifiers work inconsistently across operating systems,
    // this makes sure that modifiers are always applied to the key that was pressed.
    if (IS_CONSUMER_KEYCODE(QK_MODS_GET_BASIC_KEYCODE(keycode))) {
      if (record->event.pressed) {
        add_mods(QK_MODS_GET_MODS(keycode));
        send_keyboard_report();
        wait_ms(2);
        register_code(QK_MODS_GET_BASIC_KEYCODE(keycode));
        return false;
      } else {
        wait_ms(2);
        del_mods(QK_MODS_GET_MODS(keycode));
      }
    }
    break;

  case RGB_SLD:
    if (rawhid_state.rgb_control) {
      return false;
    }
    if (record->event.pressed) {
      rgblight_mode(1);
    }
    return false;
  case HSV_125_255_255:
    if (rawhid_state.rgb_control) {
      return false;
    }
    if (record->event.pressed) {
      rgblight_mode(1);
      rgblight_sethsv(125,255,255);
    }
    return false;
  case HSV_0_0_255:
    if (rawhid_state.rgb_control) {
      return false;
    }
    if (record->event.pressed) {
      rgblight_mode(1);
      rgblight_sethsv(0,0,255);
    }
    return false;
  case SS_TQU:
    if (record->event.pressed) {
      SEND_STRING("'''");
    }
    return false;
  case SS_TDQU:
    if (record->event.pressed) {
      SEND_STRING("\"\"\"");
    }
    return false;
  case SS_DCOL:
    if (record->event.pressed) {
      SEND_STRING("::");
    }
    return false;
  case SS_ESQU:
    if (record->event.pressed) {
      SEND_STRING("\\\"");
    }
    return false;
  case SS_TGRV:
    if (record->event.pressed) {
      //NOTE: using a string directly also sent spaces since qmk assumes backtick is a
      //dead key on a swedish layout, which it normally is, but I use a layout without
      //dead keys.
      SEND_STRING(SS_DOWN(X_LSFT) SS_TAP(X_EQL) SS_TAP(X_EQL) SS_TAP(X_EQL) SS_UP(X_LSFT));
    }
    return false;
  }
  return true;
}

bool caps_word_press_user(uint16_t keycode) {
  switch (keycode) {
    // Keycodes that continue Caps Word, with shift applied.
  case KC_A ... KC_Z:
  case KC_MINS:
  case SE_MINS:
    add_weak_mods(MOD_BIT(KC_LSFT));  // Apply shift to next key.
    return true;

    // Keycodes that continue Caps Word, without shifting.
  case KC_1 ... KC_0:
  case KC_BSPC:
  case KC_DEL:
  case KC_UNDS:
  case SE_UNDS:
    return true;

  default:
    return false;  // Deactivate Caps Word.
  }
}

#define CAPS_LOCK_LED STATUS_LED_6
#define CAPS_WORD_LED STATUS_LED_5
#define SCROLL_LOCK_LED STATUS_LED_4
#define NUM_LOCK_LED STATUS_LED_3
#define TOG_2_LAYER_LED STATUS_LED_2
#define TOG_1_LAYER_LED STATUS_LED_1

layer_state_t layer_state_set_user(layer_state_t state) {
  if (keyboard_config.led_level) {
    int num_active = 0;
    num_active += IS_LAYER_ON_STATE(state, _gam) ? 1 : 0;
    num_active += IS_LAYER_ON_STATE(state, _one) ? 1 : 0;
    num_active += IS_LAYER_ON_STATE(state, _sys) ? 1 : 0;
    num_active += IS_LAYER_ON_STATE(state, _swe) ? 1 : 0;

    num_active &= 0b11;
    TOG_1_LAYER_LED((num_active & 0b01) != 0);
    TOG_2_LAYER_LED((num_active & 0b10) != 0);
  }
  return state;
}

void caps_word_set_user(bool active) {
  CAPS_WORD_LED(active);
}

bool led_update_user(led_t led_state) {
  CAPS_LOCK_LED(led_state.caps_lock);
  SCROLL_LOCK_LED(led_state.scroll_lock);
  NUM_LOCK_LED(led_state.num_lock);
  return true;
}
