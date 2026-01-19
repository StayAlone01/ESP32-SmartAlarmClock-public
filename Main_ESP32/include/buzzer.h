#ifndef BUZZER_H
#define BUZZER_H

enum Melody : uint16_t {
    STOP_MELODY = 0,
    SILENCE = 1,
    MELODY_G3 = 196,
    MELODY_G3A = 208,
    MELODY_A3 = 220,
    MELODY_A3A = 233,
    MELODY_B3 = 247,
    MELODY_C4 = 262,
    MELODY_D4 = 294,
    MELODY_D4A = 311,
    MELODY_E4 = 330,
    MELODY_F4 = 349,
    MELODY_F4A = 370,
    MELODY_G4 = 392,
    MELODY_A4 = 440,
    MELODY_A4A = 466,
    MELODY_B4 = 494,
    MELODY_C5 = 523,
    MELODY_D5 = 587,
    MELODY_E5 = 659,
    MELODY_F5 = 698,
    MELODY_G5 = 784,
    MELODY_A5 = 880,
    MELODY_B5 = 988,
    MELODY_C6 = 1046,
};

typedef struct{
    uint16_t melody;
    int duration;
} melody_t;

// The Melody that will play when the initializing the Buzzer
static const melody_t STARTUP_MELODY[] = {
    {SILENCE, 200},
    {MELODY_C4, 200},
    {MELODY_G4, 200},
    {MELODY_E4, 200},
    {MELODY_C5, 200},
    {STOP_MELODY, 0}
};

// Alarms Melody
static const melody_t ALARM_MELODIES[][59] = {
    // 0.   2 long beep
    {
        {MELODY_C5, 200},
        {SILENCE, 200},
        {MELODY_C5, 200},
        {SILENCE, 500},
        {STOP_MELODY, 0}
    },
    // 1.   4 short beep v1
    {
        {MELODY_C5, 100},
        {SILENCE, 100},
        {MELODY_C5, 100},
        {SILENCE, 100},
        {MELODY_C5, 100},
        {SILENCE, 100},
        {MELODY_C5, 100},
        {SILENCE, 500},
        {STOP_MELODY, 0}
    },
    // 2.   1 long beep
    {
        {MELODY_C4, 1000},
        {SILENCE, 1000},
        {STOP_MELODY, 0}
    },
    // 3. ABC
    {
        {MELODY_C4, 200},
        {SILENCE, 50},
        {MELODY_C4, 200},
        {SILENCE, 50},
        {MELODY_G4, 200},
        {SILENCE, 50},
        {MELODY_G4, 200},
        {SILENCE, 50},
        {MELODY_A4, 200},
        {SILENCE, 50},
        {MELODY_A4, 200},
        {SILENCE, 50},
        {MELODY_G4, 500},
        {SILENCE, 50},
        {MELODY_F4, 200},
        {SILENCE, 50},
        {MELODY_F4, 200},
        {SILENCE, 50},
        {MELODY_E4, 200},
        {SILENCE, 50},
        {MELODY_E4, 200},
        {SILENCE, 50},
        {MELODY_D4, 200},
        {SILENCE, 50},
        {MELODY_D4, 200},
        {SILENCE, 50},
        {MELODY_C4, 500},
        {STOP_MELODY, 0}
    },
    // 4.  4 short beep v2
    {   
        {MELODY_C5, 100},
        {SILENCE, 100},
        {MELODY_B4, 100},
        {SILENCE, 100},
        {MELODY_C5, 100},
        {SILENCE, 100},
        {MELODY_B4, 100},
        {SILENCE, 500},
        {STOP_MELODY, 0}
    },
    // 5.  Ode to Joy
    {
        {MELODY_E4, 200},
        {SILENCE, 50},
        {MELODY_E4, 200},
        {SILENCE, 50},
        {MELODY_F4, 200},
        {SILENCE, 50},
        {MELODY_G4, 200},
        {SILENCE, 50},
        {MELODY_G4, 200},
        {SILENCE, 50},
        {MELODY_F4, 200},
        {SILENCE, 50},
        {MELODY_E4, 200},
        {SILENCE, 50},
        {MELODY_D4, 200},
        {SILENCE, 50},
        {STOP_MELODY, 0}
    },
    // 6  Sci-fi "phaser" effect
    {   
        {MELODY_C4, 200},
        {SILENCE, 50},
        {MELODY_G4, 200},
        {SILENCE, 50},
        {MELODY_C5, 200},
        {SILENCE, 50},
        {MELODY_G4, 200},
        {SILENCE, 50},
        {STOP_MELODY, 0}
    },
    // 7 Greensleeves
    {
        {MELODY_A3, 300},
        {MELODY_C4, 600},
        {MELODY_D4, 300},
        {MELODY_E4, 450},
        {MELODY_F4A, 150},
        {MELODY_E4, 300},
        {MELODY_D4, 600},
        {MELODY_B3, 300},
        {MELODY_G3, 450},
        {MELODY_A3, 150},
        {MELODY_B3, 300},
        {MELODY_C4, 600},
        {MELODY_A3, 300},
        {MELODY_A3, 450},
        {MELODY_G3A, 150},
        {MELODY_A3, 300},
        {MELODY_B3, 600},
        {MELODY_G3A, 300},
        {165, 600},
        {SILENCE, 50},
        {STOP_MELODY, 0}
    },
    // 8 Undertale
    {
        {MELODY_A3A, 400},
        {MELODY_F4, 400},
        {MELODY_D4A, 400},
        {MELODY_A3A, 400},
        {MELODY_D4, 490},
        {SILENCE, 10},
        {MELODY_D4, 500},
        {MELODY_D4A, 400},
        {SILENCE, 100},
        {MELODY_A3A, 400},
        {MELODY_D4A, 400},
        {MELODY_A3A, 400},
        {MELODY_D4, 490},
        {SILENCE, 10},
        {MELODY_D4, 500},
        {MELODY_D4A, 400},
        {MELODY_A3A, 400},
        {MELODY_F4, 400},
        {MELODY_D4A, 400},
        {MELODY_A3A, 400},
        {MELODY_D4, 490},
        {SILENCE, 10},
        {MELODY_D4, 500},
        {MELODY_D4A, 400},
        {SILENCE, 100},
        {MELODY_A3A, 400},
        {MELODY_D4A, 400},
        {MELODY_G4, 400},
        {MELODY_F4, 500},
        {MELODY_D4A, 500},
        {MELODY_F4, 400},
        {SILENCE, 100},
        {STOP_MELODY, 0}
    },
    // 9
    {
        {MELODY_F4, 200},
        {SILENCE, 50},
        {MELODY_G4, 200},
        {SILENCE, 50},
        {MELODY_A4, 200},
        {SILENCE, 50},
        {MELODY_F4, 200},
        {SILENCE, 50},
        {MELODY_C5, 600},
        {SILENCE, 50},
        {MELODY_A4, 200},
        {SILENCE, 50},
        {MELODY_G4, 400},
        {SILENCE, 50},
        {MELODY_C5, 400},
        {SILENCE, 50},
        {MELODY_G4, 400},
        {SILENCE, 50},
        {MELODY_F4, 200},
        {SILENCE, 50},
        {MELODY_D4, 200},
        {SILENCE, 50},
        {MELODY_A4, 600},
        {SILENCE, 50},
        {MELODY_F4, 200},
        {SILENCE, 50},
        {MELODY_E4, 800},
        {SILENCE, 50},
        {MELODY_E4, 400},
        {SILENCE, 50},
        {MELODY_D4, 400},
        {SILENCE, 50},
        {MELODY_E4, 400},
        {SILENCE, 50},
        {MELODY_F4, 200},
        {SILENCE, 50},
        {MELODY_G4, 200},
        {SILENCE, 50},
        {MELODY_C4, 400},
        {SILENCE, 50},
        {MELODY_F4, 400},
        {SILENCE, 50},
        {MELODY_G4, 200},
        {SILENCE, 50},
        {MELODY_A4, 200},
        {SILENCE, 50},
        {MELODY_A4A, 400},
        {SILENCE, 50},
        {MELODY_A4A, 200},
        {SILENCE, 50},
        {MELODY_A4, 200},
        {SILENCE, 50},
        {MELODY_G4, 200},
        {SILENCE, 50},
        {MELODY_F4, 200},
        {SILENCE, 50},
        {MELODY_G4, 800},
        {SILENCE, 50},
        {STOP_MELODY, 0}
    }
};

