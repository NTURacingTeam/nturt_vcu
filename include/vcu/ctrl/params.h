/**
 * @file
 * @brief Control system parameters.
 *
 * @author quantumspawner
 * @version 0.0.1
 * @date 2025-08-24
 * @copyright Copyright (c) 2025 NTU Racing Team
 */

#ifndef VCU_CTRL_PARAMS_H
#define VCU_CTRL_PARAMS_H

// glibc includes
#include <stdint.h>

// zephyr includes
#include <zephyr/sys/util.h>

/**
 * @addtogroup ctrl_param Control parameters.
 * @brief Control system parameters.
 *
 * @ingroup ctrl
 * @{
 */

/* macro ---------------------------------------------------------------------*/
// constants
#define PARAM_MOTOR_DIR_FL 1.0
#define PARAM_MOTOR_DIR_FR -1.0
#define PARAM_MOTOR_DIR_RL -1.0
#define PARAM_MOTOR_DIR_RR 1.0
#define PARAM_MOTOR_RATED_TORQUE 20.0
#define PARAM_MOTOR_REDUCTION_RATIO 13.1

// defaults
#define PARAM_TORQ_LIMIT 20.0

#define PARAM_FF_SWITCH 0.0
#define PARAM_FF_GAIN 0.0

#define PARAM_TC_SWITCH 0.0
#define PARAM_TC_LIM 1.0
#define PARAM_SCALING 0.66
#define PARAM_FR_RATIO 0.85

#define PARAM_KP 0.0
#define PARAM_KI 0.0
#define PARAM_KD 0.0

#define PARAM_TMAX_F 1.0
#define PARAM_TMAX_R 1.0
#define PARAM_TARGET 70000.0
#define PARAM_TV_GAIN 0.0
#define PARAM_GAS_SCALE 1.0
#define PARAM_TV_CUT 0.0
#define PARAM_FIXED_DIST 0.0
#define PARAM_RPM_DERATE 1.0

#define PARAM_LC_ENABLE 0.0
#define PARAM_LC_LAM_REF 0.12
#define PARAM_LC_MU_FF 0.8
#define PARAM_LC_VX_SRC 1.0
#define PARAM_LC_KP 3.72
#define PARAM_LC_KI 23.2


/**
 * @brief Specify aa control parameter. Used in @ref CTRL_PARAM_DECLARE and
 * @ref CTRL_PARAM_EXTERN.
 *
 * @param[in] name Name of the parameter.
 * @param[in] type Type of the parameter.
 * @param[in] default Default value of the parameter.
 */
#define CTRL_PARAM(name, type, default) (name, type, default)

#define _CTRL_PARAM_NAME(param) GET_ARG_N(1, __DEBRACKET param)
#define _CTRL_PARAM_TYPE(param) GET_ARG_N(2, __DEBRACKET param)
#define _CTRL_PARAM_DEFAULT(param) GET_ARG_N(3, __DEBRACKET param)

#define _CTRL_PARAM_SET(name) CONCAT(ctrl_param_, name, _set)
#define _CTRL_PARAM_GET(name) CONCAT(ctrl_param_, name, _get)

#define _CTRL_PARAM_DECLARE(param)                                            \
  void _CTRL_PARAM_SET(_CTRL_PARAM_NAME(param))(_CTRL_PARAM_TYPE(param) val); \
  _CTRL_PARAM_TYPE(param) _CTRL_PARAM_GET(_CTRL_PARAM_NAME(param))()

/**
 * @brief Declare control parameters in getter (`ctrl_param_<name>_get`) and
 * setter (`ctrl_param_<name>_set`) functions.
 *
 * @param[in] ... Control parameters to declare, must be specified by
 * @ref CTRL_PARAM.
 */
#define CTRL_PARAM_DECLARE(...) FOR_EACH(_CTRL_PARAM_DECLARE, (;), __VA_ARGS__)

#define _CTRL_PARAM_EXTERN(param) \
  volatile extern _CTRL_PARAM_TYPE(param) _CTRL_PARAM_NAME(param)

/**
 * @brief Declare control parameters as extern variables.
 *
 * @param[in] ... Control parameters to declare, must be specified by
 * @ref CTRL_PARAM.
 */
#define CTRL_PARAM_EXTERN(...) FOR_EACH(_CTRL_PARAM_EXTERN, (;), __VA_ARGS__)

/// @brief List of control parameters.
#define CTRL_PARAM_LIST                                                   \
  CTRL_PARAM(torq_lim_f, double, PARAM_TORQ_LIMIT),                       \
      CTRL_PARAM(torq_lim, double, PARAM_TORQ_LIMIT),                     \
      CTRL_PARAM(tmax_f, double, PARAM_TMAX_F),                           \
      CTRL_PARAM(tmax_r, double, PARAM_TMAX_R),                           \
      CTRL_PARAM(TARGET, double, PARAM_TARGET),                           \
      CTRL_PARAM(TV_gain, double, PARAM_TV_GAIN),                         \
      CTRL_PARAM(TV_cut, double, PARAM_TV_CUT),                           \
      CTRL_PARAM(gas_scale, double, PARAM_GAS_SCALE),                     \
      CTRL_PARAM(ff_gain, double, PARAM_FF_GAIN),                         \
      CTRL_PARAM(tc_switch, double, PARAM_TC_SWITCH),                     \
      CTRL_PARAM(fixed_dist, double, PARAM_FIXED_DIST),                   \
      CTRL_PARAM(rpm_derate, double, PARAM_RPM_DERATE),                   \
      CTRL_PARAM(Kp, double, PARAM_KP), CTRL_PARAM(Ki, double, PARAM_KI), \
      CTRL_PARAM(Kd, double, PARAM_KD),\
      CTRL_PARAM(lc_enable, double, PARAM_LC_ENABLE),\
      CTRL_PARAM(lc_lam_ref, double, PARAM_LC_LAM_REF),\
      CTRL_PARAM(lc_mu_ff, double, PARAM_LC_MU_FF),\
      CTRL_PARAM(lc_vx_src, double, PARAM_LC_VX_SRC),\
      CTRL_PARAM(lc_kp, double, PARAM_LC_KP),\
      CTRL_PARAM(lc_ki, double, PARAM_LC_KI)


/* function declaration ------------------------------------------------------*/
CTRL_PARAM_DECLARE(CTRL_PARAM_LIST);

/**
 * @} // ctrl_param
 */

#endif  // VCU_CTRL_PARAMS_H
