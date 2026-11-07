/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: vehicle_control.h
 *
 * Code generated for Simulink model 'vehicle_control'.
 *
 * Model version                  : 6.6
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Sat Nov  7 11:03:04 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-M
 * Code generation objectives:
 *    1. Traceability
 *    2. Debugging
 * Validation result: Not run
 */

#ifndef vehicle_control_h_
#define vehicle_control_h_
#ifndef vehicle_control_COMMON_INCLUDES_
#define vehicle_control_COMMON_INCLUDES_
#include <stdbool.h>
#include <stdint.h>
#include "rtw_continuous.h"
#include "rtw_solver.h"
#include "math.h"
#endif                                 /* vehicle_control_COMMON_INCLUDES_ */

#include "rt_nonfinite.h"
#include "rtGetInf.h"
#include "rtGetNaN.h"

/* Includes for objects with custom storage classes */
#include "simulink_import.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

/* Forward declaration for rtModel */
typedef struct vehicle_control_tag_RTM vehicle_control_RT_MODEL;

/* Block signals and states (default storage) for system '<Root>' */
typedef struct {
  double z_wf_DSTATE[4];               /* '<S18>/z_wf' */
  double z_wd_DSTATE[4];               /* '<S18>/z_wd' */
  double T_prev_DSTATE[4];             /* '<S10>/T_prev' */
  double Integrator_DSTATE[4];         /* '<S13>/Integrator' */
  double PrevY[4];                     /* '<S13>/rate_limit' */
  double run_prev_DSTATE;              /* '<S9>/run_prev' */
  double z_axf_DSTATE;                 /* '<S9>/z_axf' */
  double z_mu_DSTATE;                  /* '<S10>/z_mu' */
  double UnitDelay_DSTATE;             /* '<S48>/Unit Delay' */
  double UnitDelay1_DSTATE;            /* '<S48>/Unit Delay1' */
  double UnitDelay2_DSTATE;            /* '<S48>/Unit Delay2' */
  double UnitDelay3_DSTATE;            /* '<S48>/Unit Delay3' */
  double UnitDelay_DSTATE_h;           /* '<S50>/Unit Delay' */
  double UnitDelay1_DSTATE_a;          /* '<S50>/Unit Delay1' */
  double UnitDelay2_DSTATE_n;          /* '<S50>/Unit Delay2' */
  double UnitDelay3_DSTATE_o;          /* '<S50>/Unit Delay3' */
  double UnitDelay4_DSTATE;            /* '<S50>/Unit Delay4' */
  double UnitDelay_DSTATE_m;           /* '<S49>/Unit Delay' */
  double UnitDelay1_DSTATE_f;          /* '<S49>/Unit Delay1' */
  double UnitDelay2_DSTATE_p;          /* '<S49>/Unit Delay2' */
  double UD_DSTATE;                    /* '<S25>/UD' */
  double UnitDelay_DSTATE_n;           /* '<S46>/Unit Delay' */
  double UnitDelay1_DSTATE_i;          /* '<S46>/Unit Delay1' */
  double UnitDelay2_DSTATE_b;          /* '<S46>/Unit Delay2' */
  double UnitDelay3_DSTATE_f;          /* '<S46>/Unit Delay3' */
  double UnitDelay4_DSTATE_o;          /* '<S46>/Unit Delay4' */
  double UD_DSTATE_i;                  /* '<S26>/UD' */
  double UnitDelay_DSTATE_hd;          /* '<S56>/Unit Delay' */
  double UnitDelay1_DSTATE_e;          /* '<S56>/Unit Delay1' */
  double UnitDelay2_DSTATE_f;          /* '<S56>/Unit Delay2' */
  double UnitDelay3_DSTATE_fw;         /* '<S56>/Unit Delay3' */
  double UnitDelay4_DSTATE_oj;         /* '<S56>/Unit Delay4' */
  double UnitDelay5_DSTATE;            /* '<S56>/Unit Delay5' */
  double UnitDelay6_DSTATE;            /* '<S56>/Unit Delay6' */
  double UnitDelay_DSTATE_c;           /* '<S57>/Unit Delay' */
  double UnitDelay1_DSTATE_h;          /* '<S57>/Unit Delay1' */
  double UnitDelay2_DSTATE_pe;         /* '<S57>/Unit Delay2' */
  double UnitDelay3_DSTATE_e;          /* '<S57>/Unit Delay3' */
  double UnitDelay4_DSTATE_p;          /* '<S57>/Unit Delay4' */
  double UnitDelay5_DSTATE_f;          /* '<S57>/Unit Delay5' */
  double UnitDelay6_DSTATE_a;          /* '<S57>/Unit Delay6' */
  double DiscreteTimeIntegrator2_DSTATE;/* '<S6>/Discrete-Time Integrator2' */
  double UnitDelay_DSTATE_j;           /* '<S59>/Unit Delay' */
  double UnitDelay1_DSTATE_c;          /* '<S59>/Unit Delay1' */
  double UnitDelay2_DSTATE_fw;         /* '<S59>/Unit Delay2' */
  double UnitDelay3_DSTATE_m;          /* '<S59>/Unit Delay3' */
  double UnitDelay4_DSTATE_f;          /* '<S59>/Unit Delay4' */
  double UnitDelay5_DSTATE_e;          /* '<S59>/Unit Delay5' */
  double UnitDelay6_DSTATE_j;          /* '<S59>/Unit Delay6' */
  double UnitDelay_DSTATE_g;           /* '<S60>/Unit Delay' */
  double UnitDelay1_DSTATE_n;          /* '<S60>/Unit Delay1' */
  double UnitDelay2_DSTATE_d;          /* '<S60>/Unit Delay2' */
  double UnitDelay3_DSTATE_l;          /* '<S60>/Unit Delay3' */
  double UnitDelay4_DSTATE_i;          /* '<S60>/Unit Delay4' */
  double UnitDelay5_DSTATE_c;          /* '<S60>/Unit Delay5' */
  double UnitDelay6_DSTATE_f;          /* '<S60>/Unit Delay6' */
  double UnitDelay_DSTATE_jf;          /* '<S61>/Unit Delay' */
  double UnitDelay1_DSTATE_b;          /* '<S61>/Unit Delay1' */
  double UnitDelay2_DSTATE_l;          /* '<S61>/Unit Delay2' */
  double UnitDelay3_DSTATE_mt;         /* '<S61>/Unit Delay3' */
  double UnitDelay4_DSTATE_j;          /* '<S61>/Unit Delay4' */
  double UnitDelay5_DSTATE_h;          /* '<S61>/Unit Delay5' */
  double UnitDelay6_DSTATE_ab;         /* '<S61>/Unit Delay6' */
  double UnitDelay_DSTATE_b;           /* '<S62>/Unit Delay' */
  double UnitDelay1_DSTATE_p;          /* '<S62>/Unit Delay1' */
  double UnitDelay2_DSTATE_k;          /* '<S62>/Unit Delay2' */
  double UnitDelay3_DSTATE_lk;         /* '<S62>/Unit Delay3' */
  double UnitDelay4_DSTATE_n;          /* '<S62>/Unit Delay4' */
  double UnitDelay5_DSTATE_a;          /* '<S62>/Unit Delay5' */
  double UnitDelay6_DSTATE_j0;         /* '<S62>/Unit Delay6' */
  double Delay_DSTATE;                 /* '<S76>/Delay' */
  double Delay_DSTATE_o;               /* '<S82>/Delay' */
  double Delay_DSTATE_e;               /* '<S88>/Delay' */
  double Delay_DSTATE_l;               /* '<S94>/Delay' */
  double Memory_PreviousInput;         /* '<S52>/Memory' */
  double Memory2_PreviousInput;        /* '<S52>/Memory2' */
  double Memory3_PreviousInput;        /* '<S52>/Memory3' */
  double Memory_PreviousInput_e;       /* '<S53>/Memory' */
  double Memory2_PreviousInput_e;      /* '<S53>/Memory2' */
  double Memory3_PreviousInput_b;      /* '<S53>/Memory3' */
  double Memory_PreviousInput_m;       /* '<S54>/Memory' */
  double Memory2_PreviousInput_b;      /* '<S54>/Memory2' */
  double Memory3_PreviousInput_a;      /* '<S54>/Memory3' */
  double Memory_PreviousInput_l;       /* '<S55>/Memory' */
  double Memory2_PreviousInput_a;      /* '<S55>/Memory2' */
  double Memory3_PreviousInput_c;      /* '<S55>/Memory3' */
  double Memory7_PreviousInput;        /* '<S6>/Memory7' */
  double vi;                           /* '<S3>/VxRef' */
  double axb;                          /* '<S3>/VxRef' */
  double t_st;                         /* '<S3>/VxRef' */
  double vprev;                        /* '<S3>/VxRef' */
  double src_prev;                     /* '<S3>/VxRef' */
  double off;                          /* '<S3>/VxRef' */
  double last_a;                       /* '<S3>/VxRef' */
  double last_b;                       /* '<S3>/VxRef' */
  double age_a;                        /* '<S3>/VxRef' */
  double age_b;                        /* '<S3>/VxRef' */
  double t_int;                        /* '<S3>/VxRef' */
  double st;                           /* '<S3>/StateMachine' */
  double t_st_h;                       /* '<S3>/StateMachine' */
  double t_L;                          /* '<S3>/StateMachine' */
  double sw_prev;                      /* '<S3>/StateMachine' */
  double a;                            /* '<S3>/StateMachine' */
  double rate;                         /* '<S3>/StateMachine' */
  double steer0;                       /* '<S3>/StateMachine' */
  bool icLoad;                         /* '<S76>/Delay' */
  bool icLoad_f;                       /* '<S82>/Delay' */
  bool icLoad_fb;                      /* '<S88>/Delay' */
  bool icLoad_o;                       /* '<S94>/Delay' */
} vehicle_control_DW;

