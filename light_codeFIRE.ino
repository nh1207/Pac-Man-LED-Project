#include <FastLED.h>
#include <avr/pgmspace.h>

#define NUM_LEDS 256
#define DATA_PIN 12

CRGB leds[NUM_LEDS];

// ------------------------
// PATTERN ARRAYS IN PROGMEM
// ------------------------

// ------- PATTERN 1 -------
const uint16_t purpleLEDs[] PROGMEM = {
  240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t whiteLEDs[] PROGMEM = {211,179};
const uint16_t darkBlueLEDs[] PROGMEM = {212,180};

const uint16_t redLEDs[] PROGMEM = {
  210,205,178,172,171,170,169,168,
  200,201,202,203,204,205,
  182,181,178,210,213,214,
  236,235,234,233,232
};

// ------- PATTERN 2 -------
const uint16_t purple2LEDs[] PROGMEM = {
  240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t white2LEDs[] PROGMEM = {211,179,76,44};
const uint16_t darkBlue2LEDs[] PROGMEM = {212,180,75,43};

const uint16_t red2LEDs[] PROGMEM = {
  210,205,178,172,171,170,169,168,
  200,201,202,203,204,205,
  182,181,178,210,213,214,
  236,235,234,233,232
};

const uint16_t pink2LEDs[] PROGMEM = {
  77,50,45,83,51,19,84,52,20,
  85,74,53,42,21,86,73,54,41,22,
  87,55,23
};

// ------- PATTERN 3 -------
const uint16_t purple3LEDs[] PROGMEM = {
   240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t white3LEDs[] PROGMEM = {211,179,76,44,219,187};
const uint16_t darkBlue3LEDs[] PROGMEM = {212,180,75,43,220,188};

const uint16_t red3LEDs[] PROGMEM = {
  210,205,178,172,171,170,169,168,
  200,201,202,203,204,205,
  182,181,178,210,213,214,
  236,235,234,233,232
};

const uint16_t pink3LEDs[] PROGMEM = {
  77,50,45,83,51,19,84,52,20,
  85,74,53,42,21,86,73,54,41,22,
  87,55,23
};

// (fixed: removed invalid index 288)
const uint16_t orange3LEDs[] PROGMEM = {
  218,197,186,196,164,
  227,195,163,226,
  221,194,189,162,
  225,222,193,190,161,
  224,192,160,228
};

// ------- PATTERN 4 -------
const uint16_t purple4LEDs[] PROGMEM = {
   240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t white4LEDs[] PROGMEM = {211,179,76,44,219,187,68,36};
const uint16_t darkBlue4LEDs[] PROGMEM = {212,180,75,43,220,188,67,35};

const uint16_t red4LEDs[] PROGMEM = {
  210,205,178,172,171,170,169,168,
  200,201,202,203,204,205,
  182,181,178,210,213,214,
  236,235,234,233,232
};

const uint16_t pink4LEDs[] PROGMEM = {
  77,50,45,83,51,19,84,52,20,
  85,74,53,42,21,86,73,54,41,22,
  87,55,23
};

const uint16_t orange4LEDs[] PROGMEM = {
  218,197,186,196,164,
  227,195,163,226,
  221,194,189,162,
  225,222,193,190,161,
  224,192,160,228
};

const uint16_t blue4LEDs[] PROGMEM = {
  69,58,37,91,59,27,
  92,60,28,93,66,61,34,29,
  94,65,62,33,30,
  95,63,31
};

// ------- PATTERN 5 -------
const uint16_t purple5LEDs[] PROGMEM = {
  240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t white5LEDs[] PROGMEM = {210,178,76,44,219,187,67,35};
const uint16_t darkBlue5LEDs[] PROGMEM = {211,179,75,43,220,188,66,34};

const uint16_t red5LEDs[] PROGMEM = {
  209,206,177,
  237,205,173,
  236,204,172,
  235,212,203,180,171,
  234,213,202,181,170,
  233,201,169
};

const uint16_t pink5LEDs[] PROGMEM = {
  77,50,45,83,51,19,20,21,22,23,
  51,52,53,54,55,
  74,73,84,85,86,87,42,41
};

const uint16_t orange5LEDs[] PROGMEM = {
  218,197,186,196,164,
  227,195,163,226,
  221,194,189,162,
  225,222,193,190,161,
  224,192,160,228
};

const uint16_t blue5LEDs[] PROGMEM = {
  68,59,36,92,60,28,
  93,61,29,94,65,62,33,30,
  95,64,63,32,31
};

// ------- PATTERN 6 -------
const uint16_t purple6LEDs[] PROGMEM = {
  240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t white6LEDs[] PROGMEM = {209,177,218,186,75,43,66,34};
const uint16_t darkBlue6LEDs[] PROGMEM = {210,178,219,187,74,42,65,33};

const uint16_t red6LEDs[] PROGMEM = {
  208,207,176,
  238,206,174,
  237,205,173,
  236,211,204,179,172,
  235,212,203,180,171,
  234,202,170
};

const uint16_t pink6LEDs[] PROGMEM = {
  76,51,44,84,85,86,87,88,
  52,53,54,55,56,
  20,21,22,23,24,41,40,73,72
};

const uint16_t orange6LEDs[] PROGMEM = {
  229,228,227,226,225,
  217,220,221,
  198,197,196,195,194,193,
  185,188,189,
  165,164,163,162,161,
};

const uint16_t blue6LEDs[] PROGMEM = {
  67,60,35,
  93,94,95,
  64,61,62,63,
  32,29,30,31
};

// ------- PATTERN 7 -------
const uint16_t purple7LEDs[] PROGMEM = {
 240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t white7LEDs[] PROGMEM = {208,176,74,42,65,33,217,185};
const uint16_t darkBlue7LEDs[] PROGMEM = {218,186,209,177,73,41,64,32};

const uint16_t red7LEDs[] PROGMEM = {
239,238,237,236,235,210,211,207,206,205,204,203,175,174,173,172,171,178,
179
};

const uint16_t pink7LEDs[] PROGMEM = {
75,52,43,85,53,21,86,54,22,87,72,55,40,23,88,71,56,39,24,89,57,25
};

const uint16_t orange7LEDs[] PROGMEM = {
216,199,184,230,198,166,229,197,165,228,219,196,187,164,
227,220,195,188,163,226,194,162
};

const uint16_t blue7LEDs[] PROGMEM = {
  66,61,34,94,62,30,95,63,31
};

// ------- PATTERN 8 -------
const uint16_t purple8LEDs[] PROGMEM = {
  240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t white8LEDs[] PROGMEM = {216,184,73,41,64,32};
const uint16_t darkBlue8LEDs[] PROGMEM = {208,176,217,185,72,40};

const uint16_t red8LEDs[] PROGMEM = {
239,207,175,238,209,177,206,174,237,210,205,178,173,236,204,172
};

const uint16_t pink8LEDs[] PROGMEM = {
74,53,42,86,54,22,87,55,23,88,71,56,39,24,89,70,57,38,25,90,58,26
};

const uint16_t orange8LEDs[] PROGMEM = {
215,200,183,231,199,167,230,198,166,229,218,197,186,165,228,219,196,187,164,227,195,163
};

const uint16_t blue8LEDs[] PROGMEM = {
65,62,33,95,63,31
};

// ------- PATTERN 9 -------
const uint16_t purple9LEDs[] PROGMEM = {
   240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t white9LEDs[] PROGMEM = {72,40,215,183};
const uint16_t darkBlue9LEDs[] PROGMEM = {216,184,71,39};

const uint16_t red9LEDs[] PROGMEM = {239,208,207,176,175,238,209,206,177,174,173,205,237
};

const uint16_t pink9LEDs[] PROGMEM = {
73,54,41,87,55,23,88,56,24,89,70,57,38,25,90,69,58,37,26,91,59,27
};

const uint16_t orange9LEDs[] PROGMEM = {
214,201,182,232,200,168,231,199,167,230,217,198,185,166,229,218,197,186,165,228,196,164
};

const uint16_t blue9LEDs[] PROGMEM = {
64,63,32
};

// ------- PATTERN 10 -------
const uint16_t purple10LEDs[] PROGMEM = {
 240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t white10LEDs[] PROGMEM = {214,182,71,39};
const uint16_t darkBlue10LEDs[] PROGMEM = {215,183,70,38};

const uint16_t red10LEDs[] PROGMEM = {239,208,207,176,175,238,206,174
};

const uint16_t pink10LEDs[] PROGMEM = {
72,55,40,88,56,24,89,57,25,90,69,58,37,26,91,68,59,36,27,92,60,28
};

const uint16_t orange10LEDs[] PROGMEM = {
213,202,181,233,201,169,232,231,230,229,200,199,198,197,184,185,168,167,166,165,216,217
};

// ------- PATTERN 11 -------
const uint16_t purple11LEDs[] PROGMEM = {
  240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t white11LEDs[] PROGMEM = {213,181,70,38};
const uint16_t darkBlue11LEDs[] PROGMEM = {214,182,69,37};

const uint16_t red11LEDs[] PROGMEM = {239,207,175
};

const uint16_t pink11LEDs[] PROGMEM = {
71,56,39,89,90,91,92,93,68,67,57,58,59,60,61,36,35,25,26,27,28,29
};

const uint16_t orange11LEDs[] PROGMEM = {
212,203,180,234,233,232,231,230,215,216,202,201,200,199,198,183,184,170,169,168,167,166
};

// ------- PATTERN 12 -------
const uint16_t purple12LEDs[] PROGMEM = {
  240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t white12LEDs[] PROGMEM = {212,180,69,37};
const uint16_t darkBlue12LEDs[] PROGMEM = {213,181,68,36};


const uint16_t pink12LEDs[] PROGMEM = {
70,57,38,90,91,92,93,94,67,66,58,59,60,61,62,35,34,26,27,28,29,30
};

const uint16_t orange12LEDs[] PROGMEM = {
211,204,179,235,233,232,231,214,215,203,202,201,200,199,182,183,171,170,169,168,167
};


// ------- PATTERN 13 -------
const uint16_t purple13LEDs[] PROGMEM = {
  240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};
const uint16_t white13LEDs[] PROGMEM = {211,179,68,36};
const uint16_t darkBlue13LEDs[] PROGMEM = {212,180,67,35};

const uint16_t pink13LEDs[] PROGMEM = {
69,58,37,91,92,93,94,95,66,65,59,60,61,62,63,34,33,27,28,29,30,31
};

const uint16_t orange13LEDs[] PROGMEM = {
210,205,178,236,235,234,233,232,213,214,204,203,202,201,200,181,182,172,171,170,169,
168
};

// ------- PATTERN 14 -------
const uint16_t purple14LEDs[] PROGMEM = {
  240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t white14LEDs[] PROGMEM = {210,178,67,35};
const uint16_t darkBlue14LEDs[] PROGMEM = {211,179,66,34};

const uint16_t pink14LEDs[] PROGMEM = {
68,59,36,92,93,94,95,65,64,60,61,62,63,33,32,28,29,30,31
};

const uint16_t orange14LEDs[] PROGMEM = {
209,206,177,237,236,235,234,233,212,213,205,204,203,202,201,180,181,173,172,171,170,
169
};

// ------- PATTERN 15 -------
const uint16_t purple15LEDs[] PROGMEM = {
  240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t white15LEDs[] PROGMEM = {209,177,66,34};
const uint16_t darkBlue15LEDs[] PROGMEM = {210,178,65,33};

const uint16_t pink15LEDs[] PROGMEM = {
67,60,35,93,94,95,64,61,62,63,32,29,30,31
};

const uint16_t orange15LEDs[] PROGMEM = {
208,207,176,238,237,236,235,234,211,212,206,205,204,203,202,179,180,174,173,172,171,
170
};

// ------- PATTERN 16 -------
const uint16_t purple16LEDs[] PROGMEM = {
  240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t white16LEDs[] PROGMEM = {208,176,65,33};
const uint16_t darkBlue16LEDs[] PROGMEM = {209,177,64,32};

const uint16_t pink16LEDs[] PROGMEM = {
66,61,34,94,95,62,63,30
};

const uint16_t orange16LEDs[] PROGMEM = {
239,238,237,236,235,210,211,207,206,205,204,203,178,179,175,174,173,172,171
};

// ------- PATTERN 17 -------
const uint16_t purple17LEDs[] PROGMEM = {
  240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t white17LEDs[] PROGMEM = {64,32};
const uint16_t darkBlue17LEDs[] PROGMEM = {208,176};

const uint16_t pink17LEDs[] PROGMEM = {
65,62,33,95,63,31
};

const uint16_t orange17LEDs[] PROGMEM = {
239,238,237,236,209,210,207,206,205,204,177,178,175,174,173,172
};

// ------- PATTERN 18 -------
const uint16_t purple18LEDs[] PROGMEM = { 
 240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t pink18LEDs[] PROGMEM = {
64,63,32
};

const uint16_t orange18LEDs[] PROGMEM = {
239,238,237,208,209,207,206,205,176,177,175,174,173
};

// ------- PATTERN 19 -------
const uint16_t purple19LEDs[] PROGMEM = {
 240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t orange19LEDs[] PROGMEM = {
239,238,208,207,206,176,175,174};
// ------- PATTERN 20 -------
const uint16_t purple20LEDs[] PROGMEM = {
 240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};

const uint16_t orange20LEDs[] PROGMEM = {
239,207,175};

// ------- PATTERN 21 -------
const uint16_t purple21LEDs[] PROGMEM = {
 240,239,208,207,176,175,144,143,112,111,80,79,48,47,16,15,
 14,13,12,11,10,9,8,7,6,5,4,3,2,1,0,31,
 32,63,64,95,96,127,128,159,160,191,192,223,224,255,254,253,
 252,251,250,249,248,247,246,245,244,243,242,241
};



// ---------------------------------
// PROGMEM-SAFE LED SETTING FUNCTION
// ---------------------------------
void setLEDColors(const uint16_t *arr, uint16_t len, CRGB color) {
  for (uint16_t i = 0; i < len; i++) {
    uint16_t index = pgm_read_word(&arr[i]);
    if (index < NUM_LEDS) {
      leds[index] = color;
    }
  }
}


// ------------------------
// SETUP
// ------------------------
void setup() {
  delay(1000);
  FastLED.addLeds<WS2811, DATA_PIN, GRB>(leds, NUM_LEDS);
  FastLED.clear();
  FastLED.setBrightness(10);
  delay(3000);
}


// ------------------------
// MAIN LOOP
// ------------------------
void loop() {
  // ---- PATTERN 1 ----
  setLEDColors(purpleLEDs,  sizeof(purpleLEDs)  / 2, CRGB(147, 61, 204));
  setLEDColors(whiteLEDs,   sizeof(whiteLEDs)   / 2, CRGB(255, 255, 255));
  setLEDColors(darkBlueLEDs,sizeof(darkBlueLEDs)/ 2, CRGB(77, 109, 245));
  setLEDColors(redLEDs,     sizeof(redLEDs)     / 2, CRGB(237, 28, 36));

  FastLED.show();
  delay(700);
  FastLED.clear();

  // ---- PATTERN 2 ----
  setLEDColors(purple2LEDs,   sizeof(purple2LEDs)   / 2, CRGB(147, 61, 204));
  setLEDColors(white2LEDs,    sizeof(white2LEDs)    / 2, CRGB(255, 255, 255));
  setLEDColors(darkBlue2LEDs, sizeof(darkBlue2LEDs) / 2, CRGB(77, 109, 245));
  setLEDColors(red2LEDs,      sizeof(red2LEDs)      / 2, CRGB(237, 28, 36));
  setLEDColors(pink2LEDs,     sizeof(pink2LEDs)     / 2, CRGB(255, 0, 127));

  FastLED.show();
  delay(700);
  FastLED.clear();

  // ---- PATTERN 3 ----
  setLEDColors(purple3LEDs,   sizeof(purple3LEDs)   / 2, CRGB(147, 61, 204));
  setLEDColors(white3LEDs,    sizeof(white3LEDs)    / 2, CRGB(255, 255, 255));
  setLEDColors(darkBlue3LEDs, sizeof(darkBlue3LEDs) / 2, CRGB(77, 109, 245));
  setLEDColors(red3LEDs,      sizeof(red3LEDs)      / 2, CRGB(237, 28, 36));
  setLEDColors(pink3LEDs,     sizeof(pink3LEDs)     / 2, CRGB(255, 0, 127));
  setLEDColors(orange3LEDs,   sizeof(orange3LEDs)   / 2, CRGB(255, 126, 0));

  FastLED.show();
  delay(700);
  FastLED.clear();

  // ---- PATTERN 4 ----
  setLEDColors(purple4LEDs,   sizeof(purple4LEDs)   / 2, CRGB(147, 61, 204));
  setLEDColors(white4LEDs,    sizeof(white4LEDs)    / 2, CRGB(255, 255, 255));
  setLEDColors(darkBlue4LEDs, sizeof(darkBlue4LEDs) / 2, CRGB(77, 109, 245));
  setLEDColors(red4LEDs,      sizeof(red4LEDs)      / 2, CRGB(237, 28, 36));
  setLEDColors(pink4LEDs,     sizeof(pink4LEDs)     / 2, CRGB(255, 0, 127));
  setLEDColors(orange4LEDs,   sizeof(orange4LEDs)   / 2, CRGB(255, 126, 0));
  setLEDColors(blue4LEDs,     sizeof(blue4LEDs)     / 2, CRGB(0, 183, 239));

  FastLED.show();
  delay(700);
  FastLED.clear();

  // ---- PATTERN 5 ----
  setLEDColors(purple5LEDs,   sizeof(purple5LEDs)   / 2, CRGB(147, 61, 204));
  setLEDColors(white5LEDs,    sizeof(white5LEDs)    / 2, CRGB(255, 255, 255));
  setLEDColors(darkBlue5LEDs, sizeof(darkBlue5LEDs) / 2, CRGB(77, 109, 245));
  setLEDColors(red5LEDs,      sizeof(red5LEDs)      / 2, CRGB(237, 28, 36));
  setLEDColors(pink5LEDs,     sizeof(pink5LEDs)     / 2, CRGB(255, 0, 127));
  setLEDColors(orange5LEDs,   sizeof(orange5LEDs)   / 2, CRGB(255, 126, 0));
  setLEDColors(blue5LEDs,     sizeof(blue5LEDs)     / 2, CRGB(0, 183, 239));

  FastLED.show();
  delay(300);
  FastLED.clear();

  // ---- PATTERN 6 ----
  setLEDColors(purple6LEDs,   sizeof(purple6LEDs)   / 2, CRGB(147, 61, 204));
  setLEDColors(white6LEDs,    sizeof(white6LEDs)    / 2, CRGB(255, 255, 255));
  setLEDColors(darkBlue6LEDs, sizeof(darkBlue6LEDs) / 2, CRGB(77, 109, 245));
  setLEDColors(red6LEDs,      sizeof(red6LEDs)      / 2, CRGB(237, 28, 36));
  setLEDColors(pink6LEDs,     sizeof(pink6LEDs)     / 2, CRGB(255, 0, 127));
  setLEDColors(orange6LEDs,   sizeof(orange6LEDs)   / 2, CRGB(255, 126, 0));
  setLEDColors(blue6LEDs,     sizeof(blue6LEDs)     / 2, CRGB(0, 183, 239));

  FastLED.show();
  delay(300);
  FastLED.clear();

  // ---- PATTERN 7 ----
  setLEDColors(purple7LEDs,   sizeof(purple7LEDs)   / 2, CRGB(147, 61, 204));
  setLEDColors(white7LEDs,    sizeof(white7LEDs)    / 2, CRGB(255, 255, 255));
  setLEDColors(darkBlue7LEDs, sizeof(darkBlue7LEDs) / 2, CRGB(77, 109, 245));
  setLEDColors(red7LEDs,      sizeof(red7LEDs)      / 2, CRGB(237, 28, 36));
  setLEDColors(pink7LEDs,     sizeof(pink7LEDs)     / 2, CRGB(255, 0, 127));
  setLEDColors(orange7LEDs,   sizeof(orange7LEDs)   / 2, CRGB(255, 126, 0));
  setLEDColors(blue7LEDs,     sizeof(blue7LEDs)     / 2, CRGB(0, 183, 239));

  FastLED.show();
  delay(300);
  FastLED.clear();

  // ---- PATTERN 8 ----
  setLEDColors(purple8LEDs,   sizeof(purple8LEDs)   / 2, CRGB(147, 61, 204));
  setLEDColors(white8LEDs,    sizeof(white8LEDs)    / 2, CRGB(255, 255, 255));
  setLEDColors(darkBlue8LEDs, sizeof(darkBlue8LEDs) / 2, CRGB(77, 109, 245));
  setLEDColors(red8LEDs,      sizeof(red8LEDs)      / 2, CRGB(237, 28, 36));
  setLEDColors(pink8LEDs,     sizeof(pink8LEDs)     / 2, CRGB(255, 0, 127));
  setLEDColors(orange8LEDs,   sizeof(orange8LEDs)   / 2, CRGB(255, 126, 0));
  setLEDColors(blue8LEDs,     sizeof(blue8LEDs)     / 2, CRGB(0, 183, 239));

  FastLED.show();
  delay(300);
  FastLED.clear();

  // ---- PATTERN 9 ----
  setLEDColors(purple9LEDs,   sizeof(purple9LEDs)   / 2, CRGB(147, 61, 204));
  setLEDColors(white9LEDs,    sizeof(white9LEDs)    / 2, CRGB(255, 255, 255));
  setLEDColors(darkBlue9LEDs, sizeof(darkBlue9LEDs) / 2, CRGB(77, 109, 245));
  setLEDColors(red9LEDs,      sizeof(red9LEDs)      / 2, CRGB(237, 28, 36));
  setLEDColors(pink9LEDs,     sizeof(pink9LEDs)     / 2, CRGB(255, 0, 127));
  setLEDColors(orange9LEDs,   sizeof(orange9LEDs)   / 2, CRGB(255, 126, 0));
  setLEDColors(blue9LEDs,     sizeof(blue9LEDs)     / 2, CRGB(0, 183, 239));

  FastLED.show();
  delay(300);
  FastLED.clear();

  // ---- PATTERN 10 ----
  setLEDColors(purple10LEDs,   sizeof(purple10LEDs)   / 2, CRGB(147, 61, 204));
  setLEDColors(white10LEDs,    sizeof(white10LEDs)    / 2, CRGB(255, 255, 255));
  setLEDColors(darkBlue10LEDs, sizeof(darkBlue10LEDs) / 2, CRGB(77, 109, 245));
  setLEDColors(red10LEDs,      sizeof(red10LEDs)      / 2, CRGB(237, 28, 36));
  setLEDColors(pink10LEDs,     sizeof(pink10LEDs)     / 2, CRGB(255, 0, 127));
  setLEDColors(orange10LEDs,   sizeof(orange10LEDs)   / 2, CRGB(255, 126, 0));

  FastLED.show();
  delay(300);
  FastLED.clear();

// ---- PATTERN 11 ----
 setLEDColors(purple11LEDs,   sizeof(purple11LEDs)   / 2, CRGB(147, 61, 204));
 setLEDColors(white11LEDs,    sizeof(white11LEDs)    / 2, CRGB(255, 255, 255));
 setLEDColors(darkBlue11LEDs, sizeof(darkBlue11LEDs) / 2, CRGB(77, 109, 245));
 setLEDColors(red11LEDs,      sizeof(red11LEDs)      / 2, CRGB(237, 28, 36));
 setLEDColors(pink11LEDs,     sizeof(pink11LEDs)     / 2, CRGB(255, 0, 127));
 setLEDColors(orange11LEDs,   sizeof(orange11LEDs)   / 2, CRGB(255, 126, 0));

 FastLED.show();
  delay(300);
  FastLED.clear();

// ---- PATTERN 12 ----
 setLEDColors(purple12LEDs,   sizeof(purple12LEDs)   / 2, CRGB(147, 61, 204));
 setLEDColors(white12LEDs,    sizeof(white12LEDs)    / 2, CRGB(255, 255, 255));
 setLEDColors(darkBlue12LEDs, sizeof(darkBlue12LEDs) / 2, CRGB(77, 109, 245));
 setLEDColors(pink12LEDs,     sizeof(pink12LEDs)     / 2, CRGB(255, 0, 127));
 setLEDColors(orange12LEDs,   sizeof(orange12LEDs)   / 2, CRGB(255, 126, 0));

 FastLED.show();
  delay(300);
  FastLED.clear();

// ---- PATTERN 13 ----
 setLEDColors(purple13LEDs,   sizeof(purple13LEDs)   / 2, CRGB(147, 61, 204));
 setLEDColors(white13LEDs,    sizeof(white13LEDs)    / 2, CRGB(255, 255, 255));
 setLEDColors(darkBlue13LEDs, sizeof(darkBlue13LEDs) / 2, CRGB(77, 109, 245));
 setLEDColors(pink13LEDs,     sizeof(pink13LEDs)     / 2, CRGB(255, 0, 127));
 setLEDColors(orange13LEDs,   sizeof(orange13LEDs)   / 2, CRGB(255, 126, 0));

FastLED.show();
  delay(300);
  FastLED.clear();

// ---- PATTERN 14 ----
 setLEDColors(purple14LEDs,   sizeof(purple14LEDs)   / 2, CRGB(147, 61, 204));
 setLEDColors(white14LEDs,    sizeof(white14LEDs)    / 2, CRGB(255, 255, 255));
 setLEDColors(darkBlue14LEDs, sizeof(darkBlue14LEDs) / 2, CRGB(77, 109, 245));
 setLEDColors(pink14LEDs,     sizeof(pink14LEDs)     / 2, CRGB(255, 0, 127));
 setLEDColors(orange14LEDs,   sizeof(orange14LEDs)   / 2, CRGB(255, 126, 0));

FastLED.show();
  delay(300);
  FastLED.clear();

// ---- PATTERN 15 ----
 setLEDColors(purple15LEDs,   sizeof(purple15LEDs)   / 2, CRGB(147, 61, 204));
 setLEDColors(white15LEDs,    sizeof(white15LEDs)    / 2, CRGB(255, 255, 255));
 setLEDColors(darkBlue15LEDs, sizeof(darkBlue15LEDs) / 2, CRGB(77, 109, 245));
 setLEDColors(pink15LEDs,     sizeof(pink15LEDs)     / 2, CRGB(255, 0, 127));
 setLEDColors(orange15LEDs,   sizeof(orange15LEDs)   / 2, CRGB(255, 126, 0));

  FastLED.show();
  delay(300);
  FastLED.clear();

// ---- PATTERN 16 ----
 setLEDColors(purple16LEDs,   sizeof(purple16LEDs)   / 2, CRGB(147, 61, 204));
 setLEDColors(white16LEDs,    sizeof(white16LEDs)    / 2, CRGB(255, 255, 255));
 setLEDColors(darkBlue16LEDs, sizeof(darkBlue16LEDs) / 2, CRGB(77, 109, 245));
 setLEDColors(pink16LEDs,     sizeof(pink16LEDs)     / 2, CRGB(255, 0, 127));
 setLEDColors(orange16LEDs,   sizeof(orange16LEDs)   / 2, CRGB(255, 126, 0));

  FastLED.show();
  delay(300);
  FastLED.clear();

// ---- PATTERN 17 ----
 setLEDColors(purple17LEDs,   sizeof(purple17LEDs)   / 2, CRGB(147, 61, 204));
 setLEDColors(white17LEDs,    sizeof(white17LEDs)    / 2, CRGB(255, 255, 255));
 setLEDColors(darkBlue17LEDs, sizeof(darkBlue17LEDs) / 2, CRGB(77, 109, 245));
 setLEDColors(pink17LEDs,     sizeof(pink17LEDs)     / 2, CRGB(255, 0, 127));
 setLEDColors(orange17LEDs,   sizeof(orange17LEDs)   / 2, CRGB(255, 126, 0));

  FastLED.show();
  delay(300);
  FastLED.clear();

// ---- PATTERN 18 ----
 setLEDColors(purple18LEDs,   sizeof(purple18LEDs)   / 2, CRGB(147, 61, 204));
 setLEDColors(pink18LEDs,     sizeof(pink18LEDs)     / 2, CRGB(255, 0, 127));
 setLEDColors(orange18LEDs,   sizeof(orange18LEDs)   / 2, CRGB(255, 126, 0));

  FastLED.show();
  delay(300);
  FastLED.clear();

// ---- PATTERN 19 ----
 setLEDColors(purple19LEDs,   sizeof(purple19LEDs)   / 2, CRGB(147, 61, 204));
 setLEDColors(orange19LEDs,   sizeof(orange19LEDs)   / 2, CRGB(255, 126, 0));

  FastLED.show();
  delay(300);
  FastLED.clear();

// ---- PATTERN 20 ----
 setLEDColors(purple20LEDs,   sizeof(purple20LEDs)   / 2, CRGB(147, 61, 204));
 setLEDColors(orange20LEDs,   sizeof(orange20LEDs)   / 2, CRGB(255, 126, 0));

  FastLED.show();
  delay(300);
  FastLED.clear();

// ---- PATTERN 21 ----
 setLEDColors(purple21LEDs,   sizeof(purple21LEDs)   / 2, CRGB(147, 61, 204));

  FastLED.show();
  delay(300);
  FastLED.clear();
}