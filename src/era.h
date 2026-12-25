// era.h - ERAs 2020s: the decade's built-in models and presets.
// Model names describe the gear's type and era; no trademarks or artist names are used.
// SPDX-License-Identifier: MIT
#pragma once

static const char* kEraName = "ERAs 2020s";
static constexpr char kEraUid[5] = "E0KX";
//                                     In    Pitch  Dist   Delay  Mod    Amp   Cab   Dyn    Rev   Master
static const bool kEraDefaultOn[10] = { true, false, false, false, false, true, true, true, true, true };

using eras::ModelDef;
static const ModelDef kEraPreamps[8] = {
    { "Clean DI",          0, { 0, 0.0f, 0.0f, 1000.0f, 0.0f, 20000.0f } },
    { "Modern Channel",    2, { 2, 0.5f, 0.0f, 2000.0f, 2.0f, 20000.0f } },
    { "Laptop Interface",  0, { 0, 0.0f, 0.0f, 1000.0f, 0.5f, 20000.0f } },
    { "Lo-Fi Modeler",     3, { 3, 3.0f, 2.0f, 900.0f, -5.0f, 8000.0f } },
    { "Valve Mic Pre",     1, { 1, 2.0f, -1.0f, 600.0f, 1.5f, 16000.0f } },
    { "Phone Memo",        4, { 4, -6.0f, 3.0f, 1800.0f, -4.0f, 7000.0f } },
    { "Bass DI",           2, { 2, 3.0f, -2.0f, 500.0f, 1.0f, 16000.0f } },
    { "Hyper Clip In",     4, { 4, 1.0f, 1.0f, 2500.0f, 3.0f, 20000.0f } },
};
static const ModelDef kEraMics[8] = {
    { "No Mic", 0, {} }, { "Dynamic", 1, {} }, { "Ribbon", 2, {} }, { "Condenser", 3, {} },
    { "Room Pair", 4, {} }, { "Telephone", 5, {} }, { "Tape Room", 6, {} }, { "Overhead", 7, {} },
};
static const ModelDef kEraDists[8] = {
    { "Tight Boost", 0, {} }, { "Djent Gate Drive", 9, {} }, { "Gold Drive", 1, {} }, { "Hyper Clip", 7, {} },
    { "Wave Fold", 11, {} }, { "Big Box Fuzz", 4, {} }, { "Clean Boost", 12, {} }, { "Octave Fuzz", 6, {} },
};
static const ModelDef kEraAmps[8] = {
    { "Glass Clean", 11, {} }, { "Tight Modern", 15, {} }, { "Rectified Lead", 10, {} }, { "Black Panel Twin", 1, {} },
    { "Modeler Crunch", 4, {} }, { "Lead Mark", 12, {} }, { "Solid State Chorus", 13, {} }, { "Bass Modern", 7, {} },
};
static const ModelDef kEraCabs[8] = {
    { "4x12 V-Type", 5, {} }, { "2x12 Closed", 9, {} }, { "2x12 Open Back", 2, {} }, { "1x12 Open Back", 0, {} },
    { "1x8 Practice", 8, {} }, { "4x12 G12-65", 4, {} }, { "8x10 Bass", 7, {} }, { "1x15 Bass", 6, {} },
};
static const ModelDef kEraReverbs[8] = {
    { "Bloom Hall",    2, { 2.0f, 1.5f, 0.30f, 0.40f, 0.1f, 20.0f } },
    { "Shimmer",       6, { 1.8f, 1.5f, 0.20f, 0.40f, 0.0f, 10.0f } },
    { "Cloud",         7, { 2.2f, 1.8f, 0.30f, 0.60f, 0.0f, 10.0f } },
    { "Tight Room",    0, { 0.5f, 0.35f, 0.40f, 0.10f, 0.6f, 0.0f } },
    { "Studio Plate",  1, { 1.0f, 1.0f, 0.20f, 0.25f, 0.0f, 0.0f } },
    { "Reverse",       9, { 1.4f, 1.2f, 0.30f, 0.20f, 0.0f, 0.0f } },
    { "Spring Tank",   4, { 0.6f, 0.6f, 0.35f, 0.40f, 0.0f, 0.0f } },
    { "Gated",         8, { 1.4f, 1.0f, 0.30f, 0.10f, 0.3f, 0.0f } },
};
static const ModelDef kEraMachines[8] = {
    { "Clean",            0, { 0, 0.0f, 0.0f, 0.0f, 22000.0f, 0.0f } },
    { "Hyper Clip",       0, { 4, 1.6f, 2.0f, 2.5f, 20000.0f, 0.0f } },
    { "Tape Saturator",   0, { 3, 0.9f, 1.5f, -0.5f, 18000.0f, 0.06f } },
    { "Analog Summing",   0, { 2, 0.7f, 0.5f, 1.0f, 20000.0f, 0.0f } },
    { "Lo-Fi Cassette",   0, { 3, 1.0f, 2.0f, -4.0f, 9500.0f, 0.40f } },
    { "Bitcrush 8",       1, { 4, 1.0f, 2.0f, -1.0f, 12000.0f, 0.0f } },
    { "Streaming Loud",   0, { 4, 1.2f, 1.0f, 1.5f, 20000.0f, 0.0f } },
    { "Valve Bus",        0, { 1, 0.8f, 1.0f, 0.0f, 19000.0f, 0.0f } },
};
static const ModelDef kEraDelays[8] = {
    { "Digital Delay", 0, {} }, { "Ping Pong", 4, {} }, { "Smear", 9, {} }, { "Tape Echo", 1, {} },
    { "Analog BBD", 2, {} }, { "Lo-Fi Delay", 6, {} }, { "Ducking", 8, {} }, { "Reverse", 5, {} },
};
static const ModelDef kEraMods[8] = {
    { "Lush Chorus", 0, {} }, { "Phaser", 2, {} }, { "Vibrato", 5, {} }, { "Slice", 20, {} },
    { "Resonator", 23, {} }, { "Filter Sweep", 15, {} }, { "Reverse", 21, {} }, { "Harmonic Trem", 22, {} },
};
static const ModelDef kEraDyns[8] = {
    { "Studio Comp",   3, { 8.0f, 0.05f, 0.5f, 1.0f } },
    { "Noise Gate",    0, { 0, 0, 0, 0 } },
    { "Comp + Gate",   2, { 6.0f, 0.0f, 0.0f, 0.0f } },
    { "Funk Squash",   8, { 3.0f, 0.10f, 0.0f, 0.0f } },
    { "Side Pump",     6, { 2.0f, 0.0f, 0.0f, 1.0f } },
    { "FET Limiter",   4, { 2.0f, 0.15f, 0.0f, 0.0f } },
    { "Brick Limiter", 7, { 0, 0, 0, 0 } },
    { "Volume Swell",  1, { 0, 0, 0, 0 } },
};