/* External inputs (root inport signals with default storage) */
typedef struct {
  msg_ctrl_tc_in tc_in;                /* '<Root>/tc_in' */
  msg_ctrl_states states;              /* '<Root>/states' */
  msg_sensor_cockpit cockpit;          /* '<Root>/cockpit' */
  msg_sensor_wheel wheel;              /* '<Root>/wheel' */
  msg_sensor_imu imu;                  /* '<Root>/imu' */
  msg_sensor_gps gps;                  /* '<Root>/gps' */
  msg_sensor_gps xsens;                /* '<Root>/xsens' */
  double lc_sw;                        /* '<Root>/lc_sw' */
} vehicle_control_ExtU;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  msg_ctrl_torque torq;                /* '<Root>/torq' */
  msg_ctrl_tc tc;                      /* '<Root>/tc' */
} vehicle_control_ExtY;

/* Real-time Model Data Structure */
struct vehicle_control_tag_RTM {
  const char * volatile errorStatus;
};

/* Block signals and states (default storage) */
extern vehicle_control_DW vehicle_control_DW_l;

/* External inputs (root inport signals with default storage) */
extern vehicle_control_ExtU vehicle_control_U;

/* External outputs (root outports fed by signals with default storage) */
extern vehicle_control_ExtY vehicle_control_Y;

