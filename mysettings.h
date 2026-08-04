/*
 * Personalized overries
 *
 * Items in this file will be included before any other file, meaning that if
 * any of these values appear in any other include file, these will be
 * overridden. This is normally not a problem since these values are typically
 * commented out in the example configurations. You have been warned.
 */

// Configuration.h

#define MACHINE_UUID                "d6383b64-6b55-4b3b-b35c-d3cb33c39114"
//#define Z_AFTER_HOMING              10
#define FILAMENT_RUNOUT_SENSOR
#define FILAMENT_RUNOUT_DISTANCE_MM 7
#define FILAMENT_MOTION_SENSOR
#define NOZZLE_PARK_FEATURE

// Configuration_adv.h

#define CONFIG_EXPORT 2
// #define HOTEND_IDLE_TIMEOUT
// #define HOTEND_IDLE_TIMEOUT_SEC (3*60)
#define ADVANCED_PAUSE_FEATURE
#define ADVANCED_PAUSE_PURGE_LENGTH 5
//#define FILAMENT_CHANGE_ALERT_BEEPS 1
//#define PARK_HEAD_ON_PAUSE
//#define HOME_BEFORE_FILAMENT_CHANGE
//#define HOST_ACTION_COMMANDS
//#define HOST_PROMPT_SUPPORT
