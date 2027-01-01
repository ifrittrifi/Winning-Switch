// Pengganti raylib minimal: hanya yang dipakai runtime.
#pragma once
#include <cstdint>
struct Color { unsigned char r, g, b, a; };
struct Image { void *data; int width, height, mipmaps, format; };
struct Texture2D { unsigned id; int width, height, mipmaps, format; };
struct Rectangle { float x, y, width, height; };
struct Vector2 { float x, y; };
struct AudioStream { void *buffer; void *processor; unsigned sampleRate, sampleSize, channels; };
typedef void (*AudioCallback)(void *, unsigned);
#define BLANK Color{0,0,0,0}
#define BLACK Color{0,0,0,255}
#define WHITE Color{255,255,255,255}
enum { FLAG_WINDOW_RESIZABLE = 4, FLAG_VSYNC_HINT = 64 };
enum { KEY_NULL=0, KEY_SPACE=32, KEY_A=65,KEY_B,KEY_C,KEY_D,KEY_E,KEY_F,KEY_G,KEY_H,KEY_I,KEY_J,KEY_K,KEY_L,KEY_M,KEY_N,KEY_O,KEY_P,KEY_Q,KEY_R,KEY_S,KEY_T,KEY_U,KEY_V,KEY_W,KEY_X,KEY_Y,KEY_Z,
 KEY_ESCAPE=256,KEY_ENTER,KEY_TAB,KEY_BACKSPACE,KEY_INSERT,KEY_DELETE,KEY_RIGHT,KEY_LEFT,KEY_DOWN,KEY_UP,KEY_ZERO=48, KEY_ONE, KEY_TWO, KEY_THREE, KEY_FOUR, KEY_KP_0=320,KEY_KP_1,KEY_LEFT_SHIFT=340,KEY_LEFT_CONTROL,KEY_LEFT_ALT,KEY_RIGHT_SHIFT=344,KEY_RIGHT_CONTROL,KEY_RIGHT_ALT };
enum { GAMEPAD_BUTTON_UNKNOWN=0,GAMEPAD_BUTTON_LEFT_FACE_UP,GAMEPAD_BUTTON_LEFT_FACE_RIGHT,GAMEPAD_BUTTON_LEFT_FACE_DOWN,GAMEPAD_BUTTON_LEFT_FACE_LEFT,
 GAMEPAD_BUTTON_RIGHT_FACE_UP,GAMEPAD_BUTTON_RIGHT_FACE_RIGHT,GAMEPAD_BUTTON_RIGHT_FACE_DOWN,GAMEPAD_BUTTON_RIGHT_FACE_LEFT,
 GAMEPAD_BUTTON_LEFT_TRIGGER_1,GAMEPAD_BUTTON_LEFT_TRIGGER_2,GAMEPAD_BUTTON_RIGHT_TRIGGER_1,GAMEPAD_BUTTON_RIGHT_TRIGGER_2,
 GAMEPAD_BUTTON_MIDDLE_LEFT,GAMEPAD_BUTTON_MIDDLE,GAMEPAD_BUTTON_MIDDLE_RIGHT,GAMEPAD_BUTTON_LEFT_THUMB,GAMEPAD_BUTTON_RIGHT_THUMB };
enum { GAMEPAD_AXIS_LEFT_X=0,GAMEPAD_AXIS_LEFT_Y,GAMEPAD_AXIS_RIGHT_X,GAMEPAD_AXIS_RIGHT_Y,GAMEPAD_AXIS_LEFT_TRIGGER,GAMEPAD_AXIS_RIGHT_TRIGGER };
bool IsKeyDown(int); bool IsGamepadAvailable(int); bool IsGamepadButtonDown(int,int); float GetGamepadAxisMovement(int,int);
bool IsAudioDeviceReady(); void InitAudioDevice(); void CloseAudioDevice();
AudioStream LoadAudioStream(unsigned,unsigned,unsigned); bool IsAudioStreamValid(AudioStream); void UnloadAudioStream(AudioStream);
void SetAudioStreamCallback(AudioStream, AudioCallback); void PlayAudioStream(AudioStream); void StopAudioStream(AudioStream);
void SetAudioStreamBufferSizeDefault(int);
inline void SetConfigFlags(unsigned) {} inline void InitWindow(int,int,const char*) {} inline void CloseWindow() {} inline void SetTargetFPS(int) {}
inline bool IsWindowReady() { return true; }
struct Wave { unsigned frameCount, sampleRate, sampleSize, channels; void *data; };
struct Sound { AudioStream stream; unsigned frameCount; };
inline Wave LoadWaveFromMemory(const char*, const unsigned char*, int) { return {}; } inline Sound LoadSoundFromWave(Wave) { return {}; }
inline void UnloadWave(Wave) {} inline void UnloadSound(Sound) {} inline void PlaySound(Sound) {} inline void StopSound(Sound) {} inline bool IsSoundPlaying(Sound) { return false; }
inline void SetSoundPitch(Sound,float) {} inline void SetSoundVolume(Sound,float) {} inline bool IsSoundValid(Sound) { return false; } inline bool IsWaveValid(Wave) { return false; }