/* Model entry point functions */
extern void vehicle_control_initialize(void);
extern void vehicle_control_step(void);

/* Real-time Model object */
extern vehicle_control_RT_MODEL *const vehicle_control_M;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S19>/Data Type Duplicate' : Unused code path elimination
 * Block '<S19>/Data Type Propagation' : Unused code path elimination
 * Block '<S11>/active_dbl' : Unused code path elimination
 * Block '<S11>/c' : Unused code path elimination
 * Block '<S11>/launch_or_handover' : Unused code path elimination
 * Block '<S20>/Data Type Duplicate' : Unused code path elimination
 * Block '<S20>/Data Type Propagation' : Unused code path elimination
 * Block '<S14>/one' : Unused code path elimination
 * Block '<S14>/slip_ratio' : Unused code path elimination
 * Block '<S14>/v_slip' : Unused code path elimination
 * Block '<S14>/vx_floor' : Unused code path elimination
 * Block '<S6>/Add4' : Unused code path elimination
 * Block '<S6>/Add5' : Unused code path elimination
 * Block '<S25>/Data Type Duplicate' : Unused code path elimination
 * Block '<S26>/Data Type Duplicate' : Unused code path elimination
 * Block '<S6>/Display' : Unused code path elimination
 * Block '<S6>/Gain2' : Unused code path elimination
 * Block '<S6>/Gain21' : Unused code path elimination
 * Block '<S6>/Gain31' : Unused code path elimination
 * Block '<S6>/Gain32' : Unused code path elimination
 * Block '<S6>/Memory10' : Unused code path elimination
 * Block '<S6>/Memory11' : Unused code path elimination
 * Block '<S6>/Memory8' : Unused code path elimination
 * Block '<S6>/Memory9' : Unused code path elimination
 * Block '<S38>/Data Type Duplicate' : Unused code path elimination
 * Block '<S38>/Data Type Propagation' : Unused code path elimination
 * Block '<S39>/Data Type Duplicate' : Unused code path elimination
 * Block '<S39>/Data Type Propagation' : Unused code path elimination
 * Block '<S40>/Data Type Duplicate' : Unused code path elimination
 * Block '<S40>/Data Type Propagation' : Unused code path elimination
 * Block '<S41>/Data Type Duplicate' : Unused code path elimination
 * Block '<S41>/Data Type Propagation' : Unused code path elimination
 * Block '<S42>/Data Type Duplicate' : Unused code path elimination
 * Block '<S42>/Data Type Propagation' : Unused code path elimination
 * Block '<S43>/Data Type Duplicate' : Unused code path elimination
 * Block '<S43>/Data Type Propagation' : Unused code path elimination
 * Block '<S44>/Data Type Duplicate' : Unused code path elimination
 * Block '<S44>/Data Type Propagation' : Unused code path elimination
 * Block '<S45>/Data Type Duplicate' : Unused code path elimination
 * Block '<S45>/Data Type Propagation' : Unused code path elimination
 * Block '<S6>/Scope1' : Unused code path elimination
 * Block '<S6>/Scope10' : Unused code path elimination
 * Block '<S6>/Scope11' : Unused code path elimination
 * Block '<S6>/Scope12' : Unused code path elimination
 * Block '<S6>/Scope13' : Unused code path elimination
 * Block '<S6>/Scope14' : Unused code path elimination
 * Block '<S6>/Scope15' : Unused code path elimination
 * Block '<S6>/Scope16' : Unused code path elimination
 * Block '<S6>/Scope17' : Unused code path elimination
 * Block '<S6>/Scope18' : Unused code path elimination
 * Block '<S6>/Scope2' : Unused code path elimination
 * Block '<S6>/Scope3' : Unused code path elimination
 * Block '<S6>/Scope5' : Unused code path elimination
 * Block '<S6>/Scope9' : Unused code path elimination
 * Block '<S76>/FixPt Data Type Duplicate' : Unused code path elimination
 * Block '<S78>/Data Type Duplicate' : Unused code path elimination
 * Block '<S78>/Data Type Propagation' : Unused code path elimination
 * Block '<S77>/Data Type Duplicate' : Unused code path elimination
 * Block '<S77>/Data Type Propagation' : Unused code path elimination
 * Block '<S52>/Scope' : Unused code path elimination
 * Block '<S82>/FixPt Data Type Duplicate' : Unused code path elimination
 * Block '<S84>/Data Type Duplicate' : Unused code path elimination
 * Block '<S84>/Data Type Propagation' : Unused code path elimination
 * Block '<S83>/Data Type Duplicate' : Unused code path elimination
 * Block '<S83>/Data Type Propagation' : Unused code path elimination
 * Block '<S88>/FixPt Data Type Duplicate' : Unused code path elimination
 * Block '<S90>/Data Type Duplicate' : Unused code path elimination
 * Block '<S90>/Data Type Propagation' : Unused code path elimination
 * Block '<S89>/Data Type Duplicate' : Unused code path elimination
 * Block '<S89>/Data Type Propagation' : Unused code path elimination
 * Block '<S54>/Scope' : Unused code path elimination
 * Block '<S94>/FixPt Data Type Duplicate' : Unused code path elimination
 * Block '<S96>/Data Type Duplicate' : Unused code path elimination
 * Block '<S96>/Data Type Propagation' : Unused code path elimination
 * Block '<S95>/Data Type Duplicate' : Unused code path elimination
 * Block '<S95>/Data Type Propagation' : Unused code path elimination
 * Block '<S100>/Unit Conversion' : Unused code path elimination
 * Block '<S101>/Unit Conversion' : Unused code path elimination
 * Block '<S58>/to_iso_FL' : Unused code path elimination
 * Block '<S58>/to_iso_FR' : Unused code path elimination
 * Block '<S6>/k_brake' : Unused code path elimination
 * Block '<S12>/lc_ax_scale' : Eliminated nontunable gain of 1
 * Block '<S3>/T_normal_dbl' : Eliminate redundant data type conversion
 * Block '<S3>/apps_dbl' : Eliminate redundant data type conversion
 * Block '<S3>/ax_dbl' : Eliminate redundant data type conversion
 * Block '<S3>/bse1_dbl' : Eliminate redundant data type conversion
 * Block '<S3>/bse2_dbl' : Eliminate redundant data type conversion
 * Block '<S3>/gps_ok_dbl' : Eliminate redundant data type conversion
 * Block '<S3>/gps_vx_dbl' : Eliminate redundant data type conversion
 * Block '<S3>/gps_vy_dbl' : Eliminate redundant data type conversion
 * Block '<S3>/lc_sw_dbl' : Eliminate redundant data type conversion
 * Block '<S3>/mtrspd_rpm_dbl' : Eliminate redundant data type conversion
 * Block '<S3>/steer_dbl' : Eliminate redundant data type conversion
 * Block '<S3>/vx_a_dbl' : Eliminate redundant data type conversion
 * Block '<S3>/vx_a_ok_dbl' : Eliminate redundant data type conversion
 * Block '<S76>/Zero-Order Hold' : Eliminated since input and output rates are identical
 * Block '<S82>/Zero-Order Hold' : Eliminated since input and output rates are identical
 * Block '<S88>/Zero-Order Hold' : Eliminated since input and output rates are identical
 * Block '<S94>/Zero-Order Hold' : Eliminated since input and output rates are identical
 */

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'vehicle_control'
 * '<S1>'   : 'vehicle_control/Angle Conversion'
 * '<S2>'   : 'vehicle_control/Angle Conversion1'
 * '<S3>'   : 'vehicle_control/LaunchControl'
 * '<S4>'   : 'vehicle_control/MATLAB Function'
 * '<S5>'   : 'vehicle_control/MATLAB Function1'
 * '<S6>'   : 'vehicle_control/Vehicle Control(TV&TC)'
 * '<S7>'   : 'vehicle_control/LaunchControl/Feedforward'
 * '<S8>'   : 'vehicle_control/LaunchControl/Ki_Gate'
 * '<S9>'   : 'vehicle_control/LaunchControl/Load_Transfer'
 * '<S10>'  : 'vehicle_control/LaunchControl/Mu_Estimator'
 * '<S11>'  : 'vehicle_control/LaunchControl/Output_Blend'
 * '<S12>'  : 'vehicle_control/LaunchControl/Sensor_Conditioning'
 * '<S13>'  : 'vehicle_control/LaunchControl/Slip_PI'
 * '<S14>'  : 'vehicle_control/LaunchControl/Slip_Target'
 * '<S15>'  : 'vehicle_control/LaunchControl/StateMachine'
 * '<S16>'  : 'vehicle_control/LaunchControl/Torque_Limit'
 * '<S17>'  : 'vehicle_control/LaunchControl/VxRef'
 * '<S18>'  : 'vehicle_control/LaunchControl/Wheel_Accel'
 * '<S19>'  : 'vehicle_control/LaunchControl/Mu_Estimator/mu_limits'
 * '<S20>'  : 'vehicle_control/LaunchControl/Slip_PI/T_limits'
 * '<S21>'  : 'vehicle_control/Vehicle Control(TV&TC)/Angular Velocity Conversion4'
 * '<S22>'  : 'vehicle_control/Vehicle Control(TV&TC)/Angular Velocity Conversion5'
 * '<S23>'  : 'vehicle_control/Vehicle Control(TV&TC)/Angular Velocity Conversion6'
 * '<S24>'  : 'vehicle_control/Vehicle Control(TV&TC)/Angular Velocity Conversion7'
 * '<S25>'  : 'vehicle_control/Vehicle Control(TV&TC)/Discrete Derivative1'
 * '<S26>'  : 'vehicle_control/Vehicle Control(TV&TC)/Discrete Derivative3'
 * '<S27>'  : 'vehicle_control/Vehicle Control(TV&TC)/FB_Ki1'
 * '<S28>'  : 'vehicle_control/Vehicle Control(TV&TC)/FB_Kp'
 * '<S29>'  : 'vehicle_control/Vehicle Control(TV&TC)/FB_P'
 * '<S30>'  : 'vehicle_control/Vehicle Control(TV&TC)/FF'
 * '<S31>'  : 'vehicle_control/Vehicle Control(TV&TC)/MATLAB Function1'
 * '<S32>'  : 'vehicle_control/Vehicle Control(TV&TC)/MATLAB Function12'
 * '<S33>'  : 'vehicle_control/Vehicle Control(TV&TC)/MATLAB Function14'
 * '<S34>'  : 'vehicle_control/Vehicle Control(TV&TC)/MATLAB Function18'
 * '<S35>'  : 'vehicle_control/Vehicle Control(TV&TC)/MATLAB Function19'
 * '<S36>'  : 'vehicle_control/Vehicle Control(TV&TC)/MATLAB Function20'
 * '<S37>'  : 'vehicle_control/Vehicle Control(TV&TC)/P_limit'
 * '<S38>'  : 'vehicle_control/Vehicle Control(TV&TC)/Saturation Dynamic10'
 * '<S39>'  : 'vehicle_control/Vehicle Control(TV&TC)/Saturation Dynamic11'
 * '<S40>'  : 'vehicle_control/Vehicle Control(TV&TC)/Saturation Dynamic12'
 * '<S41>'  : 'vehicle_control/Vehicle Control(TV&TC)/Saturation Dynamic13'
 * '<S42>'  : 'vehicle_control/Vehicle Control(TV&TC)/Saturation Dynamic14'
 * '<S43>'  : 'vehicle_control/Vehicle Control(TV&TC)/Saturation Dynamic15'
 * '<S44>'  : 'vehicle_control/Vehicle Control(TV&TC)/Saturation Dynamic8'
 * '<S45>'  : 'vehicle_control/Vehicle Control(TV&TC)/Saturation Dynamic9'
 * '<S46>'  : 'vehicle_control/Vehicle Control(TV&TC)/Subsystem10'
 * '<S47>'  : 'vehicle_control/Vehicle Control(TV&TC)/Subsystem4'
 * '<S48>'  : 'vehicle_control/Vehicle Control(TV&TC)/Subsystem7'
 * '<S49>'  : 'vehicle_control/Vehicle Control(TV&TC)/Subsystem8'
 * '<S50>'  : 'vehicle_control/Vehicle Control(TV&TC)/Subsystem9'
 * '<S51>'  : 'vehicle_control/Vehicle Control(TV&TC)/System ID'
 * '<S52>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_FL1'
 * '<S53>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_FR1'
 * '<S54>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_RL1'
 * '<S55>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_RR1'
 * '<S56>'  : 'vehicle_control/Vehicle Control(TV&TC)/ax_filter'
 * '<S57>'  : 'vehicle_control/Vehicle Control(TV&TC)/ay_filter'
 * '<S58>'  : 'vehicle_control/Vehicle Control(TV&TC)/bicycle model steering angle1'
 * '<S59>'  : 'vehicle_control/Vehicle Control(TV&TC)/filter4'
 * '<S60>'  : 'vehicle_control/Vehicle Control(TV&TC)/filter5'
 * '<S61>'  : 'vehicle_control/Vehicle Control(TV&TC)/filter6'
 * '<S62>'  : 'vehicle_control/Vehicle Control(TV&TC)/filter7'
 * '<S63>'  : 'vehicle_control/Vehicle Control(TV&TC)/torque_distribution'
 * '<S64>'  : 'vehicle_control/Vehicle Control(TV&TC)/yaw rate reference'
 * '<S65>'  : 'vehicle_control/Vehicle Control(TV&TC)/Subsystem10/MATLAB Function'
 * '<S66>'  : 'vehicle_control/Vehicle Control(TV&TC)/Subsystem4/MATLAB Function1'
 * '<S67>'  : 'vehicle_control/Vehicle Control(TV&TC)/Subsystem4/MATLAB Function2'
 * '<S68>'  : 'vehicle_control/Vehicle Control(TV&TC)/Subsystem4/MATLAB Function3'
 * '<S69>'  : 'vehicle_control/Vehicle Control(TV&TC)/Subsystem4/MATLAB Function4'
 * '<S70>'  : 'vehicle_control/Vehicle Control(TV&TC)/Subsystem7/MATLAB Function'
 * '<S71>'  : 'vehicle_control/Vehicle Control(TV&TC)/Subsystem8/MATLAB Function'
 * '<S72>'  : 'vehicle_control/Vehicle Control(TV&TC)/Subsystem9/MATLAB Function'
 * '<S73>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_FL1/MATLAB Function'
 * '<S74>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_FL1/MATLAB Function1'
 * '<S75>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_FL1/MATLAB Function2'
 * '<S76>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_FL1/Rate Limiter Dynamic'
 * '<S77>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_FL1/Saturation Dynamic2'
 * '<S78>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_FL1/Rate Limiter Dynamic/Saturation Dynamic'
 * '<S79>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_FR1/MATLAB Function'
 * '<S80>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_FR1/MATLAB Function1'
 * '<S81>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_FR1/MATLAB Function2'
 * '<S82>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_FR1/Rate Limiter Dynamic'
 * '<S83>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_FR1/Saturation Dynamic2'
 * '<S84>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_FR1/Rate Limiter Dynamic/Saturation Dynamic'
 * '<S85>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_RL1/MATLAB Function'
 * '<S86>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_RL1/MATLAB Function1'
 * '<S87>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_RL1/MATLAB Function2'
 * '<S88>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_RL1/Rate Limiter Dynamic'
 * '<S89>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_RL1/Saturation Dynamic2'
 * '<S90>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_RL1/Rate Limiter Dynamic/Saturation Dynamic'
 * '<S91>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_RR1/MATLAB Function'
 * '<S92>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_RR1/MATLAB Function1'
 * '<S93>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_RR1/MATLAB Function2'
 * '<S94>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_RR1/Rate Limiter Dynamic'
 * '<S95>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_RR1/Saturation Dynamic2'
 * '<S96>'  : 'vehicle_control/Vehicle Control(TV&TC)/TC_RR1/Rate Limiter Dynamic/Saturation Dynamic'
 * '<S97>'  : 'vehicle_control/Vehicle Control(TV&TC)/ax_filter/MATLAB Function'
 * '<S98>'  : 'vehicle_control/Vehicle Control(TV&TC)/ay_filter/MATLAB Function'
 * '<S99>'  : 'vehicle_control/Vehicle Control(TV&TC)/bicycle model steering angle1/Angle Conversion1'
 * '<S100>' : 'vehicle_control/Vehicle Control(TV&TC)/bicycle model steering angle1/Angle Conversion2'
 * '<S101>' : 'vehicle_control/Vehicle Control(TV&TC)/bicycle model steering angle1/Angle Conversion3'
 * '<S102>' : 'vehicle_control/Vehicle Control(TV&TC)/bicycle model steering angle1/Angle Conversion4'
 * '<S103>' : 'vehicle_control/Vehicle Control(TV&TC)/filter4/MATLAB Function'
 * '<S104>' : 'vehicle_control/Vehicle Control(TV&TC)/filter5/MATLAB Function'
 * '<S105>' : 'vehicle_control/Vehicle Control(TV&TC)/filter6/MATLAB Function'
 * '<S106>' : 'vehicle_control/Vehicle Control(TV&TC)/filter7/MATLAB Function'
 * '<S107>' : 'vehicle_control/Vehicle Control(TV&TC)/yaw rate reference/reference yaw rate'
 */
#endif                                 /* vehicle_control_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