#define BUZZER_GPIO 10                  // GPIO pin for the buzzer
#define LEDC_CHANNEL LEDC_CHANNEL_0
#define LEDC_TIMER LEDC_TIMER_0
#define LEDC_MODE LEDC_LOW_SPEED_MODE
#define LEDC_DUTY 4096                 // Duty cycle (50% of 2^13 = 8192/2)

/**
 * @brief Play a tone for certain duration in milliseconds (ms).
 * @param frequency The frequency to play.
 * @param duration The duration in milliseconds.
 */
void playTone(int frequency, int duration);

/**
 * @brief Stop playing tone.
 */
void stopTone();

/**
 * @brief Play given melodies.
 * @param melody List of Melodies.
 */
void playSong(const melody_t melody[]);

/**
 * @brief Play given melodies.
 * @param melody List of Melodies.
 * @param createTask Create a task to play song in the background.
 */
void playSong(const melody_t melody[], bool createTask);

/**
 * @brief Play given melodies.
 * @param melody List of Melodies.
 * @param createTask Create a task to play song in the background.
 * @param repeat Play the song repeatedly.
 */
void playSong(const melody_t melody[], bool createTask, bool repeat);

/**
 * @brief Set alarm tone type.
 * @param type Index of `ALARM_MELODIES`.
 */
void setAlarmType(uint8_t type);

/**
 * @brief Get the alarm tone type.
 * @return The alarm tone type.
 */
uint8_t getAlarmType();

/**
 * @brief Start playing the alarm tone repeatedly.
 */
void playAlarm();

/**
 * @brief Loop the alarm tone.
 */
void loopAlarm();

/**
 * @brief Stop the alarm tone.
 */
void stopAlarm();

/**
 * @brief Set to enable the startup tone.
 * @param enable True to enable the startup tone. False to disable.
 */
void setStartupTone(bool enable);

/**
 * @brief Get the startup tone status.
 * @return True if the startup tone is enabled. False if the startup tone is disabled.
 */
bool getStartupTone();

/**
 * @brief Initializing the buzzer module.
 */
void initBuzzer();

#endif