template <class Prog>
inline void addEraPrograms(Prog& prog)
{
    prog("GTR Glass Clean Math", { {kVolume, -1.2f}, {kAmpModel, 0}, {kAmpGain, 25}, {kTreble, 2}, {kCabModel, 1}, {kModOn, 1}, {kModModel, 0}, {kDepth, 30},
                                   {kModMix, 40}, {kDynModel, 0}, {kThreshold, -24}, {kDelayOn, 1}, {kDlyModel, 1}, {kDlyDiv, 11},
                                   {kFeedback, 25}, {kDlyMix, 18}, {kRevModel, 4}, {kRevMix, 20} });
    prog("GTR Djent Rhythm", { {kVolume, -4.5f}, {kDistOn, 1}, {kDistModel, 0}, {kDrive, 10}, {kDistLevel, 4}, {kAmpModel, 1}, {kAmpGain, 70}, {kMiddle, -2},
                               {kCabModel, 0}, {kDynModel, 1}, {kGate, -50}, {kRevOn, 0} });
    prog("GTR Psych Phaser", { {kVolume, -8.5f}, {kModOn, 1}, {kModModel, 1}, {kRate, 0.25f}, {kDepth, 70}, {kTweak, 50}, {kModMix, 100}, {kAmpModel, 4},
                               {kAmpGain, 40}, {kCabModel, 2}, {kDynModel, 0}, {kThreshold, -26}, {kRevModel, 2}, {kRevMix, 25} });
    prog("GTR Warped Modeler", { {kVolume, -3.4f}, {kPreamp, 3}, {kWarmth, 60}, {kAmpModel, 6}, {kAmpGain, 35}, {kCabModel, 4}, {kModOn, 1}, {kModModel, 2},
                                 {kRate, 4.0f}, {kDepth, 35}, {kModMix, 100}, {kPitchOn, 1}, {kPitchMode, 6}, {kFine, 20}, {kPitchMix, 50},
                                 {kRevModel, 3}, {kRevMix, 15}, {kMachine, 4}, {kMDrive, 35} });
    prog("GTR Funk Squash", { {kVolume, -4.1f}, {kAmpModel, 3}, {kAmpGain, 20}, {kTreble, 3}, {kCabModel, 3}, {kDynModel, 3}, {kThreshold, -30}, {kRatio, 8},
                              {kAttack, 2}, {kRevModel, 3}, {kRevMix, 8} });
    prog("GTR Metal Slide", { {kVolume, -3.9f}, {kDistOn, 1}, {kDistModel, 1}, {kDrive, 30}, {kAmpModel, 2}, {kAmpGain, 70}, {kCabModel, 0}, {kDynModel, 1},
                              {kGate, -55}, {kRevModel, 3}, {kRevMix, 10} });
    prog("BAS Prog Extended", { {kVolume, -1.3f}, {kPreamp, 6}, {kDistOn, 1}, {kDistModel, 0}, {kDrive, 25}, {kDistMix, 40}, {kAmpOn, 0}, {kCabOn, 0},
                                {kDynModel, 0}, {kThreshold, -22}, {kRevOn, 0} });
    prog("BAS Hyper 808ish", { {kVolume, -3.6f}, {kPreamp, 7}, {kDistOn, 1}, {kDistModel, 3}, {kDrive, 50}, {kDistMix, 50}, {kAmpOn, 0}, {kCabOn, 0},
                               {kDynModel, 6}, {kRevOn, 0} });
    prog("BAS Funk Slap", { {kVolume, -4.3f}, {kPreamp, 6}, {kAmpOn, 0}, {kCabOn, 0}, {kDynModel, 3}, {kThreshold, -26}, {kRatio, 6}, {kRevOn, 0}, {kMHigh, 2} });
    prog("BAS Psych Fuzz", { {kVolume, -2.9f}, {kDistOn, 1}, {kDistModel, 5}, {kDrive, 55}, {kDistMix, 55}, {kAmpModel, 7}, {kCabModel, 6}, {kRevOn, 0} });
    prog("BAS Lo-Fi Bedroom", { {kVolume, -3.1f}, {kPreamp, 3}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynModel, 0}, {kMachine, 4}, {kMDrive, 30} });
    prog("DRM Psych Squash", { {kVolume, 1.6f}, {kAmpOn, 0}, {kCabOn, 0}, {kDynModel, 5}, {kThreshold, -32}, {kAttack, 1}, {kRelease, 80}, {kRevModel, 3},
                               {kRevMix, 12}, {kMachine, 2}, {kMDrive, 45} });
    prog("DRM Modern Metal", { {kVolume, -4.6f}, {kAmpOn, 0}, {kCabOn, 0}, {kDynModel, 0}, {kThreshold, -18}, {kRatio, 4}, {kRevModel, 3}, {kRevMix, 10},
                               {kMachine, 6}, {kMDrive, 25} });
    prog("DRM Hyper Clip", { {kVolume, -8.1f}, {kAmpOn, 0}, {kCabOn, 0}, {kDynModel, 6}, {kRevOn, 0}, {kMachine, 1}, {kMDrive, 45} });
    prog("DRM Bitcrush Kit", { {kVolume, -4.4f}, {kAmpOn, 0}, {kCabOn, 0}, {kDynModel, 2}, {kRevOn, 0}, {kMachine, 5}, {kMDrive, 35} });
    prog("DRM Lo-Fi Loop", { {kVolume, -3.3f}, {kAmpOn, 0}, {kCabOn, 0}, {kDynModel, 0}, {kRevModel, 3}, {kRevMix, 15}, {kMachine, 4}, {kMDrive, 35} });
    prog("VOX Hyperpop Tune", { {kVolume, -7.7f}, {kAmpOn, 0}, {kCabOn, 0}, {kPitchOn, 1}, {kPitchMode, 5}, {kSpeed, 0}, {kPitchMix, 100}, {kDistOn, 1},
                                {kDistModel, 3}, {kDrive, 25}, {kDistMix, 30}, {kRevModel, 4}, {kRevMix, 15}, {kMachine, 1}, {kMDrive, 25} });
    prog("VOX Pitched Up", { {kVolume, -4.2f}, {kAmpOn, 0}, {kCabOn, 0}, {kPitchOn, 1}, {kPitchMode, 0}, {kSemis, 5}, {kPitchMix, 100}, {kDelayOn, 1},
                             {kDlyModel, 1}, {kDlyDiv, 9}, {kFeedback, 25}, {kDlyMix, 15}, {kRevModel, 0}, {kRevMix, 20} });
    prog("VOX Psych Double", { {kVolume, -5.4f}, {kAmpOn, 0}, {kCabOn, 0}, {kPitchOn, 1}, {kPitchMode, 6}, {kFine, 14}, {kPitchMix, 60}, {kModOn, 1},
                               {kModModel, 1}, {kRate, 0.2f}, {kDepth, 40}, {kModMix, 35}, {kRevModel, 2}, {kRevMix, 25} });
    prog("VOX Digicore Crush", { {kVolume, -5.5f}, {kAmpOn, 0}, {kCabOn, 0}, {kPitchOn, 1}, {kPitchMode, 5}, {kSpeed, 0}, {kPitchMix, 100}, {kDistOn, 1},
                                 {kDistModel, 4}, {kDrive, 30}, {kDistMix, 35}, {kRevOn, 0}, {kMachine, 5}, {kMDrive, 30} });
    prog("VOX Intimate Clean", { {kVolume, -4.4f}, {kAmpOn, 0}, {kCabOn, 0}, {kPreamp, 4}, {kDynModel, 0}, {kThreshold, -22}, {kRevModel, 4}, {kRevMix, 15} });
    prog("BUS Modern Glue", { {kVolume, -1.5f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynModel, 0}, {kDynPos, 1}, {kThreshold, -14}, {kRatio, 2},
                              {kMachine, 3}, {kMDrive, 25} });
    prog("BUS Hyper Clip", { {kVolume, -8.0f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynModel, 6}, {kDynPos, 1}, {kThreshold, -14},
                             {kMachine, 1}, {kMDrive, 35} });
    prog("BUS Psych Tape", { {kVolume, -2.6f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynModel, 5}, {kDynPos, 1}, {kThreshold, -20},
                             {kMachine, 2}, {kMDrive, 40} });
    prog("BUS Lo-Fi Haze", { {kVolume, -0.9f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 0}, {kMachine, 4}, {kMDrive, 30} });
    prog("BUS Side Pump", { {kVolume, -2.5f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynModel, 4}, {kDynPos, 1}, {kThreshold, -20}, {kRatio, 6},
                            {kRelease, 160}, {kMachine, 0} });
    prog("MST Streaming -14", { {kVolume, -3.0f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynModel, 6}, {kDynPos, 1}, {kThreshold, -8},
                                {kMachine, 6}, {kMDrive, 15} });
    prog("MST Club Loud", { {kVolume, -6.6f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynModel, 6}, {kDynPos, 1}, {kThreshold, -12},
                            {kMachine, 1}, {kMDrive, 30} });
    prog("MST Tape Master", { {kVolume, -1.9f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynModel, 0}, {kDynPos, 1}, {kThreshold, -12},
                              {kMachine, 2}, {kMDrive, 25} });
    prog("MST Lo-Fi Release", { {kVolume, 0.4f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynOn, 0}, {kMachine, 4}, {kMDrive, 25} });
    prog("MST Clean Glue", { {kVolume, 0.6f}, {kInOn, 0}, {kAmpOn, 0}, {kCabOn, 0}, {kRevOn, 0}, {kDynModel, 0}, {kDynPos, 1}, {kThreshold, -10}, {kRatio, 2},
                             {kMachine, 0} });
}
