/**
 * @file app.c
 * @author Rupantar Adhikary
 * @brief This file will be called directly from main.c
 *        and contains full application code logic.
 * @version 0.1
 * @date 2026-05-11
 *
 * @copyright Copyright (c) 2026
 *
 */
#ifndef __APP_H__
#define __APP_H__

/**
 * @brief Used for marking functions and varibales as weak definition.
 *
 */
#define APP_ATTRB_WEAK __attribute__ ((__weak__))

/**
 * @brief Used for marking functions and varibales as unused.
 *
 * @warning Must be used cautiously. Might increase binary size.
 */
#define APP_ATTRB_UNUSED __attribute__ ((__unused__))

/**
 * @brief Enumurates all application events.
 *
 */
typedef enum {
    app_EVENT_NULL = 0,
    app_EVENT_INIT,
    app_EVENT_MAX,
} app_Event_t;

/**
 * @brief Contains event value and event data.
 *
 */
struct app_EventData {
    app_Event_t evt;

    union {
        struct {
            int value;
        } init;
    } data;
};

/**
 * @brief Application initialization routine. must
 *        be called once in start of an application.
 *
 */
void app_Initialize (void);

/**
 * @brief Application infinite loop. must
 *        be called continiously in a looping fasion.
 *
 */
void app_ProcessLoop (void);

/**
 * @brief Application event callback function. used for 
 *        sending events to top level handler ( i.e main.c).
 * 
 * @param pEvtData Points to valid event data.
 */
void app_EventCallback (const struct app_EventData *const pEvtData);


#endif  //__APP_H__