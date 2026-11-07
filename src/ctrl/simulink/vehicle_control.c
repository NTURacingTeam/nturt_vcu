/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: vehicle_control.c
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

#include "vehicle_control.h"
#include <math.h>
#include "rt_hypotd_snf.h"
#include "rt_nonfinite.h"
#include <stdbool.h>
#include <stdint.h>
#include "look1_binlc.h"
#include "look1_binlca.h"
#include "look1_binlx.h"
#include "simulink_import.h"

/* Block signals and states (default storage) */
vehicle_control_DW vehicle_control_DW_l;

/* External inputs (root inport signals with default storage) */
vehicle_control_ExtU vehicle_control_U;

/* External outputs (root outports fed by signals with default storage) */
vehicle_control_ExtY vehicle_control_Y;

/* Real-time model */
static vehicle_control_RT_MODEL vehicle_control_M_;
vehicle_control_RT_MODEL *const vehicle_control_M = &vehicle_control_M_;
extern const double rtCP_pooled_YP6SBkVgEhvQ[6];
extern const double rtCP_pooled_F2Efh38yzWKs[6];
extern const double rtCP_pooled_FXpHKCKujidv[21];
extern const double rtCP_pooled_2dJ8Bq6CXK2R[21];
extern const double rtCP_pooled_p9kCTuiR8YDC[21];
extern const double rtCP_pooled_RXVSwQvYbp64[3];
extern const double rtCP_pooled_H9ZWZ4ADDsDZ[3];

#define rtCP_motor_Tmax_tableData      rtCP_pooled_YP6SBkVgEhvQ  /* Expression: lc_mot_tq
                                                                  * Referenced by: '<S16>/motor_Tmax'
                                                                  */
#define rtCP_motor_Tmax_bp01Data       rtCP_pooled_F2Efh38yzWKs  /* Expression: lc_mot_rpm
                                                                  * Referenced by: '<S16>/motor_Tmax'
                                                                  */
#define rtCP_uDLookupTable5_tableData  rtCP_pooled_YP6SBkVgEhvQ  /* Expression: [20;20;17.08;13.33;8.75;1.67]
                                                                  * Referenced by: '<S6>/1-D Lookup Table5'
                                                                  */
#define rtCP_uDLookupTable5_bp01Data   rtCP_pooled_F2Efh38yzWKs  /* Expression: [0;12000;14000;16000;18000;20000]
                                                                  * Referenced by: '<S6>/1-D Lookup Table5'
                                                                  */
#define rtCP_Steer_FL_tableData        rtCP_pooled_FXpHKCKujidv  /* Expression: [-13;-12;-10;-9;-8;-6;-5;-4;-3;0;2;3;4;6;7;8;10;11;13;15;17]
                                                                  * Referenced by: '<S58>/Steer_FL'
                                                                  */
#define rtCP_Steer_FL_bp01Data         rtCP_pooled_2dJ8Bq6CXK2R  /* Expression: [-100;-90;-80;-70;-60;-50;-40;-30;-20;0;20;30;40;50;60;70;80;90;100;110;125]
                                                                  * Referenced by: '<S58>/Steer_FL'
                                                                  */
#define rtCP_Steer_FR_tableData        rtCP_pooled_p9kCTuiR8YDC  /* Expression: [-12;-11;-10;-9;-8;-6;-5;-4;-3;0;3;4;6;7;9;10;11;13;15;17;20]
                                                                  * Referenced by: '<S58>/Steer_FR'
                                                                  */
#define rtCP_Steer_FR_bp01Data         rtCP_pooled_2dJ8Bq6CXK2R  /* Expression: [-100;-90;-80;-70;-60;-50;-40;-30;-20;0;20;30;40;50;60;70;80;90;100;110;125]
                                                                  * Referenced by: '<S58>/Steer_FR'
                                                                  */
#define rtCP_uDLookupTable_tableData   rtCP_pooled_RXVSwQvYbp64  /* Expression: [-826.04999999999995;0;826.04999999999995]
                                                                  * Referenced by: '<S47>/1-D Lookup Table'
                                                                  */
#define rtCP_uDLookupTable_bp01Data    rtCP_pooled_H9ZWZ4ADDsDZ  /* Expression: [-1424.3699999999999;0;1424.3699999999999]
                                                                  * Referenced by: '<S47>/1-D Lookup Table'
                                                                  */
#define rtCP_uDLookupTable6_tableData  rtCP_pooled_YP6SBkVgEhvQ  /* Expression: [20;20;17.08;13.33;8.75;1.67]
                                                                  * Referenced by: '<S6>/1-D Lookup Table6'
                                                                  */
#define rtCP_uDLookupTable6_bp01Data   rtCP_pooled_F2Efh38yzWKs  /* Expression: [0;12000;14000;16000;18000;20000]
                                                                  * Referenced by: '<S6>/1-D Lookup Table6'
                                                                  */
#define rtCP_uDLookupTable7_tableData  rtCP_pooled_YP6SBkVgEhvQ  /* Expression: [20;20;17.08;13.33;8.75;1.67]
                                                                  * Referenced by: '<S6>/1-D Lookup Table7'
                                                                  */
#define rtCP_uDLookupTable7_bp01Data   rtCP_pooled_F2Efh38yzWKs  /* Expression: [0;12000;14000;16000;18000;20000]
                                                                  * Referenced by: '<S6>/1-D Lookup Table7'
                                                                  */
#define rtCP_uDLookupTable8_tableData  rtCP_pooled_YP6SBkVgEhvQ  /* Expression: [20;20;17.08;13.33;8.75;1.67]
                                                                  * Referenced by: '<S6>/1-D Lookup Table8'
                                                                  */
#define rtCP_uDLookupTable8_bp01Data   rtCP_pooled_F2Efh38yzWKs  /* Expression: [0;12000;14000;16000;18000;20000]
                                                                  * Referenced by: '<S6>/1-D Lookup Table8'
                                                                  */

static void MATLABFunction(double rtu_T_in, double rtu_mtrspd_rpm, double
  rtu_derate_en, double *rty_T_out);
static void MATLABFunction14(double rtu_v, double rtu_delta_trq, double *rty_y);
static void MATLABFunction_n(double rtu_last_y_1, double rtu_last_y_2, double
  rtu_last_y_3, double rtu_last_y_4, double rtu_last_y_5, double rtu_u, double
  *rty_y);
static void MATLABFunction1(double rtu_TC, double rtu_TC_last, double
  rtu_count_last, double *rty_rate_limit, double *rty_count);
static void MATLABFunction2(double rtu_trq, double rtu_rate_limit, double
  *rty_rate_up, double *rty_rate_lo);
static void MATLABFunction_d(double rtu_last_y_1, double rtu_last_y_2, double
  rtu_last_y_3, double rtu_last_y_4, double rtu_last_y_5, double rtu_last_y_6,
  double rtu_last_y_7, double rtu_u, double *rty_y);

/*
 * Output and update for atomic system:
 *    '<Root>/MATLAB Function'
 *    '<Root>/MATLAB Function1'
 */
static void MATLABFunction(double rtu_T_in, double rtu_mtrspd_rpm, double
  rtu_derate_en, double *rty_T_out)
{
  if (rtu_derate_en == 1.0) {
    double rpm;
    rpm = fabs(rtu_mtrspd_rpm);
    if (rpm <= 9000.0) {
      rpm = 1.0;
    } else if (rpm >= 10000.0) {
      rpm = 0.0;
    } else {
      rpm = (10000.0 - rpm) / 1000.0;
    }

    *rty_T_out = rtu_T_in * rpm;
  } else {
    *rty_T_out = rtu_T_in;
  }
}

/*
 * Output and update for atomic system:
 *    '<S6>/MATLAB Function14'
 *    '<S6>/MATLAB Function18'
 */
static void MATLABFunction14(double rtu_v, double rtu_delta_trq, double *rty_y)
{
  if (rtu_v > 5.0) {
    *rty_y = rtu_delta_trq;
  } else if ((rtu_v <= 5.0) && (rtu_v > 2.0)) {
    *rty_y = (rtu_v - 2.0) * rtu_delta_trq / 3.0;
  } else {
    *rty_y = 0.0;
  }
}

/*
 * Output and update for atomic system:
 *    '<S46>/MATLAB Function'
 *    '<S50>/MATLAB Function'
 */
static void MATLABFunction_n(double rtu_last_y_1, double rtu_last_y_2, double
  rtu_last_y_3, double rtu_last_y_4, double rtu_last_y_5, double rtu_u, double
  *rty_y)
{
  *rty_y = (((((rtu_last_y_1 + rtu_last_y_2) + rtu_last_y_3) + rtu_last_y_4) +
             rtu_last_y_5) + rtu_u) / 6.0;
}

/*
 * Output and update for atomic system:
 *    '<S52>/MATLAB Function1'
 *    '<S53>/MATLAB Function1'
 *    '<S54>/MATLAB Function1'
 *    '<S55>/MATLAB Function1'
 */
static void MATLABFunction1(double rtu_TC, double rtu_TC_last, double
  rtu_count_last, double *rty_rate_limit, double *rty_count)
{
  if ((rtu_TC_last == 1.0) && (rtu_TC == 0.0)) {
    *rty_count = 1.0;
    *rty_rate_limit = 500.0;
  } else if ((rtu_count_last > 0.0) && (rtu_count_last < 20.0)) {
    *rty_count = rtu_count_last + 1.0;
    *rty_rate_limit = 500.0;
  } else {
    *rty_count = 0.0;
    *rty_rate_limit = (rtInf);
  }
}

/*
 * Output and update for atomic system:
 *    '<S52>/MATLAB Function2'
 *    '<S53>/MATLAB Function2'
 *    '<S54>/MATLAB Function2'
 *    '<S55>/MATLAB Function2'
 */
static void MATLABFunction2(double rtu_trq, double rtu_rate_limit, double
  *rty_rate_up, double *rty_rate_lo)
{
  if (rtu_trq > 0.0) {
    *rty_rate_up = rtu_rate_limit;
    *rty_rate_lo = (rtMinusInf);
  } else {
    *rty_rate_up = (rtInf);
    *rty_rate_lo = -rtu_rate_limit;
  }
}

/*
 * Output and update for atomic system:
 *    '<S56>/MATLAB Function'
 *    '<S57>/MATLAB Function'
 *    '<S59>/MATLAB Function'
 *    '<S60>/MATLAB Function'
 *    '<S61>/MATLAB Function'
 *    '<S62>/MATLAB Function'
 */
static void MATLABFunction_d(double rtu_last_y_1, double rtu_last_y_2, double
  rtu_last_y_3, double rtu_last_y_4, double rtu_last_y_5, double rtu_last_y_6,
  double rtu_last_y_7, double rtu_u, double *rty_y)
{
  *rty_y = (((((((rtu_last_y_1 + rtu_last_y_2) + rtu_last_y_3) + rtu_last_y_4) +
               rtu_last_y_5) + rtu_last_y_6) + rtu_last_y_7) + rtu_u) / 8.0;
}

/* Model step function */
void vehicle_control_step(void)
{
  double rtb_e_neg_k[4];
  double vw[4];
  double Ffs;
  double Ffs_tmp;
  double Fz_f;
  double Fz_r;
  double axc;
  double axs;
  double rtb_Abs3;
  double rtb_Abs6;
  double rtb_Abs7;
  double rtb_Abs9;
  double rtb_F_aero;
  double rtb_F_dy;
  double rtb_FzFL;
  double rtb_FzFR;
  double rtb_FzRR;
  double rtb_Fz_idx_0;
  double rtb_Fz_idx_1;
  double rtb_Fz_idx_2;
  double rtb_Fz_idx_3;
  double rtb_Gain;
  double rtb_I_idx_0;
  double rtb_I_idx_1;
  double rtb_I_idx_2;
  double rtb_I_idx_3;
  double rtb_I_idx_3_tmp;
  double rtb_Subtract;
  double rtb_Switch2_d1_0;
  double rtb_Switch2_d1_idx_0;
  double rtb_Switch2_d1_idx_1;
  double rtb_Switch2_d1_idx_2;
  double rtb_Switch2_n0;
  double rtb_TSamp;
  double rtb_TSamp_l;
  double rtb_T_out;
  double rtb_T_out_o;
  double rtb_UnitConversion_d;
  double rtb_UnitDelay1_b;
  double rtb_UnitDelay1_c;
  double rtb_UnitDelay1_f;
  double rtb_UnitDelay1_h;
  double rtb_UnitDelay1_i;
  double rtb_UnitDelay1_ie;
  double rtb_UnitDelay1_n;
  double rtb_UnitDelay1_p;
  double rtb_UnitDelay2;
  double rtb_UnitDelay2_b;
  double rtb_UnitDelay2_dt;
  double rtb_UnitDelay2_f;
  double rtb_UnitDelay2_fp;
  double rtb_UnitDelay2_h;
  double rtb_UnitDelay2_i;
  double rtb_UnitDelay2_lw;
  double rtb_UnitDelay3_b;
  double rtb_UnitDelay3_c;
  double rtb_UnitDelay3_d1;
  double rtb_UnitDelay3_g;
  double rtb_UnitDelay3_i;
  double rtb_UnitDelay3_o;
  double rtb_UnitDelay3_p;
  double rtb_UnitDelay4_ar;
  double rtb_UnitDelay4_d;
  double rtb_UnitDelay4_du;
  double rtb_UnitDelay4_fi;
  double rtb_UnitDelay4_o;
  double rtb_UnitDelay5;
  double rtb_UnitDelay5_f;
  double rtb_UnitDelay5_h;
  double rtb_UnitDelay5_ke;
  double rtb_UnitDelay5_p;
  double rtb_UnitDelay_bv;
  double rtb_UnitDelay_d;
  double rtb_UnitDelay_j;
  double rtb_UnitDelay_m;
  double rtb_UnitDelay_ok;
  double rtb_UnitDelay_pe;
  double rtb_ax_ms2;
  double rtb_count;
  double rtb_count_b;
  double rtb_count_f;
  double rtb_e_pos_idx_0;
  double rtb_e_pos_idx_1;
  double rtb_e_pos_idx_2;
  double rtb_e_pos_idx_3;
  double rtb_ramp_0_1;
  double rtb_rate_lo_a;
  double rtb_rate_lo_i;
  double rtb_rate_lo_n;
  double rtb_rpm_RL;
  double rtb_tmax_fl;
  double rtb_tmax_fr;
  double rtb_tmax_rr;
  double rtb_uDLookupTable;
  double rtb_v_gps;
  double rtb_w_f_idx_0;
  double rtb_w_f_idx_1;
  double rtb_w_f_idx_2;
  double rtb_w_f_idx_3;
  double rtb_w_idx_0;
  double rtb_w_idx_1;
  double rtb_w_idx_2;
  double rtb_wheel_inertia;
  double rtb_y;
  double rtb_y_bq;
  double rtb_y_c;
  double rtb_y_do;
  double rtb_y_f;
  double rtb_y_g;
  double rtb_y_i;
  double rtb_y_j;
  double rtb_y_l;
  double rtb_y_mn;
  double t_f_mtr;
  double t_mtr;
  double t_r_mtr;
  double v;
  int32_t d_k;
  int32_t src;
  int8_t order[3];
  bool okv[3];
  bool exitg1;
  bool new_a;
  bool new_b;
  bool rtb_past_target_0;
  bool rtb_past_target_idx_1;
  bool rtb_past_target_idx_2;
  bool rtb_start;
  bool rtb_use_wheel_idx_0;
  bool rtb_use_wheel_idx_1;
  bool rtb_use_wheel_idx_2;
  bool still;

  /* Abs: '<S12>/Abs_rpm' incorporates:
   *  Abs: '<S6>/Abs3'
   *  Abs: '<S6>/Abs6'
   *  Gain: '<Root>/wheel_to_motor_rpm'
   *  Inport generated from: '<Root>/wheel'
   */
  rtb_Abs3 = fabs(13.1 * vehicle_control_U.wheel.speed.fl);
  rtb_Abs6 = fabs(13.1 * vehicle_control_U.wheel.speed.fr);

  /* Gain: '<Root>/wheel_to_motor_rpm' incorporates:
   *  Gain: '<Root>/rpm_RL'
   *  Inport generated from: '<Root>/wheel'
   */
  rtb_rpm_RL = 13.1 * vehicle_control_U.wheel.speed.rl;

  /* Abs: '<S12>/Abs_rpm' incorporates:
   *  Abs: '<S6>/Abs7'
   *  Gain: '<Root>/wheel_to_motor_rpm'
   */
  rtb_Abs7 = fabs(rtb_rpm_RL);

  /* Gain: '<Root>/wheel_to_motor_rpm' incorporates:
   *  Gain: '<Root>/rpm_RR'
   *  Inport generated from: '<Root>/wheel'
   */
  rtb_I_idx_3_tmp = 13.1 * vehicle_control_U.wheel.speed.rr;

  /* Abs: '<S12>/Abs_rpm' incorporates:
   *  Abs: '<S6>/Abs9'
   *  Gain: '<Root>/wheel_to_motor_rpm'
   */
  rtb_Abs9 = fabs(rtb_I_idx_3_tmp);

  /* RelationalOperator: '<S12>/brake_check' incorporates:
   *  Constant: '<S12>/lc_brk_on'
   *  Inport generated from: '<Root>/cockpit'
   *  MinMax: '<S12>/BSE_max'
   */
  rtb_start = (fmax(vehicle_control_U.cockpit.bse1,
                    vehicle_control_U.cockpit.bse2) > 10.0);

  /* Math: '<S12>/gps_speed' incorporates:
   *  Inport generated from: '<Root>/xsens'
   */
  rtb_v_gps = rt_hypotd_snf(vehicle_control_U.xsens.velocity.x,
    vehicle_control_U.xsens.velocity.y);

  /* Saturate: '<S12>/ax_limit' incorporates:
   *  Inport generated from: '<Root>/imu'
   */
  if (vehicle_control_U.imu.accel.x > 30.0) {
    rtb_ax_ms2 = 30.0;
  } else if (vehicle_control_U.imu.accel.x < -30.0) {
    rtb_ax_ms2 = -30.0;
  } else {
    rtb_ax_ms2 = vehicle_control_U.imu.accel.x;
  }

  /* End of Saturate: '<S12>/ax_limit' */

  /* Product: '<S12>/Product' incorporates:
   *  Abs: '<S12>/Abs_rpm'
   *  Constant: '<S12>/lc_gr'
   *  Gain: '<S12>/rpm2rad_s'
   */
  axc = 0.10471975511965977 * rtb_Abs3 / 13.1;

  /* Sum: '<S18>/w_filt' incorporates:
   *  Gain: '<S18>/lc_tau_w'
   *  Sum: '<S18>/w_err'
   *  UnitDelay: '<S18>/z_wf'
   */
  rtb_w_f_idx_0 = (axc - vehicle_control_DW_l.z_wf_DSTATE[0]) *
    0.19999999999999998 + vehicle_control_DW_l.z_wf_DSTATE[0];

  /* MATLAB Function: '<S3>/VxRef' incorporates:
   *  Gain: '<S12>/lc_re'
   */
  rtb_w_idx_0 = axc * 0.254;
  vw[0] = rtb_w_idx_0;
  rtb_e_neg_k[0] = axc;

  /* Product: '<S12>/Product' incorporates:
   *  Abs: '<S12>/Abs_rpm'
   *  Constant: '<S12>/lc_gr'
   *  Gain: '<S12>/rpm2rad_s'
   */
  axc = 0.10471975511965977 * rtb_Abs6 / 13.1;

  /* Sum: '<S18>/w_filt' incorporates:
   *  Gain: '<S18>/lc_tau_w'
   *  Sum: '<S18>/w_err'
   *  UnitDelay: '<S18>/z_wf'
   */
  rtb_w_f_idx_1 = (axc - vehicle_control_DW_l.z_wf_DSTATE[1]) *
    0.19999999999999998 + vehicle_control_DW_l.z_wf_DSTATE[1];

  /* MATLAB Function: '<S3>/VxRef' incorporates:
   *  Gain: '<S12>/lc_re'
   */
  rtb_e_pos_idx_1 = axc * 0.254;
  vw[1] = rtb_e_pos_idx_1;
  rtb_e_neg_k[1] = axc;

  /* Product: '<S12>/Product' incorporates:
   *  Abs: '<S12>/Abs_rpm'
   *  Constant: '<S12>/lc_gr'
   *  Gain: '<S12>/rpm2rad_s'
   */
  axc = 0.10471975511965977 * rtb_Abs7 / 13.1;

  /* Sum: '<S18>/w_filt' incorporates:
   *  Gain: '<S18>/lc_tau_w'
   *  Sum: '<S18>/w_err'
   *  UnitDelay: '<S18>/z_wf'
   */
  rtb_w_f_idx_2 = (axc - vehicle_control_DW_l.z_wf_DSTATE[2]) *
    0.19999999999999998 + vehicle_control_DW_l.z_wf_DSTATE[2];

  /* MATLAB Function: '<S3>/VxRef' incorporates:
   *  Gain: '<S12>/lc_re'
   */
  rtb_e_pos_idx_2 = axc * 0.254;
  vw[2] = rtb_e_pos_idx_2;
  rtb_e_neg_k[2] = axc;

  /* Product: '<S12>/Product' incorporates:
   *  Abs: '<S12>/Abs_rpm'
   *  Constant: '<S12>/lc_gr'
   *  Gain: '<S12>/rpm2rad_s'
   */
  axc = 0.10471975511965977 * rtb_Abs9 / 13.1;

  /* Sum: '<S18>/w_filt' incorporates:
   *  Gain: '<S18>/lc_tau_w'
   *  Sum: '<S18>/w_err'
   *  UnitDelay: '<S18>/z_wf'
   */
  rtb_w_f_idx_3 = (axc - vehicle_control_DW_l.z_wf_DSTATE[3]) *
    0.19999999999999998 + vehicle_control_DW_l.z_wf_DSTATE[3];

  /* MATLAB Function: '<S3>/VxRef' incorporates:
   *  DataTypeConversion: '<S12>/brake_dbl'
   *  Gain: '<S12>/lc_re'
   *  Inport generated from: '<Root>/states'
   */
  rtb_e_pos_idx_3 = axc * 0.254;
  vw[3] = rtb_e_pos_idx_3;
  rtb_e_neg_k[3] = axc;
  still = true;
  src = 0;
  exitg1 = false;
  while (!exitg1 && (src < 4)) {
    if (!(rtb_e_neg_k[src] < 0.5)) {
      still = false;
      exitg1 = true;
    } else {
      src++;
    }
  }

  if (still) {
    vehicle_control_DW_l.t_st = fmin(vehicle_control_DW_l.t_st + 0.01, 1000.0);
  } else {
    vehicle_control_DW_l.t_st = 0.0;
  }

  axs = rtb_ax_ms2;
  if (rtIsNaN(rtb_ax_ms2)) {
    axs = 0.0;
  }

  if (vehicle_control_DW_l.t_st > 0.3) {
    vehicle_control_DW_l.axb += (axs - vehicle_control_DW_l.axb) * 0.01;
  }

  new_a = (fabs(vehicle_control_U.states.velocity.x -
                vehicle_control_DW_l.last_a) > 1.0E-9);
  new_b = (fabs(rtb_v_gps - vehicle_control_DW_l.last_b) > 1.0E-9);
  vehicle_control_DW_l.last_a = vehicle_control_U.states.velocity.x;
  vehicle_control_DW_l.last_b = rtb_v_gps;
  if (new_a) {
    vehicle_control_DW_l.age_a = 0.0;
  } else {
    vehicle_control_DW_l.age_a = fmin(vehicle_control_DW_l.age_a + 0.01, 1000.0);
  }

  if (new_b) {
    vehicle_control_DW_l.age_b = 0.0;
  } else {
    vehicle_control_DW_l.age_b = fmin(vehicle_control_DW_l.age_b + 0.01, 1000.0);
  }

  if (still) {
    vehicle_control_DW_l.vi = 0.0;
  } else {
    vehicle_control_DW_l.vi += (axs - vehicle_control_DW_l.axb) * 0.01;
  }

  if ((double)rtb_start < 0.5) {
    if (!rtIsNaN(rtb_w_idx_0)) {
      src = 1;
    } else {
      src = 0;
      d_k = 2;
      exitg1 = false;
      while (!exitg1 && (d_k < 5)) {
        if (!rtIsNaN(vw[d_k - 1])) {
          src = d_k;
          exitg1 = true;
        } else {
          d_k++;
        }
      }
    }

    if (src == 0) {
      axc = rtb_w_idx_0;
    } else {
      axc = vw[src - 1];
      for (d_k = src + 1; d_k < 5; d_k++) {
        v = vw[d_k - 1];
        if (axc > v) {
          axc = v;
        }
      }
    }

    vehicle_control_DW_l.vi = fmin(vehicle_control_DW_l.vi, axc);
  }

  vehicle_control_DW_l.vi = fmax(vehicle_control_DW_l.vi, 0.0);
  axc = 0.0;
  new_a = !still;
  if (new_a) {
    axc = axs - vehicle_control_DW_l.axb;
  }

  axs = 0.03 * axc + vehicle_control_U.states.velocity.x;
  rtb_v_gps += 0.05 * axc;
  if (lc_vx_src == 2.0) {
    order[0] = 2;
    order[1] = 1;
    order[2] = 3;
  } else if (lc_vx_src == 3.0) {
    order[0] = 3;
    order[1] = 1;
    order[2] = 2;
  } else {
    order[0] = 1;
    order[1] = 2;
    order[2] = 3;
  }

  rtb_y_c = axs - vehicle_control_DW_l.vi;
  okv[0] = (!rtIsInf(axs) && !rtIsNaN(axs) && ((axs > -1.0) && (axs < 45.0) &&
             ((fabs(rtb_y_c) < 3.0) && (still || (vehicle_control_DW_l.age_a <
    0.5)))));
  rtb_e_pos_idx_0 = rtb_v_gps - vehicle_control_DW_l.vi;
  okv[1] = (!rtIsInf(rtb_v_gps) && !rtIsNaN(rtb_v_gps) && ((rtb_v_gps > -1.0) &&
             (rtb_v_gps < 45.0) && ((fabs(rtb_e_pos_idx_0) < 3.0) && (still ||
    (vehicle_control_DW_l.age_b < 0.5)))));
  okv[2] = true;
  src = 3;
  d_k = 0;
  exitg1 = false;
  while (!exitg1 && (d_k < 3)) {
    if (okv[order[d_k] - 1]) {
      src = order[d_k];
      exitg1 = true;
    } else {
      d_k++;
    }
  }

  v = vehicle_control_DW_l.vi;
  switch (src) {
   case 1:
    v = axs;
    vehicle_control_DW_l.vi += rtb_y_c * 0.02;
    break;

   case 2:
    if (new_b) {
      vehicle_control_DW_l.vi += rtb_e_pos_idx_0 * 0.3;
    }

    v = vehicle_control_DW_l.vi;
    break;
  }

  if ((vehicle_control_DW_l.src_prev != 0.0) && (src !=
       vehicle_control_DW_l.src_prev)) {
    vehicle_control_DW_l.off = (0.01 * axc + vehicle_control_DW_l.vprev) - v;
  }

  vehicle_control_DW_l.off *= 0.9048374180359596;
  rtb_v_gps = fmax(v + vehicle_control_DW_l.off, 0.0);
  vehicle_control_DW_l.vprev = rtb_v_gps;
  vehicle_control_DW_l.src_prev = src;
  if ((src == 3) && new_a) {
    vehicle_control_DW_l.t_int = fmin(vehicle_control_DW_l.t_int + 0.01, 1000.0);
  } else if (src != 3) {
    vehicle_control_DW_l.t_int = 0.0;
  }

  axc = ((src != 3) || (vehicle_control_DW_l.t_int < 1.5));

  /* MATLAB Function: '<S3>/StateMachine' incorporates:
   *  DataTypeConversion: '<S12>/brake_dbl'
   *  Inport generated from: '<Root>/cockpit'
   *  Inport generated from: '<Root>/lc_sw'
   *  MATLAB Function: '<S3>/VxRef'
   */
  still = (lc_enable > 0.5);
  new_a = (vehicle_control_U.lc_sw > 0.5);
  rtb_start = ((double)rtb_start > 0.5);
  new_b = (new_a && (vehicle_control_DW_l.sw_prev < 0.5));
  vehicle_control_DW_l.sw_prev = new_a;
  vehicle_control_DW_l.t_st_h += 0.01;
  switch ((int32_t)vehicle_control_DW_l.st) {
   case 0:
    if (still && new_b && rtb_start && (rtb_v_gps < 0.5) &&
        (vehicle_control_U.cockpit.accel < 25.0)) {
      vehicle_control_DW_l.st = 1.0;
      vehicle_control_DW_l.t_st_h = 0.0;
      vehicle_control_DW_l.steer0 = vehicle_control_U.cockpit.steer;
    }
    break;

   case 1:
    vehicle_control_DW_l.steer0 = vehicle_control_U.cockpit.steer;
    if (!still) {
      vehicle_control_DW_l.st = 0.0;
    } else if (new_b) {
      vehicle_control_DW_l.st = 0.0;
    } else if (rtb_start && (vehicle_control_U.cockpit.accel > 25.0)) {
      vehicle_control_DW_l.st = 0.0;
    } else if (rtb_v_gps > 0.5) {
      vehicle_control_DW_l.st = 0.0;
    } else if (vehicle_control_DW_l.t_st_h > 120.0) {
      vehicle_control_DW_l.st = 0.0;
    } else if (!rtb_start && (vehicle_control_U.cockpit.accel >= 90.0) && (axc >
                0.5)) {
      vehicle_control_DW_l.st = 2.0;
      vehicle_control_DW_l.t_st_h = 0.0;
      vehicle_control_DW_l.t_L = 0.0;
    }
    break;

   case 2:
    if (!still) {
      vehicle_control_DW_l.st = 0.0;
    } else if (rtb_start) {
      vehicle_control_DW_l.st = 0.0;
    } else if (vehicle_control_U.cockpit.accel < 70.0) {
      vehicle_control_DW_l.st = 0.0;
    } else if (fabs(vehicle_control_U.cockpit.steer -
                    vehicle_control_DW_l.steer0) > 30.0) {
      vehicle_control_DW_l.st = 3.0;
      vehicle_control_DW_l.a = 0.0;
      vehicle_control_DW_l.rate = 0.09999999999999999;
    } else if (axc < 0.5) {
      vehicle_control_DW_l.st = 3.0;
      vehicle_control_DW_l.a = 0.0;
      vehicle_control_DW_l.rate = 0.09999999999999999;
    } else if (rtb_v_gps >= 30.0) {
      vehicle_control_DW_l.st = 3.0;
      vehicle_control_DW_l.a = 0.0;
      vehicle_control_DW_l.rate = 0.03333333333333333;
    } else if (vehicle_control_DW_l.t_st_h >= 6.0) {
      vehicle_control_DW_l.st = 3.0;
      vehicle_control_DW_l.a = 0.0;
      vehicle_control_DW_l.rate = 0.03333333333333333;
    }
    break;

   case 3:
    if (!still) {
      vehicle_control_DW_l.st = 0.0;
    } else if (rtb_start) {
      vehicle_control_DW_l.st = 0.0;
    } else if (vehicle_control_U.cockpit.accel < 70.0) {
      vehicle_control_DW_l.st = 0.0;
    } else {
      vehicle_control_DW_l.a = fmin(vehicle_control_DW_l.a +
        vehicle_control_DW_l.rate, 1.0);
      if (vehicle_control_DW_l.a >= 1.0) {
        vehicle_control_DW_l.st = 0.0;
      }
    }
    break;

   default:
    vehicle_control_DW_l.st = 0.0;
    break;
  }

  new_a = ((vehicle_control_DW_l.st == 2.0) || (vehicle_control_DW_l.st == 3.0));
  if (new_a) {
    vehicle_control_DW_l.t_L += 0.01;
  } else {
    vehicle_control_DW_l.t_L = 0.0;
    vehicle_control_DW_l.a = 0.0;
  }

  /* Switch: '<S18>/reset_at_start' incorporates:
   *  Constant: '<S18>/zero4'
   *  Constant: '<S9>/half'
   *  Constant: '<S9>/lc_ax_init'
   *  Gain: '<S18>/lc_tau_wd'
   *  Gain: '<S18>/per_Ts'
   *  MATLAB Function: '<S3>/StateMachine'
   *  RelationalOperator: '<S9>/start_edge'
   *  Sum: '<S18>/dw'
   *  Sum: '<S18>/wd_err'
   *  Sum: '<S18>/wd_filt'
   *  Sum: '<S9>/run_step'
   *  Switch: '<S9>/preset_ax'
   *  UnitDelay: '<S18>/z_wd'
   *  UnitDelay: '<S18>/z_wf'
   *  UnitDelay: '<S9>/run_prev'
   *  UnitDelay: '<S9>/z_axf'
   */
  if ((double)new_a - vehicle_control_DW_l.run_prev_DSTATE > 0.5) {
    vw[0] = 0.0;
    vw[1] = 0.0;
    vw[2] = 0.0;
    vw[3] = 0.0;
    rtb_y_c = 7.063200000000001;
  } else {
    vw[0] = ((rtb_w_f_idx_0 - vehicle_control_DW_l.z_wf_DSTATE[0]) * 100.0 -
             vehicle_control_DW_l.z_wd_DSTATE[0]) * 0.19999999999999998 +
      vehicle_control_DW_l.z_wd_DSTATE[0];
    vw[1] = ((rtb_w_f_idx_1 - vehicle_control_DW_l.z_wf_DSTATE[1]) * 100.0 -
             vehicle_control_DW_l.z_wd_DSTATE[1]) * 0.19999999999999998 +
      vehicle_control_DW_l.z_wd_DSTATE[1];
    vw[2] = ((rtb_w_f_idx_2 - vehicle_control_DW_l.z_wf_DSTATE[2]) * 100.0 -
             vehicle_control_DW_l.z_wd_DSTATE[2]) * 0.19999999999999998 +
      vehicle_control_DW_l.z_wd_DSTATE[2];
    vw[3] = ((rtb_w_f_idx_3 - vehicle_control_DW_l.z_wf_DSTATE[3]) * 100.0 -
             vehicle_control_DW_l.z_wd_DSTATE[3]) * 0.19999999999999998 +
      vehicle_control_DW_l.z_wd_DSTATE[3];
    rtb_y_c = vehicle_control_DW_l.z_axf_DSTATE;
  }

  /* End of Switch: '<S18>/reset_at_start' */

  /* Sum: '<S9>/ax_filt' incorporates:
   *  Gain: '<S9>/lc_tau_ax'
   *  Sum: '<S9>/ax_err'
   */
  rtb_ax_ms2 = (rtb_ax_ms2 - rtb_y_c) * 0.19999999999999998 + rtb_y_c;

  /* Gain: '<S9>/dFz_ax' */
  rtb_y_c = 35.353359375 * rtb_ax_ms2;

  /* Gain: '<S9>/aero_lift' incorporates:
   *  MATLAB Function: '<S3>/VxRef'
   *  Product: '<S9>/vx_sq'
   */
  rtb_Switch2_n0 = rtb_v_gps * rtb_v_gps * 1.225;

  /* MinMax: '<S9>/Fz_floor' incorporates:
   *  Constant: '<S9>/Fz0_front'
   *  Constant: '<S9>/Fz0_rear'
   *  Constant: '<S9>/lc_fz_min'
   *  Gain: '<S9>/aero_front'
   *  Gain: '<S9>/aero_rear'
   *  Sum: '<S9>/Fz_front'
   *  Sum: '<S9>/Fz_rear'
   */
  rtb_Fz_idx_0 = fmax((755.5874294531251 - rtb_y_c) + 0.24 * rtb_Switch2_n0,
                      150.0);
  rtb_Fz_idx_2 = fmax((rtb_y_c + 962.3888205468751) + 0.26 * rtb_Switch2_n0,
                      150.0);

  /* MinMax: '<S14>/slip_speed' incorporates:
   *  Constant: '<S14>/lc_dv_min'
   *  Constant: '<S14>/lc_lam_ref'
   *  MATLAB Function: '<S3>/VxRef'
   *  Product: '<S14>/lam_vx'
   */
  axs = fmax(rtb_v_gps * lc_lam_ref, 0.3);

  /* Sum: '<S14>/v_target' incorporates:
   *  MATLAB Function: '<S3>/VxRef'
   */
  v = rtb_v_gps + axs;

  /* Sum: '<S14>/slip_err' incorporates:
   *  Gain: '<S12>/lc_re'
   */
  axc = v - rtb_w_idx_0;
  rtb_w_idx_0 = axc;

  /* Gain: '<S13>/lc_k_over' incorporates:
   *  Constant: '<S13>/zero'
   *  MinMax: '<S13>/e_neg'
   */
  rtb_e_neg_k[0] = 3.0 * fmin(axc, 0.0);

  /* MinMax: '<S13>/e_pos' incorporates:
   *  Constant: '<S13>/zero'
   */
  rtb_e_pos_idx_0 = fmax(axc, 0.0);

  /* MinMax: '<S16>/T_lim_min' incorporates:
   *  Abs: '<S12>/Abs_rpm'
   *  Constant: '<S16>/lc_t_cap'
   *  Constant: '<S16>/one'
   *  Lookup_n-D: '<S16>/motor_Tmax'
   *  Product: '<S16>/T_mot_derated'
   *  Switch: '<S16>/derate_on_wheel'
   */
  t_r_mtr = 1.0;
  rtb_Switch2_d1_idx_0 = fmin(look1_binlc(rtb_Abs3, rtCP_motor_Tmax_bp01Data,
    rtCP_motor_Tmax_tableData, 5U), 16.0);

  /* Sum: '<S14>/slip_err' incorporates:
   *  Gain: '<S12>/lc_re'
   */
  axc = v - rtb_e_pos_idx_1;
  rtb_w_idx_1 = axc;

  /* Gain: '<S13>/lc_k_over' incorporates:
   *  Constant: '<S13>/zero'
   *  MinMax: '<S13>/e_neg'
   */
  rtb_e_neg_k[1] = 3.0 * fmin(axc, 0.0);

  /* MinMax: '<S13>/e_pos' incorporates:
   *  Constant: '<S13>/zero'
   */
  rtb_e_pos_idx_1 = fmax(axc, 0.0);

  /* MinMax: '<S16>/T_lim_min' incorporates:
   *  Abs: '<S12>/Abs_rpm'
   *  Constant: '<S16>/lc_t_cap'
   *  Lookup_n-D: '<S16>/motor_Tmax'
   *  Product: '<S16>/T_mot_derated'
   */
  rtb_Switch2_d1_idx_1 = fmin(look1_binlc(rtb_Abs6, rtCP_motor_Tmax_bp01Data,
    rtCP_motor_Tmax_tableData, 5U), 16.0);

  /* Sum: '<S14>/slip_err' incorporates:
   *  Gain: '<S12>/lc_re'
   */
  axc = v - rtb_e_pos_idx_2;
  rtb_w_idx_2 = axc;

  /* Gain: '<S13>/lc_k_over' incorporates:
   *  Constant: '<S13>/zero'
   *  MinMax: '<S13>/e_neg'
   */
  rtb_e_neg_k[2] = 3.0 * fmin(axc, 0.0);

  /* MinMax: '<S13>/e_pos' incorporates:
   *  Constant: '<S13>/zero'
   */
  rtb_e_pos_idx_2 = fmax(axc, 0.0);

  /* Saturate: '<S16>/derate_0_1' incorporates:
   *  Abs: '<S12>/Abs_rpm'
   *  Constant: '<S16>/lc_derate_rpm1'
   *  Gain: '<S16>/derate_slope'
   *  Sum: '<S16>/rpm_to_end'
   */
  rtb_uDLookupTable = (10000.0 - rtb_Abs7) * 0.001;
  if (!(rtb_uDLookupTable > 1.0)) {
    if (rtb_uDLookupTable < 0.0) {
      /* MinMax: '<S16>/T_lim_min' incorporates:
       *  Switch: '<S16>/derate_on_wheel'
       */
      t_r_mtr = 0.0;
    } else {
      /* MinMax: '<S16>/T_lim_min' incorporates:
       *  Switch: '<S16>/derate_on_wheel'
       */
      t_r_mtr = rtb_uDLookupTable;
    }
  }

  /* MinMax: '<S16>/T_lim_min' incorporates:
   *  Abs: '<S12>/Abs_rpm'
   *  Constant: '<S16>/lc_t_cap'
   *  Lookup_n-D: '<S16>/motor_Tmax'
   *  Product: '<S16>/T_mot_derated'
   *  Switch: '<S16>/derate_on_wheel'
   */
  rtb_Switch2_d1_idx_2 = fmin(look1_binlc(rtb_Abs7, rtCP_motor_Tmax_bp01Data,
    rtCP_motor_Tmax_tableData, 5U) * t_r_mtr, 20.0);

  /* Sum: '<S14>/slip_err' incorporates:
   *  Gain: '<S12>/lc_re'
   */
  axc = v - rtb_e_pos_idx_3;

  /* Gain: '<S13>/lc_k_over' incorporates:
   *  Constant: '<S13>/zero'
   *  MinMax: '<S13>/e_neg'
   */
  rtb_e_neg_k[3] = 3.0 * fmin(axc, 0.0);

  /* MinMax: '<S13>/e_pos' incorporates:
   *  Constant: '<S13>/zero'
   */
  rtb_e_pos_idx_3 = fmax(axc, 0.0);

  /* Saturate: '<S16>/derate_0_1' incorporates:
   *  Abs: '<S12>/Abs_rpm'
   *  Constant: '<S16>/lc_derate_rpm1'
   *  Gain: '<S16>/derate_slope'
   *  Sum: '<S16>/rpm_to_end'
   */
  rtb_uDLookupTable = (10000.0 - rtb_Abs9) * 0.001;
  if (rtb_uDLookupTable > 1.0) {
    rtb_uDLookupTable = 1.0;
  } else if (rtb_uDLookupTable < 0.0) {
    rtb_uDLookupTable = 0.0;
  }

  /* MinMax: '<S16>/T_lim_min' incorporates:
   *  Abs: '<S12>/Abs_rpm'
   *  Constant: '<S16>/lc_t_cap'
   *  Lookup_n-D: '<S16>/motor_Tmax'
   *  Product: '<S16>/T_mot_derated'
   *  Saturate: '<S16>/derate_0_1'
   */
  rtb_Switch2_d1_0 = fmin(look1_binlc(rtb_Abs9, rtCP_motor_Tmax_bp01Data,
    rtCP_motor_Tmax_tableData, 5U) * rtb_uDLookupTable, 20.0);

  /* MinMax: '<S7>/ramp_0_1' incorporates:
   *  Constant: '<S7>/one'
   *  Gain: '<S7>/lc_t_ramp'
   *  MATLAB Function: '<S3>/StateMachine'
   */
  rtb_ramp_0_1 = fmin(20.0 * vehicle_control_DW_l.t_L, 1.0);

  /* Gain: '<S7>/wheel_inertia' incorporates:
   *  Constant: '<S7>/zero'
   *  MinMax: '<S7>/ax_pos'
   */
  rtb_wheel_inertia = 1.169374566929134 * fmax(rtb_ax_ms2, 0.0);

  /* Switch: '<S10>/mu_or_default' incorporates:
   *  Constant: '<S10>/half'
   *  Constant: '<S10>/lc_mu_ff'
   *  MATLAB Function: '<S3>/StateMachine'
   *  RelationalOperator: '<S10>/running'
   */
  if ((double)new_a > 0.5) {
    /* Gain: '<S10>/lc_mu_e_thr' */
    v = -0.25 * axs;

    /* RelationalOperator: '<S10>/t_ok_mu' incorporates:
     *  Constant: '<S10>/lc_t_mu_min'
     */
    rtb_start = (vehicle_control_DW_l.t_L > 0.2);

    /* RelationalOperator: '<S10>/vx_ok_mu' incorporates:
     *  Constant: '<S10>/lc_v_mu_min'
     *  MATLAB Function: '<S3>/VxRef'
     */
    still = (rtb_v_gps > 2.0);

    /* RelationalOperator: '<S10>/past_target' */
    rtb_past_target_0 = (rtb_w_idx_0 < v);
    new_b = rtb_past_target_0;

    /* Logic: '<S10>/use_wheel' incorporates:
     *  Constant: '<S10>/lc_a_spin'
     *  Gain: '<S10>/lc_re'
     *  RelationalOperator: '<S10>/spinning'
     *  Sum: '<S10>/spin_up'
     */
    rtb_use_wheel_idx_0 = (rtb_past_target_0 && (0.254 * vw[0] - rtb_ax_ms2 >
      1.5) && still && rtb_start);

    /* RelationalOperator: '<S10>/past_target' */
    rtb_past_target_0 = (rtb_w_idx_1 < v);
    rtb_past_target_idx_1 = rtb_past_target_0;

    /* Logic: '<S10>/use_wheel' incorporates:
     *  Constant: '<S10>/lc_a_spin'
     *  Gain: '<S10>/lc_re'
     *  RelationalOperator: '<S10>/spinning'
     *  Sum: '<S10>/spin_up'
     */
    rtb_use_wheel_idx_1 = (rtb_past_target_0 && (0.254 * vw[1] - rtb_ax_ms2 >
      1.5) && still && rtb_start);

    /* RelationalOperator: '<S10>/past_target' */
    rtb_past_target_0 = (rtb_w_idx_2 < v);
    rtb_past_target_idx_2 = rtb_past_target_0;

    /* Logic: '<S10>/use_wheel' incorporates:
     *  Constant: '<S10>/lc_a_spin'
     *  Gain: '<S10>/lc_re'
     *  RelationalOperator: '<S10>/spinning'
     *  Sum: '<S10>/spin_up'
     */
    rtb_use_wheel_idx_2 = (rtb_past_target_0 && (0.254 * vw[2] - rtb_ax_ms2 >
      1.5) && still && rtb_start);

    /* RelationalOperator: '<S10>/past_target' incorporates:
     *  Sum: '<S14>/slip_err'
     */
    rtb_past_target_0 = (axc < v);

    /* Logic: '<S10>/use_wheel' incorporates:
     *  Constant: '<S10>/lc_a_spin'
     *  Gain: '<S10>/lc_re'
     *  RelationalOperator: '<S10>/spinning'
     *  Sum: '<S10>/spin_up'
     */
    rtb_start = (rtb_past_target_0 && (0.254 * vw[3] - rtb_ax_ms2 > 1.5) &&
                 still && rtb_start);

    /* Switch: '<S10>/follow_or_not' incorporates:
     *  Gain: '<S10>/lc_tau_mu_dn'
     *  Logic: '<S10>/any_past_target'
     *  Logic: '<S10>/any_used'
     *  MinMax: '<S10>/mu_obs'
     *  RelationalOperator: '<S10>/past_target'
     *  Sum: '<S10>/dn_err'
     *  Sum: '<S10>/mu_follow'
     *  Switch: '<S10>/hold_or_recover'
     *  UnitDelay: '<S10>/z_mu'
     */
    if (rtb_use_wheel_idx_0 || rtb_use_wheel_idx_1 || rtb_use_wheel_idx_2 ||
        rtb_start) {
      /* Switch: '<S10>/mu_candidates' incorporates:
       *  Constant: '<S10>/big'
       *  Gain: '<S10>/lc_jeff'
       *  Gain: '<S10>/per_re'
       *  Gain: '<S10>/wheel_torque'
       *  MinMax: '<S9>/Fz_floor'
       *  Product: '<S10>/mu_wheel'
       *  Sum: '<S10>/T_tyre'
       *  UnitDelay: '<S10>/T_prev'
       */
      if (rtb_use_wheel_idx_0) {
        rtb_I_idx_0 = (7.859999999999999 * vehicle_control_DW_l.T_prev_DSTATE[0]
                       - 0.29702114 * vw[0]) * 3.937007874015748 / rtb_Fz_idx_0;
      } else {
        rtb_I_idx_0 = 1000.0;
      }

      if (rtb_use_wheel_idx_1) {
        rtb_I_idx_1 = (7.859999999999999 * vehicle_control_DW_l.T_prev_DSTATE[1]
                       - 0.29702114 * vw[1]) * 3.937007874015748 / rtb_Fz_idx_0;
      } else {
        rtb_I_idx_1 = 1000.0;
      }

      if (rtb_use_wheel_idx_2) {
        rtb_I_idx_2 = (7.859999999999999 * vehicle_control_DW_l.T_prev_DSTATE[2]
                       - 0.29702114 * vw[2]) * 3.937007874015748 / rtb_Fz_idx_2;
      } else {
        rtb_I_idx_2 = 1000.0;
      }

      if (rtb_start) {
        rtb_I_idx_3 = (7.859999999999999 * vehicle_control_DW_l.T_prev_DSTATE[3]
                       - 0.29702114 * vw[3]) * 3.937007874015748 / rtb_Fz_idx_2;
      } else {
        rtb_I_idx_3 = 1000.0;
      }

      /* End of Switch: '<S10>/mu_candidates' */
      v = (fmin(fmin(fmin(rtb_I_idx_0, rtb_I_idx_1), rtb_I_idx_2), rtb_I_idx_3)
           - vehicle_control_DW_l.z_mu_DSTATE) * 0.19999999999999998 +
        vehicle_control_DW_l.z_mu_DSTATE;
    } else if (new_b || rtb_past_target_idx_1 || rtb_past_target_idx_2 ||
               rtb_past_target_0) {
      /* Switch: '<S10>/hold_or_recover' incorporates:
       *  UnitDelay: '<S10>/z_mu'
       */
      v = vehicle_control_DW_l.z_mu_DSTATE;
    } else {
      /* Switch: '<S10>/hold_or_recover' incorporates:
       *  Constant: '<S10>/lc_mu_ff'
       *  Gain: '<S10>/lc_tau_mu_up'
       *  Sum: '<S10>/mu_recover'
       *  Sum: '<S10>/up_err'
       *  UnitDelay: '<S10>/z_mu'
       */
      v = (lc_mu_ff - vehicle_control_DW_l.z_mu_DSTATE) * 0.01 +
        vehicle_control_DW_l.z_mu_DSTATE;
    }

    /* End of Switch: '<S10>/follow_or_not' */

    /* Switch: '<S19>/Switch2' incorporates:
     *  Constant: '<S10>/lc_mu_ff'
     *  Constant: '<S10>/lc_mu_min'
     *  RelationalOperator: '<S19>/LowerRelop1'
     *  RelationalOperator: '<S19>/UpperRelop'
     *  Switch: '<S19>/Switch'
     */
    if (v > lc_mu_ff) {
      v = lc_mu_ff;
    } else if (v < 0.3) {
      /* Switch: '<S19>/Switch' incorporates:
       *  Constant: '<S10>/lc_mu_min'
       */
      v = 0.3;
    }

    /* End of Switch: '<S19>/Switch2' */
  } else {
    v = lc_mu_ff;
  }

  /* End of Switch: '<S10>/mu_or_default' */

  /* DiscreteIntegrator: '<S13>/Integrator' incorporates:
   *  Constant: '<S13>/half'
   *  MATLAB Function: '<S3>/StateMachine'
   *  RelationalOperator: '<S13>/reset_if_off'
   */
  if ((double)new_a < 0.5) {
    vehicle_control_DW_l.Integrator_DSTATE[0] = 0.0;
    vehicle_control_DW_l.Integrator_DSTATE[1] = 0.0;
    vehicle_control_DW_l.Integrator_DSTATE[2] = 0.0;
    vehicle_control_DW_l.Integrator_DSTATE[3] = 0.0;
  }

  /* Product: '<S7>/ramp' incorporates:
   *  Gain: '<S7>/lc_k_ff'
   *  Gain: '<S7>/lc_re'
   *  Gain: '<S7>/to_motor'
   *  Product: '<S7>/mu_Fz'
   *  Sum: '<S7>/T_wheel'
   */
  rtb_y_c = (v * rtb_Fz_idx_0 * 0.85 * 0.254 + rtb_wheel_inertia) *
    0.1272264631043257 * rtb_ramp_0_1;

  /* Sum: '<S13>/u_sum' incorporates:
   *  DiscreteIntegrator: '<S13>/Integrator'
   *  Gain: '<S13>/lc_kp'
   *  MinMax: '<S16>/T_lim_min'
   *  MinMax: '<S7>/ff_clamp'
   *  Product: '<S7>/ramp'
   *  Sum: '<S13>/e_asym'
   */
  rtb_I_idx_3 = ((rtb_e_pos_idx_0 + rtb_e_neg_k[0]) * lc_kp + fmin(rtb_y_c,
    rtb_Switch2_d1_idx_0)) + vehicle_control_DW_l.Integrator_DSTATE[0];
  rtb_I_idx_0 = rtb_I_idx_3;

  /* Switch: '<S20>/Switch2' incorporates:
   *  MinMax: '<S16>/T_lim_min'
   *  RelationalOperator: '<S20>/LowerRelop1'
   */
  if (!(rtb_I_idx_3 > rtb_Switch2_d1_idx_0)) {
    /* Switch: '<S20>/Switch' incorporates:
     *  Constant: '<S13>/zero4'
     *  RelationalOperator: '<S20>/UpperRelop'
     */
    if (rtb_I_idx_3 < 0.0) {
      rtb_Switch2_d1_idx_0 = 0.0;
    } else {
      rtb_Switch2_d1_idx_0 = rtb_I_idx_3;
    }
  }

  /* Sum: '<S13>/u_sum' incorporates:
   *  DiscreteIntegrator: '<S13>/Integrator'
   *  Gain: '<S13>/lc_kp'
   *  MinMax: '<S16>/T_lim_min'
   *  MinMax: '<S7>/ff_clamp'
   *  Sum: '<S13>/e_asym'
   */
  rtb_I_idx_3 = ((rtb_e_pos_idx_1 + rtb_e_neg_k[1]) * lc_kp + fmin(rtb_y_c,
    rtb_Switch2_d1_idx_1)) + vehicle_control_DW_l.Integrator_DSTATE[1];
  rtb_I_idx_1 = rtb_I_idx_3;

  /* Switch: '<S20>/Switch2' incorporates:
   *  MinMax: '<S16>/T_lim_min'
   *  RelationalOperator: '<S20>/LowerRelop1'
   */
  if (!(rtb_I_idx_3 > rtb_Switch2_d1_idx_1)) {
    /* Switch: '<S20>/Switch' incorporates:
     *  Constant: '<S13>/zero4'
     *  RelationalOperator: '<S20>/UpperRelop'
     */
    if (rtb_I_idx_3 < 0.0) {
      rtb_Switch2_d1_idx_1 = 0.0;
    } else {
      rtb_Switch2_d1_idx_1 = rtb_I_idx_3;
    }
  }

  /* Product: '<S7>/ramp' incorporates:
   *  Gain: '<S7>/lc_k_ff'
   *  Gain: '<S7>/lc_re'
   *  Gain: '<S7>/to_motor'
   *  Product: '<S7>/mu_Fz'
   *  Sum: '<S7>/T_wheel'
   */
  rtb_y_c = (v * rtb_Fz_idx_2 * 0.85 * 0.254 + rtb_wheel_inertia) *
    0.1272264631043257 * rtb_ramp_0_1;

  /* Sum: '<S13>/u_sum' incorporates:
   *  DiscreteIntegrator: '<S13>/Integrator'
   *  Gain: '<S13>/lc_kp'
   *  MinMax: '<S16>/T_lim_min'
   *  MinMax: '<S7>/ff_clamp'
   *  Product: '<S7>/ramp'
   *  Sum: '<S13>/e_asym'
   */
  rtb_I_idx_3 = ((rtb_e_pos_idx_2 + rtb_e_neg_k[2]) * lc_kp + fmin(rtb_y_c,
    rtb_Switch2_d1_idx_2)) + vehicle_control_DW_l.Integrator_DSTATE[2];
  rtb_I_idx_2 = rtb_I_idx_3;

  /* Switch: '<S20>/Switch2' incorporates:
   *  MinMax: '<S16>/T_lim_min'
   *  RelationalOperator: '<S20>/LowerRelop1'
   */
  if (!(rtb_I_idx_3 > rtb_Switch2_d1_idx_2)) {
    /* Switch: '<S20>/Switch' incorporates:
     *  Constant: '<S13>/zero4'
     *  RelationalOperator: '<S20>/UpperRelop'
     */
    if (rtb_I_idx_3 < 0.0) {
      rtb_Switch2_d1_idx_2 = 0.0;
    } else {
      rtb_Switch2_d1_idx_2 = rtb_I_idx_3;
    }
  }

  /* Sum: '<S13>/u_sum' incorporates:
   *  DiscreteIntegrator: '<S13>/Integrator'
   *  Gain: '<S13>/lc_kp'
   *  MinMax: '<S16>/T_lim_min'
   *  MinMax: '<S7>/ff_clamp'
   *  Sum: '<S13>/e_asym'
   */
  rtb_I_idx_3 = ((rtb_e_pos_idx_3 + rtb_e_neg_k[3]) * lc_kp + fmin(rtb_y_c,
    rtb_Switch2_d1_0)) + vehicle_control_DW_l.Integrator_DSTATE[3];

  /* Switch: '<S20>/Switch2' incorporates:
   *  MinMax: '<S16>/T_lim_min'
   *  RelationalOperator: '<S20>/LowerRelop1'
   */
  if (!(rtb_I_idx_3 > rtb_Switch2_d1_0)) {
    /* Switch: '<S20>/Switch' incorporates:
     *  Constant: '<S13>/zero4'
     *  RelationalOperator: '<S20>/UpperRelop'
     */
    if (rtb_I_idx_3 < 0.0) {
      rtb_Switch2_d1_0 = 0.0;
    } else {
      rtb_Switch2_d1_0 = rtb_I_idx_3;
    }
  }

  /* Product: '<S13>/zero_if_off' incorporates:
   *  Constant: '<S13>/lc_dt_axle'
   *  MATLAB Function: '<S3>/StateMachine'
   *  MinMax: '<S13>/axle_limit'
   *  Sum: '<S13>/other_side_plus_d'
   *  Switch: '<S20>/Switch2'
   */
  rtb_Fz_idx_0 = fmin(rtb_Switch2_d1_idx_0, rtb_Switch2_d1_idx_1 + 3.0) *
    (double)new_a;
  rtb_Fz_idx_1 = fmin(rtb_Switch2_d1_idx_1, rtb_Switch2_d1_idx_0 + 3.0) *
    (double)new_a;
  rtb_Fz_idx_2 = fmin(rtb_Switch2_d1_idx_2, rtb_Switch2_d1_0 + 3.0) * (double)
    new_a;
  rtb_Fz_idx_3 = fmin(rtb_Switch2_d1_0, rtb_Switch2_d1_idx_2 + 3.0) * (double)
    new_a;

  /* RateLimiter: '<S13>/rate_limit' */
  rtb_Switch2_d1_0 = rtb_Fz_idx_0 - vehicle_control_DW_l.PrevY[0];
  if (rtb_Switch2_d1_0 > 4.0) {
    rtb_Switch2_d1_0 = vehicle_control_DW_l.PrevY[0] + 4.0;
  } else if (rtb_Switch2_d1_0 < -30.0) {
    rtb_Switch2_d1_0 = vehicle_control_DW_l.PrevY[0] - 30.0;
  } else {
    rtb_Switch2_d1_0 = rtb_Fz_idx_0;
  }

  rtb_Switch2_d1_idx_0 = rtb_Switch2_d1_0;
  vehicle_control_DW_l.PrevY[0] = rtb_Switch2_d1_0;
  rtb_Switch2_d1_0 = rtb_Fz_idx_1 - vehicle_control_DW_l.PrevY[1];
  if (rtb_Switch2_d1_0 > 4.0) {
    rtb_Switch2_d1_0 = vehicle_control_DW_l.PrevY[1] + 4.0;
  } else if (rtb_Switch2_d1_0 < -30.0) {
    rtb_Switch2_d1_0 = vehicle_control_DW_l.PrevY[1] - 30.0;
  } else {
    rtb_Switch2_d1_0 = rtb_Fz_idx_1;
  }

  rtb_Switch2_d1_idx_1 = rtb_Switch2_d1_0;
  vehicle_control_DW_l.PrevY[1] = rtb_Switch2_d1_0;
  rtb_Switch2_d1_0 = rtb_Fz_idx_2 - vehicle_control_DW_l.PrevY[2];
  if (rtb_Switch2_d1_0 > 4.0) {
    rtb_Switch2_d1_0 = vehicle_control_DW_l.PrevY[2] + 4.0;
  } else if (rtb_Switch2_d1_0 < -30.0) {
    rtb_Switch2_d1_0 = vehicle_control_DW_l.PrevY[2] - 30.0;
  } else {
    rtb_Switch2_d1_0 = rtb_Fz_idx_2;
  }

  rtb_Switch2_d1_idx_2 = rtb_Switch2_d1_0;
  vehicle_control_DW_l.PrevY[2] = rtb_Switch2_d1_0;
  rtb_Switch2_d1_0 = rtb_Fz_idx_3 - vehicle_control_DW_l.PrevY[3];
  if (rtb_Switch2_d1_0 > 4.0) {
    rtb_Switch2_d1_0 = vehicle_control_DW_l.PrevY[3] + 4.0;
  } else if (rtb_Switch2_d1_0 < -30.0) {
    rtb_Switch2_d1_0 = vehicle_control_DW_l.PrevY[3] - 30.0;
  } else {
    rtb_Switch2_d1_0 = rtb_Fz_idx_3;
  }

  vehicle_control_DW_l.PrevY[3] = rtb_Switch2_d1_0;

  /* UnitDelay: '<S48>/Unit Delay' */
  /* Unit Conversion - from: rpm to: rad/s
     Expression: output = (0.10472*input) + (0) */
  /* Unit Conversion - from: deg to: rad
     Expression: output = (0.0174533*input) + (0) */
  rtb_ramp_0_1 = vehicle_control_DW_l.UnitDelay_DSTATE;

  /* UnitDelay: '<S48>/Unit Delay1' */
  rtb_wheel_inertia = vehicle_control_DW_l.UnitDelay1_DSTATE;

  /* UnitDelay: '<S48>/Unit Delay2' */
  rtb_UnitDelay2 = vehicle_control_DW_l.UnitDelay2_DSTATE;

  /* MATLAB Function: '<S48>/MATLAB Function' incorporates:
   *  Inport generated from: '<Root>/imu'
   *  UnitConversion: '<S2>/Unit Conversion'
   *  UnitDelay: '<S48>/Unit Delay'
   *  UnitDelay: '<S48>/Unit Delay1'
   *  UnitDelay: '<S48>/Unit Delay2'
   *  UnitDelay: '<S48>/Unit Delay3'
   */
  rtb_y_j = ((((vehicle_control_DW_l.UnitDelay_DSTATE +
                vehicle_control_DW_l.UnitDelay1_DSTATE) +
               vehicle_control_DW_l.UnitDelay2_DSTATE) +
              vehicle_control_DW_l.UnitDelay3_DSTATE) + 0.017453292519943295 *
             vehicle_control_U.imu.gyro.z) / 5.0;

  /* Gain: '<S6>/tmax_fl' incorporates:
   *  Lookup_n-D: '<S6>/1-D Lookup Table5'
   */
  rtb_tmax_fl = tmax_f * look1_binlca(rtb_Abs3, rtCP_uDLookupTable5_bp01Data,
    rtCP_uDLookupTable5_tableData, 5U);

  /* Gain: '<Root>/Gain2' incorporates:
   *  Inport generated from: '<Root>/cockpit'
   */
  rtb_Fz_idx_0 = 0.01 * vehicle_control_U.cockpit.accel;

  /* UnitConversion: '<S102>/Unit Conversion' incorporates:
   *  Inport generated from: '<Root>/cockpit'
   *  UnitConversion: '<S1>/Unit Conversion'
   */
  /* Unit Conversion - from: deg to: rad
     Expression: output = (0.0174533*input) + (0) */
  /* Unit Conversion - from: rad to: deg
     Expression: output = (57.2958*input) + (0) */
  rtb_Switch2_n0 = 0.017453292519943295 * vehicle_control_U.cockpit.steer *
    57.29577951308232;

  /* UnitConversion: '<S99>/Unit Conversion' incorporates:
   *  Gain: '<S58>/Gain4'
   *  Lookup_n-D: '<S58>/Steer_FL'
   *  Lookup_n-D: '<S58>/Steer_FR'
   *  Sum: '<S58>/Add'
   *  Switch: '<S96>/Switch2'
   */
  /* Unit Conversion - from: deg to: rad
     Expression: output = (0.0174533*input) + (0) */
  rtb_UnitConversion_d = (look1_binlx(rtb_Switch2_n0, rtCP_Steer_FL_bp01Data,
    rtCP_Steer_FL_tableData, 20U) + look1_binlx(rtb_Switch2_n0,
    rtCP_Steer_FR_bp01Data, rtCP_Steer_FR_tableData, 20U)) * -0.5 *
    0.017453292519943295;

  /* UnitDelay: '<S50>/Unit Delay' */
  rtb_UnitDelay_ok = vehicle_control_DW_l.UnitDelay_DSTATE_h;

  /* UnitDelay: '<S50>/Unit Delay1' */
  rtb_UnitDelay1_p = vehicle_control_DW_l.UnitDelay1_DSTATE_a;

  /* UnitDelay: '<S50>/Unit Delay2' */
  rtb_UnitDelay2_lw = vehicle_control_DW_l.UnitDelay2_DSTATE_n;

  /* UnitDelay: '<S50>/Unit Delay3' */
  rtb_UnitDelay3_o = vehicle_control_DW_l.UnitDelay3_DSTATE_o;

  /* UnitDelay: '<S49>/Unit Delay' */
  rtb_UnitDelay_m = vehicle_control_DW_l.UnitDelay_DSTATE_m;

  /* UnitDelay: '<S49>/Unit Delay1' */
  rtb_UnitDelay1_f = vehicle_control_DW_l.UnitDelay1_DSTATE_f;

  /* MATLAB Function: '<S64>/reference yaw rate' incorporates:
   *  Constant: '<S6>/Ku_target'
   *  Inport generated from: '<Root>/states'
   *  MATLAB Function: '<S47>/MATLAB Function3'
   *  MATLAB Function: '<S6>/FF'
   *  SignalConversion generated from: '<Root>/Bus Selector1'
   */
  rtb_y_mn = vehicle_control_U.states.velocity.x *
    vehicle_control_U.states.velocity.x;
  rtb_UnitDelay1_i = rtb_y_mn * 0.003 + 1.6;

  /* MATLAB Function: '<S49>/MATLAB Function' incorporates:
   *  Inport generated from: '<Root>/states'
   *  MATLAB Function: '<S64>/reference yaw rate'
   *  SignalConversion generated from: '<Root>/Bus Selector1'
   *  UnitDelay: '<S49>/Unit Delay'
   *  UnitDelay: '<S49>/Unit Delay1'
   *  UnitDelay: '<S49>/Unit Delay2'
   */
  rtb_y_i = (vehicle_control_U.states.velocity.x * rtb_UnitConversion_d /
             rtb_UnitDelay1_i + ((vehicle_control_DW_l.UnitDelay_DSTATE_m +
    vehicle_control_DW_l.UnitDelay1_DSTATE_f) +
              vehicle_control_DW_l.UnitDelay2_DSTATE_p)) / 4.0;

  /* SampleTimeMath: '<S25>/TSamp'
   *
   * About '<S25>/TSamp':
   *  y = u * K where K = 1 / ( w * Ts )
   *   */
  rtb_TSamp = rtb_y_i * 100.0;

  /* MATLAB Function: '<S50>/MATLAB Function' incorporates:
   *  Sum: '<S25>/Diff'
   *  UnitDelay: '<S25>/UD'
   *  UnitDelay: '<S50>/Unit Delay'
   *  UnitDelay: '<S50>/Unit Delay1'
   *  UnitDelay: '<S50>/Unit Delay2'
   *  UnitDelay: '<S50>/Unit Delay3'
   *  UnitDelay: '<S50>/Unit Delay4'
   *
   * Block description for '<S25>/Diff':
   *
   *  Add in CPU
   *
   * Block description for '<S25>/UD':
   *
   *  Store in Global RAM
   */
  MATLABFunction_n(vehicle_control_DW_l.UnitDelay_DSTATE_h,
                   vehicle_control_DW_l.UnitDelay1_DSTATE_a,
                   vehicle_control_DW_l.UnitDelay2_DSTATE_n,
                   vehicle_control_DW_l.UnitDelay3_DSTATE_o,
                   vehicle_control_DW_l.UnitDelay4_DSTATE, rtb_TSamp -
                   vehicle_control_DW_l.UD_DSTATE, &rtb_y_l);

  /* UnitDelay: '<S46>/Unit Delay' */
  rtb_UnitDelay_d = vehicle_control_DW_l.UnitDelay_DSTATE_n;

  /* UnitDelay: '<S46>/Unit Delay1' */
  rtb_UnitDelay1_n = vehicle_control_DW_l.UnitDelay1_DSTATE_i;

  /* UnitDelay: '<S46>/Unit Delay2' */
  rtb_UnitDelay2_h = vehicle_control_DW_l.UnitDelay2_DSTATE_b;

  /* UnitDelay: '<S46>/Unit Delay3' */
  rtb_UnitDelay3_p = vehicle_control_DW_l.UnitDelay3_DSTATE_f;

  /* SampleTimeMath: '<S26>/TSamp'
   *
   * About '<S26>/TSamp':
   *  y = u * K where K = 1 / ( w * Ts )
   *   */
  rtb_TSamp_l = rtb_y_j * 100.0;

  /* MATLAB Function: '<S46>/MATLAB Function' incorporates:
   *  Sum: '<S26>/Diff'
   *  UnitDelay: '<S26>/UD'
   *  UnitDelay: '<S46>/Unit Delay'
   *  UnitDelay: '<S46>/Unit Delay1'
   *  UnitDelay: '<S46>/Unit Delay2'
   *  UnitDelay: '<S46>/Unit Delay3'
   *  UnitDelay: '<S46>/Unit Delay4'
   *
   * Block description for '<S26>/Diff':
   *
   *  Add in CPU
   *
   * Block description for '<S26>/UD':
   *
   *  Store in Global RAM
   */
  MATLABFunction_n(vehicle_control_DW_l.UnitDelay_DSTATE_n,
                   vehicle_control_DW_l.UnitDelay1_DSTATE_i,
                   vehicle_control_DW_l.UnitDelay2_DSTATE_b,
                   vehicle_control_DW_l.UnitDelay3_DSTATE_f,
                   vehicle_control_DW_l.UnitDelay4_DSTATE_o, rtb_TSamp_l -
                   vehicle_control_DW_l.UD_DSTATE_i, &rtb_y_f);

  /* MATLAB Function: '<S47>/MATLAB Function3' */
  rtb_F_aero = rtb_y_mn * 0.6125 * 2.0;

  /* UnitDelay: '<S56>/Unit Delay' */
  rtb_UnitDelay_j = vehicle_control_DW_l.UnitDelay_DSTATE_hd;

  /* UnitDelay: '<S56>/Unit Delay1' */
  rtb_UnitDelay1_h = vehicle_control_DW_l.UnitDelay1_DSTATE_e;

  /* UnitDelay: '<S56>/Unit Delay2' */
  rtb_UnitDelay2_i = vehicle_control_DW_l.UnitDelay2_DSTATE_f;

  /* UnitDelay: '<S56>/Unit Delay3' */
  rtb_UnitDelay3_c = vehicle_control_DW_l.UnitDelay3_DSTATE_fw;

  /* UnitDelay: '<S56>/Unit Delay4' */
  rtb_UnitDelay4_o = vehicle_control_DW_l.UnitDelay4_DSTATE_oj;

  /* UnitDelay: '<S56>/Unit Delay5' */
  rtb_UnitDelay5 = vehicle_control_DW_l.UnitDelay5_DSTATE;

  /* MATLAB Function: '<S56>/MATLAB Function' incorporates:
   *  Inport generated from: '<Root>/imu'
   *  UnitDelay: '<S56>/Unit Delay'
   *  UnitDelay: '<S56>/Unit Delay1'
   *  UnitDelay: '<S56>/Unit Delay2'
   *  UnitDelay: '<S56>/Unit Delay3'
   *  UnitDelay: '<S56>/Unit Delay4'
   *  UnitDelay: '<S56>/Unit Delay5'
   *  UnitDelay: '<S56>/Unit Delay6'
   */
  MATLABFunction_d(vehicle_control_DW_l.UnitDelay_DSTATE_hd,
                   vehicle_control_DW_l.UnitDelay1_DSTATE_e,
                   vehicle_control_DW_l.UnitDelay2_DSTATE_f,
                   vehicle_control_DW_l.UnitDelay3_DSTATE_fw,
                   vehicle_control_DW_l.UnitDelay4_DSTATE_oj,
                   vehicle_control_DW_l.UnitDelay5_DSTATE,
                   vehicle_control_DW_l.UnitDelay6_DSTATE,
                   vehicle_control_U.imu.accel.x, &rtb_y_do);

  /* Gain: '<S47>/Gain' incorporates:
   *  Constant: '<S6>/CG_h'
   *  Constant: '<S6>/a'
   *  Constant: '<S6>/b'
   *  Constant: '<S6>/m'
   *  MATLAB Function: '<S47>/MATLAB Function2'
   */
  rtb_Gain = 0.201875 * rtb_y_do * 350.25 * 0.5;

  /* UnitDelay: '<S57>/Unit Delay' */
  rtb_UnitDelay_bv = vehicle_control_DW_l.UnitDelay_DSTATE_c;

  /* UnitDelay: '<S57>/Unit Delay1' */
  rtb_UnitDelay1_ie = vehicle_control_DW_l.UnitDelay1_DSTATE_h;

  /* UnitDelay: '<S57>/Unit Delay2' */
  rtb_UnitDelay2_fp = vehicle_control_DW_l.UnitDelay2_DSTATE_pe;

  /* UnitDelay: '<S57>/Unit Delay3' */
  rtb_UnitDelay3_b = vehicle_control_DW_l.UnitDelay3_DSTATE_e;

  /* UnitDelay: '<S57>/Unit Delay4' */
  rtb_UnitDelay4_du = vehicle_control_DW_l.UnitDelay4_DSTATE_p;

  /* UnitDelay: '<S57>/Unit Delay5' */
  rtb_UnitDelay5_ke = vehicle_control_DW_l.UnitDelay5_DSTATE_f;

  /* MATLAB Function: '<S57>/MATLAB Function' incorporates:
   *  Inport generated from: '<Root>/imu'
   *  UnitDelay: '<S57>/Unit Delay'
   *  UnitDelay: '<S57>/Unit Delay1'
   *  UnitDelay: '<S57>/Unit Delay2'
   *  UnitDelay: '<S57>/Unit Delay3'
   *  UnitDelay: '<S57>/Unit Delay4'
   *  UnitDelay: '<S57>/Unit Delay5'
   *  UnitDelay: '<S57>/Unit Delay6'
   */
  MATLABFunction_d(vehicle_control_DW_l.UnitDelay_DSTATE_c,
                   vehicle_control_DW_l.UnitDelay1_DSTATE_h,
                   vehicle_control_DW_l.UnitDelay2_DSTATE_pe,
                   vehicle_control_DW_l.UnitDelay3_DSTATE_e,
                   vehicle_control_DW_l.UnitDelay4_DSTATE_p,
                   vehicle_control_DW_l.UnitDelay5_DSTATE_f,
                   vehicle_control_DW_l.UnitDelay6_DSTATE_a,
                   vehicle_control_U.imu.accel.y, &rtb_y_bq);

  /* MATLAB Function: '<S47>/MATLAB Function1' incorporates:
   *  Constant: '<S6>/CG_h'
   *  Constant: '<S6>/m'
   */
  rtb_F_dy = 0.26048387096774195 * rtb_y_bq * 350.25;

  /* Lookup_n-D: '<S47>/1-D Lookup Table' */
  rtb_uDLookupTable = look1_binlc(rtb_F_dy, rtCP_uDLookupTable_bp01Data,
    rtCP_uDLookupTable_tableData, 2U);

  /* Sum: '<S47>/Subtract' */
  rtb_Subtract = rtb_F_dy - rtb_uDLookupTable;

  /* MATLAB Function: '<S47>/MATLAB Function4' incorporates:
   *  Constant: '<S6>/COP_f'
   */
  rtb_y_c = rtb_F_aero * 0.48 / 2.0;
  rtb_FzFL = ((754.8172078125 - rtb_Gain) - rtb_Subtract) + rtb_y_c;
  rtb_FzFR = ((754.8172078125 - rtb_Gain) + rtb_Subtract) + rtb_y_c;
  rtb_F_aero = rtb_F_aero * 0.52 / 2.0;
  rtb_y_c = ((rtb_Gain + 961.4077921875) - rtb_uDLookupTable) + rtb_F_aero;
  rtb_FzRR = ((rtb_Gain + 961.4077921875) + rtb_uDLookupTable) + rtb_F_aero;

  /* Sum: '<S6>/Add2' incorporates:
   *  MATLAB Function: '<S6>/System ID'
   */
  rtb_F_aero = (rtb_FzFL * rtb_FzFL * 0.02 + 0.0 * rtb_FzFL) + (rtb_FzFR *
    rtb_FzFR * 0.02 + 0.0 * rtb_FzFR);

  /* Sum: '<S6>/Add3' incorporates:
   *  MATLAB Function: '<S6>/System ID'
   */
  rtb_Gain = (rtb_y_c * rtb_y_c * 0.02 + 0.0 * rtb_y_c) + (rtb_FzRR * rtb_FzRR *
    0.02 + 0.0 * rtb_FzRR);

  /* MATLAB Function: '<S6>/FB_Kp' incorporates:
   *  Constant: '<S6>/Ku_target'
   *  Inport generated from: '<Root>/states'
   *  MATLAB Function: '<S3>/VxRef'
   *  MATLAB Function: '<S6>/FF'
   *  MATLAB Function: '<S6>/MATLAB Function19'
   *  SignalConversion generated from: '<Root>/Bus Selector1'
   */
  rtb_F_dy = vehicle_control_U.states.velocity.x;
  rtb_Subtract = fabs(rtb_y_j);
  if (rtb_Subtract < 0.3) {
    rtb_Subtract = 0.3;
  }

  if (vehicle_control_U.states.velocity.x < 2.0) {
    rtb_F_dy = 2.0;
  }

  rtb_uDLookupTable = fabs(rtb_UnitConversion_d);
  Ffs = rtb_uDLookupTable;
  if (rtb_uDLookupTable < 0.08726646259971647) {
    Ffs = 0.08726646259971647;
  }

  rtb_count_b = rtb_F_dy * rtb_F_dy * 0.003 + 1.6;
  rtb_UnitDelay2_f = 1.0 / rtb_F_aero + 1.0 / rtb_Gain;
  rtb_F_dy = Ffs * rtb_F_dy / (rtb_count_b * rtb_count_b) * rtb_F_dy /
    rtb_Subtract / 1.6 * rtb_UnitDelay2_f;

  /* End of MATLAB Function: '<S6>/FB_Kp' */

  /* MATLAB Function: '<S6>/FB_P' incorporates:
   *  Inport generated from: '<Root>/states'
   *  SignalConversion generated from: '<Root>/Bus Selector1'
   *  Sum: '<S6>/Subtract1'
   *  Switch: '<S6>/Switch10'
   */
  rtb_Subtract = rtb_F_dy;
  Ffs_tmp = rtb_y_i - rtb_y_j;
  Ffs = Ffs_tmp;
  if (fabs(Ffs_tmp) < 0.005) {
    Ffs = 0.0;
  }

  if (rtb_F_dy < 0.001) {
    rtb_Subtract = 0.001;
  }

  rtb_Subtract = Ffs / rtb_Subtract;
  if (vehicle_control_U.states.velocity.x < 2.0) {
    rtb_Subtract = 0.0;
  }

  if (rtb_Subtract > 300.0) {
    rtb_Subtract = 300.0;
  } else if (rtb_Subtract < -300.0) {
    rtb_Subtract = -300.0;
  }

  /* End of MATLAB Function: '<S6>/FB_P' */

  /* MATLAB Function: '<S6>/MATLAB Function14' incorporates:
   *  Inport generated from: '<Root>/states'
   *  SignalConversion generated from: '<Root>/Bus Selector1'
   */
  MATLABFunction14(vehicle_control_U.states.velocity.x, rtb_Subtract,
                   &rtb_rate_lo_a);

  /* DiscreteIntegrator: '<S6>/Discrete-Time Integrator2' incorporates:
   *  MATLAB Function: '<S6>/MATLAB Function19'
   */
  if (rtb_uDLookupTable < 0.08726646259971647) {
    vehicle_control_DW_l.DiscreteTimeIntegrator2_DSTATE = 0.0;
  }

  /* MATLAB Function: '<S6>/FB_Ki1' incorporates:
   *  DiscreteIntegrator: '<S6>/Discrete-Time Integrator2'
   */
  if (rtb_F_dy < 0.001) {
    rtb_F_dy = 0.001;
  }

  rtb_uDLookupTable = vehicle_control_DW_l.DiscreteTimeIntegrator2_DSTATE /
    rtb_F_dy / 0.1;
  if (rtb_uDLookupTable > 300.0) {
    rtb_uDLookupTable = 300.0;
  } else if (rtb_uDLookupTable < -300.0) {
    rtb_uDLookupTable = -300.0;
  }

  /* End of MATLAB Function: '<S6>/FB_Ki1' */

  /* MATLAB Function: '<S6>/MATLAB Function18' incorporates:
   *  Inport generated from: '<Root>/states'
   *  SignalConversion generated from: '<Root>/Bus Selector1'
   */
  MATLABFunction14(vehicle_control_U.states.velocity.x, rtb_uDLookupTable,
                   &rtb_count_b);

  /* Gain: '<S6>/yaw_inertia1' incorporates:
   *  Sum: '<S6>/Subtract2'
   */
  rtb_uDLookupTable = (rtb_y_l - rtb_y_f) * 105.0;

  /* Saturate: '<S6>/Saturation6' */
  if (rtb_uDLookupTable > 300.0) {
    rtb_uDLookupTable = 300.0;
  } else if (rtb_uDLookupTable < -300.0) {
    rtb_uDLookupTable = -300.0;
  }

  /* Gain: '<S6>/TV_Gain' incorporates:
   *  Constant: '<S6>/Ku_target'
   *  Constant: '<S6>/a'
   *  Constant: '<S6>/b'
   *  Constant: '<S6>/m'
   *  Gain: '<S6>/FF_Gain'
   *  Gain: '<S6>/Kd'
   *  Gain: '<S6>/Ki'
   *  Gain: '<S6>/Kp'
   *  MATLAB Function: '<S6>/FF'
   *  Saturate: '<S6>/Saturation6'
   *  Sum: '<S6>/Sum1'
   */
  rtb_F_aero = (((((0.7037 / rtb_F_aero - 0.8963 / rtb_Gain) * 350.25 * rtb_y_mn
                   / rtb_UnitDelay2_f * rtb_UnitConversion_d / rtb_UnitDelay1_i
                   - rtb_y_mn * 0.0048000000000000004 / rtb_UnitDelay2_f *
                   rtb_UnitConversion_d / rtb_UnitDelay1_i) * ff_gain + Kd *
                  rtb_uDLookupTable) + Kp * rtb_rate_lo_a) + Ki * rtb_count_b) *
    TV_gain;

  /* Switch: '<S6>/Switch8' incorporates:
   *  Constant: '<S6>/Constant11'
   *  Inport generated from: '<Root>/cockpit'
   *  Inport generated from: '<Root>/states'
   *  MATLAB Function: '<S6>/MATLAB Function12'
   *  SignalConversion generated from: '<Root>/Bus Selector1'
   */
  if (vehicle_control_U.cockpit.brake > 0.1) {
    rtb_count_b = 0.0;
  } else if (vehicle_control_U.states.velocity.x > 4.0) {
    /* MATLAB Function: '<S6>/MATLAB Function12' */
    rtb_count_b = rtb_F_aero;
  } else if ((vehicle_control_U.states.velocity.x <= 4.0) &&
             (vehicle_control_U.states.velocity.x > 2.0)) {
    /* MATLAB Function: '<S6>/MATLAB Function12' incorporates:
     *  Inport generated from: '<Root>/states'
     *  SignalConversion generated from: '<Root>/Bus Selector1'
     */
    rtb_count_b = (vehicle_control_U.states.velocity.x - 2.0) * rtb_F_aero / 2.0;
  } else {
    rtb_count_b = 0.0;
  }

  /* End of Switch: '<S6>/Switch8' */

  /* UnitDelay: '<S59>/Unit Delay' */
  rtb_F_aero = vehicle_control_DW_l.UnitDelay_DSTATE_j;

  /* UnitDelay: '<S59>/Unit Delay1' */
  rtb_Gain = vehicle_control_DW_l.UnitDelay1_DSTATE_c;

  /* UnitDelay: '<S59>/Unit Delay2' */
  rtb_uDLookupTable = vehicle_control_DW_l.UnitDelay2_DSTATE_fw;

  /* UnitDelay: '<S59>/Unit Delay3' */
  rtb_F_dy = vehicle_control_DW_l.UnitDelay3_DSTATE_m;

  /* UnitDelay: '<S59>/Unit Delay4' */
  rtb_Subtract = vehicle_control_DW_l.UnitDelay4_DSTATE_f;

  /* UnitDelay: '<S59>/Unit Delay5' */
  Ffs = vehicle_control_DW_l.UnitDelay5_DSTATE_e;

  /* MATLAB Function: '<S59>/MATLAB Function' incorporates:
   *  UnitDelay: '<S59>/Unit Delay'
   *  UnitDelay: '<S59>/Unit Delay1'
   *  UnitDelay: '<S59>/Unit Delay2'
   *  UnitDelay: '<S59>/Unit Delay3'
   *  UnitDelay: '<S59>/Unit Delay4'
   *  UnitDelay: '<S59>/Unit Delay5'
   *  UnitDelay: '<S59>/Unit Delay6'
   */
  MATLABFunction_d(vehicle_control_DW_l.UnitDelay_DSTATE_j,
                   vehicle_control_DW_l.UnitDelay1_DSTATE_c,
                   vehicle_control_DW_l.UnitDelay2_DSTATE_fw,
                   vehicle_control_DW_l.UnitDelay3_DSTATE_m,
                   vehicle_control_DW_l.UnitDelay4_DSTATE_f,
                   vehicle_control_DW_l.UnitDelay5_DSTATE_e,
                   vehicle_control_DW_l.UnitDelay6_DSTATE_j, rtb_FzFL, &rtb_y_mn);

  /* UnitDelay: '<S60>/Unit Delay' */
  rtb_FzFL = vehicle_control_DW_l.UnitDelay_DSTATE_g;

  /* UnitDelay: '<S60>/Unit Delay1' */
  rtb_UnitDelay1_i = vehicle_control_DW_l.UnitDelay1_DSTATE_n;

  /* UnitDelay: '<S60>/Unit Delay2' */
  rtb_UnitDelay2_f = vehicle_control_DW_l.UnitDelay2_DSTATE_d;

  /* UnitDelay: '<S60>/Unit Delay3' */
  rtb_UnitDelay3_i = vehicle_control_DW_l.UnitDelay3_DSTATE_l;

  /* UnitDelay: '<S60>/Unit Delay4' */
  rtb_UnitDelay4_d = vehicle_control_DW_l.UnitDelay4_DSTATE_i;

  /* UnitDelay: '<S60>/Unit Delay5' */
  rtb_UnitDelay5_f = vehicle_control_DW_l.UnitDelay5_DSTATE_c;

  /* MATLAB Function: '<S60>/MATLAB Function' incorporates:
   *  UnitDelay: '<S60>/Unit Delay'
   *  UnitDelay: '<S60>/Unit Delay1'
   *  UnitDelay: '<S60>/Unit Delay2'
   *  UnitDelay: '<S60>/Unit Delay3'
   *  UnitDelay: '<S60>/Unit Delay4'
   *  UnitDelay: '<S60>/Unit Delay5'
   *  UnitDelay: '<S60>/Unit Delay6'
   */
  MATLABFunction_d(vehicle_control_DW_l.UnitDelay_DSTATE_g,
                   vehicle_control_DW_l.UnitDelay1_DSTATE_n,
                   vehicle_control_DW_l.UnitDelay2_DSTATE_d,
                   vehicle_control_DW_l.UnitDelay3_DSTATE_l,
                   vehicle_control_DW_l.UnitDelay4_DSTATE_i,
                   vehicle_control_DW_l.UnitDelay5_DSTATE_c,
                   vehicle_control_DW_l.UnitDelay6_DSTATE_f, rtb_FzFR, &rtb_y_g);

  /* UnitDelay: '<S61>/Unit Delay' */
  rtb_FzFR = vehicle_control_DW_l.UnitDelay_DSTATE_jf;

  /* UnitDelay: '<S61>/Unit Delay1' */
  rtb_UnitDelay1_b = vehicle_control_DW_l.UnitDelay1_DSTATE_b;

  /* UnitDelay: '<S61>/Unit Delay2' */
  rtb_UnitDelay2_b = vehicle_control_DW_l.UnitDelay2_DSTATE_l;

  /* UnitDelay: '<S61>/Unit Delay3' */
  rtb_UnitDelay3_g = vehicle_control_DW_l.UnitDelay3_DSTATE_mt;

  /* UnitDelay: '<S61>/Unit Delay4' */
  rtb_UnitDelay4_ar = vehicle_control_DW_l.UnitDelay4_DSTATE_j;

  /* UnitDelay: '<S61>/Unit Delay5' */
  rtb_UnitDelay5_h = vehicle_control_DW_l.UnitDelay5_DSTATE_h;

  /* MATLAB Function: '<S61>/MATLAB Function' incorporates:
   *  UnitDelay: '<S61>/Unit Delay'
   *  UnitDelay: '<S61>/Unit Delay1'
   *  UnitDelay: '<S61>/Unit Delay2'
   *  UnitDelay: '<S61>/Unit Delay3'
   *  UnitDelay: '<S61>/Unit Delay4'
   *  UnitDelay: '<S61>/Unit Delay5'
   *  UnitDelay: '<S61>/Unit Delay6'
   */
  MATLABFunction_d(vehicle_control_DW_l.UnitDelay_DSTATE_jf,
                   vehicle_control_DW_l.UnitDelay1_DSTATE_b,
                   vehicle_control_DW_l.UnitDelay2_DSTATE_l,
                   vehicle_control_DW_l.UnitDelay3_DSTATE_mt,
                   vehicle_control_DW_l.UnitDelay4_DSTATE_j,
                   vehicle_control_DW_l.UnitDelay5_DSTATE_h,
                   vehicle_control_DW_l.UnitDelay6_DSTATE_ab, rtb_y_c, &rtb_y);

  /* UnitDelay: '<S62>/Unit Delay' */
  rtb_UnitDelay_pe = vehicle_control_DW_l.UnitDelay_DSTATE_b;

  /* UnitDelay: '<S62>/Unit Delay1' */
  rtb_UnitDelay1_c = vehicle_control_DW_l.UnitDelay1_DSTATE_p;

  /* UnitDelay: '<S62>/Unit Delay2' */
  rtb_UnitDelay2_dt = vehicle_control_DW_l.UnitDelay2_DSTATE_k;

  /* UnitDelay: '<S62>/Unit Delay3' */
  rtb_UnitDelay3_d1 = vehicle_control_DW_l.UnitDelay3_DSTATE_lk;

  /* UnitDelay: '<S62>/Unit Delay4' */
  rtb_UnitDelay4_fi = vehicle_control_DW_l.UnitDelay4_DSTATE_n;

  /* UnitDelay: '<S62>/Unit Delay5' */
  rtb_UnitDelay5_p = vehicle_control_DW_l.UnitDelay5_DSTATE_a;

  /* MATLAB Function: '<S62>/MATLAB Function' incorporates:
   *  UnitDelay: '<S62>/Unit Delay'
   *  UnitDelay: '<S62>/Unit Delay1'
   *  UnitDelay: '<S62>/Unit Delay2'
   *  UnitDelay: '<S62>/Unit Delay3'
   *  UnitDelay: '<S62>/Unit Delay4'
   *  UnitDelay: '<S62>/Unit Delay5'
   *  UnitDelay: '<S62>/Unit Delay6'
   */
  MATLABFunction_d(vehicle_control_DW_l.UnitDelay_DSTATE_b,
                   vehicle_control_DW_l.UnitDelay1_DSTATE_p,
                   vehicle_control_DW_l.UnitDelay2_DSTATE_k,
                   vehicle_control_DW_l.UnitDelay3_DSTATE_lk,
                   vehicle_control_DW_l.UnitDelay4_DSTATE_n,
                   vehicle_control_DW_l.UnitDelay5_DSTATE_a,
                   vehicle_control_DW_l.UnitDelay6_DSTATE_j0, rtb_FzRR, &rtb_y_c);

  /* Gain: '<S6>/tmax_fr' incorporates:
   *  Lookup_n-D: '<S6>/1-D Lookup Table6'
   */
  rtb_tmax_fr = tmax_f * look1_binlca(rtb_Abs6, rtCP_uDLookupTable6_bp01Data,
    rtCP_uDLookupTable6_tableData, 5U);

  /* Gain: '<S6>/tmax_rl' incorporates:
   *  Lookup_n-D: '<S6>/1-D Lookup Table7'
   */
  rtb_FzRR = tmax_r * look1_binlca(rtb_Abs7, rtCP_uDLookupTable7_bp01Data,
    rtCP_uDLookupTable7_tableData, 5U);

  /* Gain: '<S6>/tmax_rr' incorporates:
   *  Lookup_n-D: '<S6>/1-D Lookup Table8'
   */
  rtb_tmax_rr = tmax_r * look1_binlca(rtb_Abs9, rtCP_uDLookupTable8_bp01Data,
    rtCP_uDLookupTable8_tableData, 5U);

  /* MATLAB Function: '<S6>/torque_distribution' incorporates:
   *  Gain: '<S6>/TV_cut'
   *  Gain: '<S6>/fixed_dist'
   *  Gain: '<S6>/gas_scale'
   *  Saturate: '<S6>/Saturation10'
   *  Saturate: '<S6>/Saturation7'
   *  Saturate: '<S6>/Saturation8'
   *  Saturate: '<S6>/Saturation9'
   */
  if (fixed_dist == 1.0) {
    t_r_mtr = rtb_Fz_idx_0 * rtb_tmax_fl;
    Fz_f = rtb_Fz_idx_0 * rtb_tmax_fr;
    t_f_mtr = rtb_Fz_idx_0 * rtb_FzRR;
    rtb_count_b = rtb_Fz_idx_0 * rtb_tmax_rr;
  } else {
    if (rtb_y_mn <= 0.0) {
      /* Saturate: '<S6>/Saturation7' */
      t_r_mtr = 0.0;
    } else {
      /* Saturate: '<S6>/Saturation7' */
      t_r_mtr = rtb_y_mn;
    }

    /* Saturate: '<S6>/Saturation8' */
    if (rtb_y_g <= 0.0) {
      rtb_rate_lo_a = 0.0;
    } else {
      rtb_rate_lo_a = rtb_y_g;
    }

    Fz_f = t_r_mtr + rtb_rate_lo_a;

    /* Saturate: '<S6>/Saturation9' incorporates:
     *  Saturate: '<S6>/Saturation7'
     *  Saturate: '<S6>/Saturation8'
     */
    if (rtb_y <= 0.0) {
      t_r_mtr = 0.0;
    } else {
      t_r_mtr = rtb_y;
    }

    /* Saturate: '<S6>/Saturation10' */
    if (rtb_y_c <= 0.0) {
      rtb_rate_lo_a = 0.0;
    } else {
      rtb_rate_lo_a = rtb_y_c;
    }

    Fz_r = t_r_mtr + rtb_rate_lo_a;
    rtb_rate_lo_a = Fz_f + Fz_r;
    rtb_Switch2_n0 = rtb_tmax_fl + rtb_tmax_fr;
    t_mtr = ((rtb_Switch2_n0 + rtb_FzRR) + rtb_tmax_rr) * rtb_Fz_idx_0;
    t_f_mtr = t_mtr * Fz_f / rtb_rate_lo_a;
    t_r_mtr = t_mtr * Fz_r / rtb_rate_lo_a;
    if (t_f_mtr > rtb_Switch2_n0) {
      t_f_mtr = rtb_Switch2_n0;
      t_r_mtr = t_mtr - rtb_Switch2_n0;
    } else if (t_r_mtr > rtb_FzRR + rtb_tmax_rr) {
      t_r_mtr = rtb_FzRR + rtb_tmax_rr;
      t_f_mtr = t_mtr - t_r_mtr;
    }

    if (gas_scale == 1.0) {
      t_mtr = rtb_Fz_idx_0 / 0.15;
      if (t_mtr > 1.0) {
        t_mtr = 1.0;
      }

      rtb_count_b *= t_mtr;
    }

    Fz_f = rtb_count_b * Fz_f / rtb_rate_lo_a;
    rtb_count_b = rtb_count_b * Fz_r / rtb_rate_lo_a;
    Fz_r = t_r_mtr * 13.1 / 0.254;
    rtb_Switch2_n0 = t_f_mtr * 13.1 / 0.254 * 0.62;
    t_r_mtr = (rtb_Switch2_n0 - Fz_f) / 1.24 * 0.254 / 13.1;
    Fz_f = (rtb_Switch2_n0 + Fz_f) / 1.24 * 0.254 / 13.1;
    rtb_rate_lo_a = Fz_r / 2.0;
    rtb_count_b /= 1.24;
    t_f_mtr = (rtb_rate_lo_a - rtb_count_b) * 0.254 / 13.1;
    rtb_count_b = (rtb_rate_lo_a + rtb_count_b) * 0.254 / 13.1;
    if ((TV_cut == 1.0) && (rtb_Fz_idx_0 <= 0.0)) {
      t_r_mtr = 0.0;
      Fz_f = 0.0;
      t_f_mtr = 0.0;
      rtb_count_b = 0.0;
    }
  }

  /* End of MATLAB Function: '<S6>/torque_distribution' */

  /* Switch: '<S44>/Switch2' incorporates:
   *  RelationalOperator: '<S44>/LowerRelop1'
   */
  if (!(t_r_mtr > rtb_tmax_fl)) {
    /* Gain: '<S6>/Gain33' */
    rtb_tmax_fl = -rtb_tmax_fl;

    /* Switch: '<S44>/Switch' incorporates:
     *  RelationalOperator: '<S44>/UpperRelop'
     */
    if (!(t_r_mtr < rtb_tmax_fl)) {
      rtb_tmax_fl = t_r_mtr;
    }

    /* End of Switch: '<S44>/Switch' */
  }

  /* End of Switch: '<S44>/Switch2' */

  /* Switch: '<S45>/Switch2' incorporates:
   *  RelationalOperator: '<S45>/LowerRelop1'
   */
  if (!(Fz_f > rtb_tmax_fr)) {
    /* Switch: '<S45>/Switch' incorporates:
     *  Gain: '<S6>/Gain34'
     *  RelationalOperator: '<S45>/UpperRelop'
     */
    if (Fz_f < -rtb_tmax_fr) {
      rtb_tmax_fr = -rtb_tmax_fr;
    } else {
      rtb_tmax_fr = Fz_f;
    }

    /* End of Switch: '<S45>/Switch' */
  }

  /* End of Switch: '<S45>/Switch2' */

  /* Switch: '<S38>/Switch2' incorporates:
   *  RelationalOperator: '<S38>/LowerRelop1'
   */
  if (!(t_f_mtr > rtb_FzRR)) {
    /* Gain: '<S6>/Gain35' */
    rtb_FzRR = -rtb_FzRR;

    /* Switch: '<S38>/Switch' incorporates:
     *  RelationalOperator: '<S38>/UpperRelop'
     */
    if (!(t_f_mtr < rtb_FzRR)) {
      rtb_FzRR = t_f_mtr;
    }

    /* End of Switch: '<S38>/Switch' */
  }

  /* End of Switch: '<S38>/Switch2' */

  /* Switch: '<S39>/Switch2' incorporates:
   *  RelationalOperator: '<S39>/LowerRelop1'
   */
  if (!(rtb_count_b > rtb_tmax_rr)) {
    /* Gain: '<S6>/Gain36' */
    rtb_tmax_rr = -rtb_tmax_rr;

    /* Switch: '<S39>/Switch' incorporates:
     *  RelationalOperator: '<S39>/UpperRelop'
     */
    if (!(rtb_count_b < rtb_tmax_rr)) {
      rtb_tmax_rr = rtb_count_b;
    }

    /* End of Switch: '<S39>/Switch' */
  }

  /* End of Switch: '<S39>/Switch2' */

  /* MATLAB Function: '<S6>/P_limit' incorporates:
   *  Gain: '<S6>/TARGET'
   *  Inport generated from: '<Root>/states'
   *  MATLAB Function: '<S6>/MATLAB Function20'
   *  SignalConversion generated from: '<Root>/Bus Selector1'
   */
  rtb_Fz_idx_0 = rtb_y_j * 0.62;
  rtb_rate_lo_a = vehicle_control_U.states.velocity.x - rtb_Fz_idx_0;
  rtb_count_b = rtb_rate_lo_a / 0.254;
  rtb_Switch2_n0 = rtb_Fz_idx_0 + vehicle_control_U.states.velocity.x;
  t_r_mtr = rtb_Switch2_n0 / 0.254;
  rtb_Fz_idx_0 = rtb_count_b * rtb_tmax_fl * 13.1;
  rtb_Fz_idx_1 = t_r_mtr * rtb_tmax_fr * 13.1;
  rtb_Fz_idx_2 = rtb_count_b * rtb_FzRR * 13.1;
  rtb_Fz_idx_3 = t_r_mtr * rtb_tmax_rr * 13.1;
  rtb_count_b = (TARGET - (((rtb_Fz_idx_0 + rtb_Fz_idx_1) + rtb_Fz_idx_2) +
    rtb_Fz_idx_3)) / 4.0;
  Fz_f = rtb_Fz_idx_0 + rtb_count_b;
  rtb_Fz_idx_0 = Fz_f;
  if (Fz_f < 0.0) {
    rtb_Fz_idx_0 = 0.0;
  } else if (Fz_f > 20000.0) {
    rtb_Fz_idx_0 = 20000.0;
  }

  new_b = false;
  Fz_f = rtb_Fz_idx_1 + rtb_count_b;
  rtb_Fz_idx_1 = Fz_f;
  if (Fz_f < 0.0) {
    rtb_Fz_idx_1 = 0.0;
  } else if (Fz_f > 20000.0) {
    rtb_Fz_idx_1 = 20000.0;
  }

  rtb_past_target_idx_1 = false;
  Fz_f = rtb_Fz_idx_2 + rtb_count_b;
  rtb_Fz_idx_2 = Fz_f;
  if (Fz_f < 0.0) {
    rtb_Fz_idx_2 = 0.0;
  } else if (Fz_f > 20000.0) {
    rtb_Fz_idx_2 = 20000.0;
  }

  rtb_past_target_idx_2 = false;
  Fz_f = rtb_Fz_idx_3 + rtb_count_b;
  rtb_Fz_idx_3 = Fz_f;
  if (Fz_f < 0.0) {
    rtb_Fz_idx_3 = 0.0;
  } else if (Fz_f > 20000.0) {
    rtb_Fz_idx_3 = 20000.0;
  }

  rtb_start = false;
  rtb_count_b = 0.0;
  if ((rtb_Fz_idx_0 > 0.0) && (rtb_Fz_idx_0 < 20000.0)) {
    new_b = true;
    rtb_count_b = 1.0;
  }

  if ((rtb_Fz_idx_1 > 0.0) && (rtb_Fz_idx_1 < 20000.0)) {
    rtb_past_target_idx_1 = true;
    rtb_count_b++;
  }

  if ((rtb_Fz_idx_2 > 0.0) && (rtb_Fz_idx_2 < 20000.0)) {
    rtb_past_target_idx_2 = true;
    rtb_count_b++;
  }

  if ((rtb_Fz_idx_3 > 0.0) && (rtb_Fz_idx_3 < 20000.0)) {
    rtb_start = true;
    rtb_count_b++;
  }

  if (rtb_count_b > 0.0) {
    rtb_count_b = (TARGET - (((rtb_Fz_idx_0 + rtb_Fz_idx_1) + rtb_Fz_idx_2) +
      rtb_Fz_idx_3)) / rtb_count_b;
    if (new_b) {
      Fz_f = rtb_Fz_idx_0 + rtb_count_b;
      rtb_Fz_idx_0 = Fz_f;
      if (Fz_f < 0.0) {
        rtb_Fz_idx_0 = 0.0;
      } else if (Fz_f > 20000.0) {
        rtb_Fz_idx_0 = 20000.0;
      }
    }

    if (rtb_past_target_idx_1) {
      Fz_f = rtb_Fz_idx_1 + rtb_count_b;
      rtb_Fz_idx_1 = Fz_f;
      if (Fz_f < 0.0) {
        rtb_Fz_idx_1 = 0.0;
      } else if (Fz_f > 20000.0) {
        rtb_Fz_idx_1 = 20000.0;
      }
    }

    if (rtb_past_target_idx_2) {
      Fz_f = rtb_Fz_idx_2 + rtb_count_b;
      rtb_Fz_idx_2 = Fz_f;
      if (Fz_f < 0.0) {
        rtb_Fz_idx_2 = 0.0;
      } else if (Fz_f > 20000.0) {
        rtb_Fz_idx_2 = 20000.0;
      }
    }

    if (rtb_start) {
      Fz_f = rtb_Fz_idx_3 + rtb_count_b;
      rtb_Fz_idx_3 = Fz_f;
      if (Fz_f < 0.0) {
        rtb_Fz_idx_3 = 0.0;
      } else if (Fz_f > 20000.0) {
        rtb_Fz_idx_3 = 20000.0;
      }
    }
  }

  /* Product: '<S6>/Divide4' incorporates:
   *  Gain: '<S6>/Gain37'
   *  MATLAB Function: '<S6>/P_limit'
   *  UnitConversion: '<S24>/Unit Conversion'
   */
  rtb_count = 1.0 / (0.10471975511965977 * rtb_Abs3) * (0.8695652173913044 *
    rtb_Fz_idx_0);

  /* Switch: '<S40>/Switch2' incorporates:
   *  RelationalOperator: '<S40>/LowerRelop1'
   */
  if (!(rtb_tmax_fl > rtb_count)) {
    /* Switch: '<S40>/Switch' incorporates:
     *  Gain: '<S6>/Gain23'
     *  RelationalOperator: '<S40>/UpperRelop'
     */
    if (rtb_tmax_fl < -rtb_count) {
      rtb_count = -rtb_count;
    } else {
      rtb_count = rtb_tmax_fl;
    }

    /* End of Switch: '<S40>/Switch' */
  }

  /* End of Switch: '<S40>/Switch2' */

  /* Gain: '<S6>/Gain27' */
  rtb_tmax_fl = 13.1 * rtb_count;

  /* Abs: '<S52>/Abs1' incorporates:
   *  Memory: '<S52>/Memory'
   */
  rtb_count_b = fabs(vehicle_control_DW_l.Memory_PreviousInput);

  /* MATLAB Function: '<S6>/MATLAB Function20' incorporates:
   *  Inport generated from: '<Root>/states'
   *  SignalConversion generated from: '<Root>/Bus Selector1'
   */
  Fz_r = fmax(rtb_rate_lo_a, 3.0);
  Fz_f = fmax(rtb_Switch2_n0, 3.0);
  rtb_Abs3 = (rtb_Abs3 * 0.002030444106900273 - rtb_rate_lo_a) / Fz_r;
  rtb_Fz_idx_0 = (rtb_Abs6 * 0.002030444106900273 - rtb_Switch2_n0) / Fz_f;
  t_r_mtr = (rtb_Abs7 * 0.002030444106900273 - rtb_rate_lo_a) / Fz_r;
  Fz_f = (rtb_Abs9 * 0.002030444106900273 - rtb_Switch2_n0) / Fz_f;
  if (vehicle_control_U.states.velocity.x < 3.0) {
    rtb_Abs3 = 0.0;
    rtb_Fz_idx_0 = 0.0;
    t_r_mtr = 0.0;
    Fz_f = 0.0;
  }

  /* MATLAB Function: '<S52>/MATLAB Function' incorporates:
   *  Abs: '<S52>/Abs'
   *  Constant: '<S6>/Constant16'
   *  Constant: '<S6>/Constant18'
   */
  if ((rtb_Abs3 > 0.12) && (rtb_Abs3 <= 0.15)) {
    t_f_mtr = 1.0;
  } else if ((rtb_Abs3 > 0.15) && (rtb_Abs3 <= 0.18)) {
    rtb_count_b -= 2.62;
    t_f_mtr = 1.0;
  } else if (rtb_Abs3 > 0.18) {
    rtb_count_b -= 6.55;
    t_f_mtr = 1.0;
  } else {
    rtb_count_b = fabs(rtb_tmax_fl);
    t_f_mtr = 0.0;
  }

  /* End of MATLAB Function: '<S52>/MATLAB Function' */

  /* Saturate: '<S52>/Saturation' */
  if (rtb_count_b <= 0.0) {
    Fz_r = 0.0;
  } else {
    Fz_r = rtb_count_b;
  }

  /* End of Saturate: '<S52>/Saturation' */

  /* Switch: '<S77>/Switch2' incorporates:
   *  RelationalOperator: '<S77>/LowerRelop1'
   */
  if (!(rtb_tmax_fl > Fz_r)) {
    /* Gain: '<S52>/Gain' */
    rtb_count_b = -Fz_r;

    /* Switch: '<S77>/Switch' incorporates:
     *  Gain: '<S52>/Gain'
     *  RelationalOperator: '<S77>/UpperRelop'
     */
    if (rtb_tmax_fl < -Fz_r) {
      Fz_r = -Fz_r;
    } else {
      Fz_r = rtb_tmax_fl;
    }

    /* End of Switch: '<S77>/Switch' */
  }

  /* End of Switch: '<S77>/Switch2' */

  /* Delay: '<S76>/Delay' */
  if (vehicle_control_DW_l.icLoad) {
    vehicle_control_DW_l.Delay_DSTATE = Fz_r;
  }

  /* MATLAB Function: '<S52>/MATLAB Function1' incorporates:
   *  Memory: '<S52>/Memory2'
   *  Memory: '<S52>/Memory3'
   */
  MATLABFunction1(t_f_mtr, vehicle_control_DW_l.Memory2_PreviousInput,
                  vehicle_control_DW_l.Memory3_PreviousInput, &rtb_rate_lo_i,
                  &rtb_count_b);

  /* MATLAB Function: '<S52>/MATLAB Function2' */
  MATLABFunction2(rtb_tmax_fl, rtb_rate_lo_i, &t_mtr, &rtb_rate_lo_a);

  /* Product: '<S76>/delta rise limit' incorporates:
   *  SampleTimeMath: '<S76>/sample time'
   *
   * About '<S76>/sample time':
   *  y = K where K = ( w * Ts )
   *   */
  rtb_Switch2_n0 = t_mtr * 0.01;

  /* Sum: '<S76>/Difference Inputs1' incorporates:
   *  Delay: '<S76>/Delay'
   *
   * Block description for '<S76>/Difference Inputs1':
   *
   *  Add in CPU
   */
  t_mtr = Fz_r - vehicle_control_DW_l.Delay_DSTATE;

  /* Switch: '<S78>/Switch2' incorporates:
   *  RelationalOperator: '<S78>/LowerRelop1'
   */
  if (!(t_mtr > rtb_Switch2_n0)) {
    /* Product: '<S76>/delta fall limit' incorporates:
     *  SampleTimeMath: '<S76>/sample time'
     *
     * About '<S76>/sample time':
     *  y = K where K = ( w * Ts )
     *   */
    rtb_rate_lo_a *= 0.01;

    /* Switch: '<S78>/Switch' incorporates:
     *  RelationalOperator: '<S78>/UpperRelop'
     */
    if (t_mtr < rtb_rate_lo_a) {
      rtb_Switch2_n0 = rtb_rate_lo_a;
    } else {
      rtb_Switch2_n0 = t_mtr;
    }

    /* End of Switch: '<S78>/Switch' */
  }

  /* End of Switch: '<S78>/Switch2' */

  /* Sum: '<S76>/Difference Inputs2' incorporates:
   *  Delay: '<S76>/Delay'
   *
   * Block description for '<S76>/Difference Inputs2':
   *
   *  Add in CPU
   */
  rtb_rate_lo_a = rtb_Switch2_n0 + vehicle_control_DW_l.Delay_DSTATE;

  /* Product: '<S6>/Divide5' incorporates:
   *  Gain: '<S6>/Gain38'
   *  MATLAB Function: '<S6>/P_limit'
   *  UnitConversion: '<S21>/Unit Conversion'
   */
  /* Unit Conversion - from: rpm to: rad/s
     Expression: output = (0.10472*input) + (0) */
  rtb_count = 1.0 / (0.10471975511965977 * rtb_Abs6) * (0.8695652173913044 *
    rtb_Fz_idx_1);

  /* Switch: '<S41>/Switch2' incorporates:
   *  RelationalOperator: '<S41>/LowerRelop1'
   */
  if (!(rtb_tmax_fr > rtb_count)) {
    /* Switch: '<S41>/Switch' incorporates:
     *  Gain: '<S6>/Gain24'
     *  RelationalOperator: '<S41>/UpperRelop'
     */
    if (rtb_tmax_fr < -rtb_count) {
      rtb_count = -rtb_count;
    } else {
      rtb_count = rtb_tmax_fr;
    }

    /* End of Switch: '<S41>/Switch' */
  }

  /* End of Switch: '<S41>/Switch2' */

  /* Gain: '<S6>/Gain28' */
  rtb_tmax_fr = 13.1 * rtb_count;

  /* Abs: '<S53>/Abs1' incorporates:
   *  Memory: '<S53>/Memory'
   */
  t_mtr = fabs(vehicle_control_DW_l.Memory_PreviousInput_e);

  /* MATLAB Function: '<S53>/MATLAB Function' incorporates:
   *  Abs: '<S53>/Abs'
   *  Constant: '<S6>/Constant16'
   *  Constant: '<S6>/Constant18'
   */
  if ((rtb_Fz_idx_0 > 0.12) && (rtb_Fz_idx_0 <= 0.15)) {
    rtb_Abs6 = 1.0;
  } else if ((rtb_Fz_idx_0 > 0.15) && (rtb_Fz_idx_0 <= 0.18)) {
    t_mtr -= 2.62;
    rtb_Abs6 = 1.0;
  } else if (rtb_Fz_idx_0 > 0.18) {
    t_mtr -= 6.55;
    rtb_Abs6 = 1.0;
  } else {
    t_mtr = fabs(rtb_tmax_fr);
    rtb_Abs6 = 0.0;
  }

  /* End of MATLAB Function: '<S53>/MATLAB Function' */

  /* Saturate: '<S53>/Saturation' */
  if (t_mtr <= 0.0) {
    rtb_Fz_idx_1 = 0.0;
  } else {
    rtb_Fz_idx_1 = t_mtr;
  }

  /* End of Saturate: '<S53>/Saturation' */

  /* Switch: '<S83>/Switch2' incorporates:
   *  RelationalOperator: '<S83>/LowerRelop1'
   */
  if (!(rtb_tmax_fr > rtb_Fz_idx_1)) {
    /* Gain: '<S53>/Gain' */
    t_mtr = -rtb_Fz_idx_1;

    /* Switch: '<S83>/Switch' incorporates:
     *  Gain: '<S53>/Gain'
     *  RelationalOperator: '<S83>/UpperRelop'
     */
    if (rtb_tmax_fr < -rtb_Fz_idx_1) {
      rtb_Fz_idx_1 = -rtb_Fz_idx_1;
    } else {
      rtb_Fz_idx_1 = rtb_tmax_fr;
    }

    /* End of Switch: '<S83>/Switch' */
  }

  /* End of Switch: '<S83>/Switch2' */

  /* Delay: '<S82>/Delay' */
  if (vehicle_control_DW_l.icLoad_f) {
    vehicle_control_DW_l.Delay_DSTATE_o = rtb_Fz_idx_1;
  }

  /* MATLAB Function: '<S53>/MATLAB Function1' incorporates:
   *  Memory: '<S53>/Memory2'
   *  Memory: '<S53>/Memory3'
   */
  MATLABFunction1(rtb_Abs6, vehicle_control_DW_l.Memory2_PreviousInput_e,
                  vehicle_control_DW_l.Memory3_PreviousInput_b, &rtb_rate_lo_n,
                  &t_mtr);

  /* MATLAB Function: '<S53>/MATLAB Function2' */
  MATLABFunction2(rtb_tmax_fr, rtb_rate_lo_n, &rtb_count_f, &rtb_rate_lo_i);

  /* Product: '<S82>/delta rise limit' incorporates:
   *  SampleTimeMath: '<S82>/sample time'
   *
   * About '<S82>/sample time':
   *  y = K where K = ( w * Ts )
   *   */
  rtb_Switch2_n0 = rtb_count_f * 0.01;

  /* Sum: '<S82>/Difference Inputs1' incorporates:
   *  Delay: '<S82>/Delay'
   *
   * Block description for '<S82>/Difference Inputs1':
   *
   *  Add in CPU
   */
  rtb_count_f = rtb_Fz_idx_1 - vehicle_control_DW_l.Delay_DSTATE_o;

  /* Switch: '<S84>/Switch2' incorporates:
   *  RelationalOperator: '<S84>/LowerRelop1'
   */
  if (!(rtb_count_f > rtb_Switch2_n0)) {
    /* Product: '<S82>/delta fall limit' incorporates:
     *  SampleTimeMath: '<S82>/sample time'
     *
     * About '<S82>/sample time':
     *  y = K where K = ( w * Ts )
     *   */
    rtb_rate_lo_i *= 0.01;

    /* Switch: '<S84>/Switch' incorporates:
     *  RelationalOperator: '<S84>/UpperRelop'
     */
    if (rtb_count_f < rtb_rate_lo_i) {
      rtb_Switch2_n0 = rtb_rate_lo_i;
    } else {
      rtb_Switch2_n0 = rtb_count_f;
    }

    /* End of Switch: '<S84>/Switch' */
  }

  /* End of Switch: '<S84>/Switch2' */

  /* Sum: '<S82>/Difference Inputs2' incorporates:
   *  Delay: '<S82>/Delay'
   *
   * Block description for '<S82>/Difference Inputs2':
   *
   *  Add in CPU
   */
  rtb_rate_lo_i = rtb_Switch2_n0 + vehicle_control_DW_l.Delay_DSTATE_o;

  /* Product: '<S6>/Divide6' incorporates:
   *  Gain: '<S6>/Gain39'
   *  MATLAB Function: '<S6>/P_limit'
   *  UnitConversion: '<S22>/Unit Conversion'
   */
  /* Unit Conversion - from: rpm to: rad/s
     Expression: output = (0.10472*input) + (0) */
  rtb_count = 1.0 / (0.10471975511965977 * rtb_Abs7) * (0.8695652173913044 *
    rtb_Fz_idx_2);

  /* Switch: '<S42>/Switch2' incorporates:
   *  RelationalOperator: '<S42>/LowerRelop1'
   */
  if (!(rtb_FzRR > rtb_count)) {
    /* Switch: '<S42>/Switch' incorporates:
     *  Gain: '<S6>/Gain25'
     *  RelationalOperator: '<S42>/UpperRelop'
     */
    if (rtb_FzRR < -rtb_count) {
      rtb_count = -rtb_count;
    } else {
      rtb_count = rtb_FzRR;
    }

    /* End of Switch: '<S42>/Switch' */
  }

  /* End of Switch: '<S42>/Switch2' */

  /* Gain: '<S6>/Gain29' */
  rtb_Fz_idx_2 = 13.1 * rtb_count;

  /* Abs: '<S54>/Abs1' incorporates:
   *  Memory: '<S54>/Memory'
   */
  rtb_FzRR = fabs(vehicle_control_DW_l.Memory_PreviousInput_m);

  /* MATLAB Function: '<S54>/MATLAB Function' incorporates:
   *  Abs: '<S54>/Abs'
   *  Constant: '<S6>/Constant16'
   *  Constant: '<S6>/Constant18'
   */
  if ((t_r_mtr > 0.12) && (t_r_mtr <= 0.15)) {
    rtb_Abs7 = 1.0;
  } else if ((t_r_mtr > 0.15) && (t_r_mtr <= 0.18)) {
    rtb_FzRR -= 2.62;
    rtb_Abs7 = 1.0;
  } else if (t_r_mtr > 0.18) {
    rtb_FzRR -= 6.55;
    rtb_Abs7 = 1.0;
  } else {
    rtb_FzRR = fabs(rtb_Fz_idx_2);
    rtb_Abs7 = 0.0;
  }

  /* End of MATLAB Function: '<S54>/MATLAB Function' */

  /* Saturate: '<S54>/Saturation' */
  if (rtb_FzRR <= 0.0) {
    rtb_FzRR = 0.0;
  }

  /* End of Saturate: '<S54>/Saturation' */

  /* Switch: '<S89>/Switch2' incorporates:
   *  RelationalOperator: '<S89>/LowerRelop1'
   */
  if (!(rtb_Fz_idx_2 > rtb_FzRR)) {
    /* Gain: '<S54>/Gain' */
    rtb_FzRR = -rtb_FzRR;

    /* Switch: '<S89>/Switch' incorporates:
     *  RelationalOperator: '<S89>/UpperRelop'
     */
    if (!(rtb_Fz_idx_2 < rtb_FzRR)) {
      rtb_FzRR = rtb_Fz_idx_2;
    }

    /* End of Switch: '<S89>/Switch' */
  }

  /* End of Switch: '<S89>/Switch2' */

  /* Delay: '<S88>/Delay' */
  if (vehicle_control_DW_l.icLoad_fb) {
    vehicle_control_DW_l.Delay_DSTATE_e = rtb_FzRR;
  }

  /* MATLAB Function: '<S54>/MATLAB Function1' incorporates:
   *  Memory: '<S54>/Memory2'
   *  Memory: '<S54>/Memory3'
   */
  MATLABFunction1(rtb_Abs7, vehicle_control_DW_l.Memory2_PreviousInput_b,
                  vehicle_control_DW_l.Memory3_PreviousInput_a, &rtb_T_out_o,
                  &rtb_count_f);

  /* MATLAB Function: '<S54>/MATLAB Function2' */
  MATLABFunction2(rtb_Fz_idx_2, rtb_T_out_o, &rtb_count, &rtb_rate_lo_n);

  /* Product: '<S88>/delta rise limit' incorporates:
   *  SampleTimeMath: '<S88>/sample time'
   *
   * About '<S88>/sample time':
   *  y = K where K = ( w * Ts )
   *   */
  rtb_Switch2_n0 = rtb_count * 0.01;

  /* Sum: '<S88>/Difference Inputs1' incorporates:
   *  Delay: '<S88>/Delay'
   *
   * Block description for '<S88>/Difference Inputs1':
   *
   *  Add in CPU
   */
  rtb_count = rtb_FzRR - vehicle_control_DW_l.Delay_DSTATE_e;

  /* Switch: '<S90>/Switch2' incorporates:
   *  RelationalOperator: '<S90>/LowerRelop1'
   */
  if (!(rtb_count > rtb_Switch2_n0)) {
    /* Product: '<S88>/delta fall limit' incorporates:
     *  SampleTimeMath: '<S88>/sample time'
     *
     * About '<S88>/sample time':
     *  y = K where K = ( w * Ts )
     *   */
    rtb_Switch2_n0 = 0.01 * rtb_rate_lo_n;

    /* Switch: '<S90>/Switch' incorporates:
     *  RelationalOperator: '<S90>/UpperRelop'
     */
    if (!(rtb_count < rtb_Switch2_n0)) {
      rtb_Switch2_n0 = rtb_count;
    }

    /* End of Switch: '<S90>/Switch' */
  }

  /* End of Switch: '<S90>/Switch2' */

  /* Sum: '<S88>/Difference Inputs2' incorporates:
   *  Delay: '<S88>/Delay'
   *
   * Block description for '<S88>/Difference Inputs2':
   *
   *  Add in CPU
   */
  rtb_rate_lo_n = rtb_Switch2_n0 + vehicle_control_DW_l.Delay_DSTATE_e;

  /* Switch: '<S6>/Switch9' incorporates:
   *  Constant: '<S6>/TC_switch'
   */
  if (tc_switch > 0.0) {
    rtb_Fz_idx_2 = rtb_rate_lo_n;
  }

  /* MATLAB Function: '<Root>/MATLAB Function' incorporates:
   *  Gain: '<Root>/rpm_derate'
   *  Switch: '<S6>/Switch9'
   */
  MATLABFunction(rtb_Fz_idx_2, rtb_rpm_RL, rpm_derate, &rtb_T_out);

  /* Product: '<S6>/Divide7' incorporates:
   *  Gain: '<S6>/Gain22'
   *  MATLAB Function: '<S6>/P_limit'
   *  UnitConversion: '<S23>/Unit Conversion'
   */
  /* Unit Conversion - from: rpm to: rad/s
     Expression: output = (0.10472*input) + (0) */
  rtb_count = 1.0 / (0.10471975511965977 * rtb_Abs9) * (0.8695652173913044 *
    rtb_Fz_idx_3);

  /* Switch: '<S43>/Switch2' incorporates:
   *  RelationalOperator: '<S43>/LowerRelop1'
   */
  if (!(rtb_tmax_rr > rtb_count)) {
    /* Switch: '<S43>/Switch' incorporates:
     *  Gain: '<S6>/Gain26'
     *  RelationalOperator: '<S43>/UpperRelop'
     */
    if (rtb_tmax_rr < -rtb_count) {
      rtb_count = -rtb_count;
    } else {
      rtb_count = rtb_tmax_rr;
    }

    /* End of Switch: '<S43>/Switch' */
  }

  /* End of Switch: '<S43>/Switch2' */

  /* Gain: '<S6>/Gain30' */
  rtb_Abs9 = 13.1 * rtb_count;

  /* Abs: '<S55>/Abs1' incorporates:
   *  Memory: '<S55>/Memory'
   */
  rtb_tmax_rr = fabs(vehicle_control_DW_l.Memory_PreviousInput_l);

  /* MATLAB Function: '<S55>/MATLAB Function' incorporates:
   *  Abs: '<S55>/Abs'
   *  Constant: '<S6>/Constant16'
   *  Constant: '<S6>/Constant18'
   */
  if ((Fz_f > 0.12) && (Fz_f <= 0.15)) {
    rtb_rpm_RL = 1.0;
  } else if ((Fz_f > 0.15) && (Fz_f <= 0.18)) {
    rtb_tmax_rr -= 2.62;
    rtb_rpm_RL = 1.0;
  } else if (Fz_f > 0.18) {
    rtb_tmax_rr -= 6.55;
    rtb_rpm_RL = 1.0;
  } else {
    rtb_tmax_rr = fabs(rtb_Abs9);
    rtb_rpm_RL = 0.0;
  }

  /* End of MATLAB Function: '<S55>/MATLAB Function' */

  /* Saturate: '<S55>/Saturation' */
  if (rtb_tmax_rr <= 0.0) {
    rtb_tmax_rr = 0.0;
  }

  /* End of Saturate: '<S55>/Saturation' */

  /* Switch: '<S95>/Switch2' incorporates:
   *  RelationalOperator: '<S95>/LowerRelop1'
   */
  if (!(rtb_Abs9 > rtb_tmax_rr)) {
    /* Gain: '<S55>/Gain' */
    rtb_tmax_rr = -rtb_tmax_rr;

    /* Switch: '<S95>/Switch' incorporates:
     *  RelationalOperator: '<S95>/UpperRelop'
     */
    if (!(rtb_Abs9 < rtb_tmax_rr)) {
      rtb_tmax_rr = rtb_Abs9;
    }

    /* End of Switch: '<S95>/Switch' */
  }

  /* End of Switch: '<S95>/Switch2' */

  /* Delay: '<S94>/Delay' */
  if (vehicle_control_DW_l.icLoad_o) {
    vehicle_control_DW_l.Delay_DSTATE_l = rtb_tmax_rr;
  }

  /* MATLAB Function: '<S55>/MATLAB Function1' incorporates:
   *  Memory: '<S55>/Memory2'
   *  Memory: '<S55>/Memory3'
   */
  MATLABFunction1(rtb_rpm_RL, vehicle_control_DW_l.Memory2_PreviousInput_a,
                  vehicle_control_DW_l.Memory3_PreviousInput_c, &rtb_T_out_o,
                  &rtb_count);

  /* MATLAB Function: '<S55>/MATLAB Function2' */
  MATLABFunction2(rtb_Abs9, rtb_T_out_o, &rtb_Switch2_n0, &rtb_Fz_idx_2);

  /* Product: '<S94>/delta rise limit' incorporates:
   *  SampleTimeMath: '<S94>/sample time'
   *
   * About '<S94>/sample time':
   *  y = K where K = ( w * Ts )
   *   */
  rtb_Switch2_n0 *= 0.01;

  /* Sum: '<S94>/Difference Inputs1' incorporates:
   *  Delay: '<S94>/Delay'
   *
   * Block description for '<S94>/Difference Inputs1':
   *
   *  Add in CPU
   */
  rtb_T_out_o = rtb_tmax_rr - vehicle_control_DW_l.Delay_DSTATE_l;

  /* Switch: '<S96>/Switch2' incorporates:
   *  RelationalOperator: '<S96>/LowerRelop1'
   */
  if (!(rtb_T_out_o > rtb_Switch2_n0)) {
    /* Product: '<S94>/delta fall limit' incorporates:
     *  SampleTimeMath: '<S94>/sample time'
     *
     * About '<S94>/sample time':
     *  y = K where K = ( w * Ts )
     *   */
    rtb_Switch2_n0 = 0.01 * rtb_Fz_idx_2;

    /* Switch: '<S96>/Switch' incorporates:
     *  RelationalOperator: '<S96>/UpperRelop'
     */
    if (!(rtb_T_out_o < rtb_Switch2_n0)) {
      rtb_Switch2_n0 = rtb_T_out_o;
    }

    /* End of Switch: '<S96>/Switch' */
  }

  /* End of Switch: '<S96>/Switch2' */

  /* Sum: '<S94>/Difference Inputs2' incorporates:
   *  Delay: '<S94>/Delay'
   *
   * Block description for '<S94>/Difference Inputs2':
   *
   *  Add in CPU
   */
  rtb_Switch2_n0 += vehicle_control_DW_l.Delay_DSTATE_l;

  /* Switch: '<S6>/Switch11' incorporates:
   *  Constant: '<S6>/TC_switch'
   */
  if (tc_switch > 0.0) {
    rtb_Abs9 = rtb_Switch2_n0;
  }

  /* MATLAB Function: '<Root>/MATLAB Function1' incorporates:
   *  Gain: '<Root>/rpm_derate'
   *  Switch: '<S6>/Switch11'
   */
  MATLABFunction(rtb_Abs9, rtb_I_idx_3_tmp, rpm_derate, &rtb_T_out_o);

  /* MultiPortSwitch: '<S11>/by_state' incorporates:
   *  MATLAB Function: '<S3>/StateMachine'
   */
  switch ((int32_t)vehicle_control_DW_l.st) {
   case 0:
    /* Switch: '<S6>/Switch6' incorporates:
     *  Constant: '<S6>/TC_switch'
     *  Switch: '<S6>/Switch7'
     */
    if (tc_switch > 0.0) {
      rtb_tmax_fl = rtb_rate_lo_a;
      rtb_tmax_fr = rtb_rate_lo_i;
    }

    /* BusCreator: '<Root>/Bus Creator1' incorporates:
     *  Gain: '<Root>/Gain3'
     *  Gain: '<Root>/Gain4'
     *  Gain: '<Root>/Gain7'
     *  Gain: '<Root>/Gain8'
     *  Switch: '<S6>/Switch6'
     *  Switch: '<S6>/Switch7'
     */
    vehicle_control_Y.torq.torque.fl = 0.07633587786259542 * rtb_tmax_fl;
    vehicle_control_Y.torq.torque.fr = 0.07633587786259542 * rtb_tmax_fr;
    vehicle_control_Y.torq.torque.rl = 0.07633587786259542 * rtb_T_out;
    vehicle_control_Y.torq.torque.rr = 0.07633587786259542 * rtb_T_out_o;
    break;

   case 1:
    /* BusCreator: '<Root>/Bus Creator1' incorporates:
     *  Constant: '<S11>/zero4'
     */
    vehicle_control_Y.torq.torque.fl = 0.0;
    vehicle_control_Y.torq.torque.fr = 0.0;
    vehicle_control_Y.torq.torque.rl = 0.0;
    vehicle_control_Y.torq.torque.rr = 0.0;
    break;

   case 2:
    /* BusCreator: '<Root>/Bus Creator1' incorporates:
     *  RateLimiter: '<S13>/rate_limit'
     */
    vehicle_control_Y.torq.torque.fl = rtb_Switch2_d1_idx_0;
    vehicle_control_Y.torq.torque.fr = rtb_Switch2_d1_idx_1;
    vehicle_control_Y.torq.torque.rl = rtb_Switch2_d1_idx_2;
    vehicle_control_Y.torq.torque.rr = rtb_Switch2_d1_0;
    break;

   default:
    /* Switch: '<S6>/Switch6' incorporates:
     *  Constant: '<S6>/TC_switch'
     *  Switch: '<S6>/Switch7'
     */
    if (tc_switch > 0.0) {
      rtb_tmax_fl = rtb_rate_lo_a;
      rtb_tmax_fr = rtb_rate_lo_i;
    }

    /* BusCreator: '<Root>/Bus Creator1' incorporates:
     *  Gain: '<Root>/Gain3'
     *  Gain: '<Root>/Gain4'
     *  Gain: '<Root>/Gain7'
     *  Gain: '<Root>/Gain8'
     *  Product: '<S11>/blend'
     *  RateLimiter: '<S13>/rate_limit'
     *  Sum: '<S11>/T_handover'
     *  Sum: '<S11>/dT'
     *  Switch: '<S6>/Switch6'
     *  Switch: '<S6>/Switch7'
     */
    vehicle_control_Y.torq.torque.fl = (0.07633587786259542 * rtb_tmax_fl -
      rtb_Switch2_d1_idx_0) * vehicle_control_DW_l.a + rtb_Switch2_d1_idx_0;
    vehicle_control_Y.torq.torque.fr = (0.07633587786259542 * rtb_tmax_fr -
      rtb_Switch2_d1_idx_1) * vehicle_control_DW_l.a + rtb_Switch2_d1_idx_1;
    vehicle_control_Y.torq.torque.rl = (0.07633587786259542 * rtb_T_out -
      rtb_Switch2_d1_idx_2) * vehicle_control_DW_l.a + rtb_Switch2_d1_idx_2;
    vehicle_control_Y.torq.torque.rr = (0.07633587786259542 * rtb_T_out_o -
      rtb_Switch2_d1_0) * vehicle_control_DW_l.a + rtb_Switch2_d1_0;
    break;
  }

  /* End of MultiPortSwitch: '<S11>/by_state' */

  /* Sum: '<S8>/u_minus_T' */
  rtb_I_idx_3_tmp = rtb_I_idx_0 - rtb_Switch2_d1_idx_0;

  /* Logic: '<S8>/wind_up' incorporates:
   *  Constant: '<S8>/eps_p'
   *  Constant: '<S8>/zero'
   *  RelationalOperator: '<S8>/e_gt0'
   *  RelationalOperator: '<S8>/limited_hi'
   */
  new_b = ((rtb_I_idx_3_tmp > 1.0E-9) && (rtb_w_idx_0 > 0.0));

  /* Logic: '<S8>/wind_dn' incorporates:
   *  Constant: '<S8>/eps_n'
   *  Constant: '<S8>/zero'
   *  RelationalOperator: '<S8>/e_gt0'
   *  RelationalOperator: '<S8>/e_lt0'
   *  RelationalOperator: '<S8>/limited_lo'
   */
  rtb_use_wheel_idx_0 = ((rtb_I_idx_3_tmp < -1.0E-9) && (rtb_w_idx_0 < 0.0));

  /* Sum: '<S8>/u_minus_T' */
  rtb_I_idx_3_tmp = rtb_I_idx_1 - rtb_Switch2_d1_idx_1;

  /* Logic: '<S8>/wind_up' incorporates:
   *  Constant: '<S8>/eps_p'
   *  Constant: '<S8>/zero'
   *  RelationalOperator: '<S8>/e_gt0'
   *  RelationalOperator: '<S8>/limited_hi'
   */
  rtb_past_target_idx_1 = ((rtb_I_idx_3_tmp > 1.0E-9) && (rtb_w_idx_1 > 0.0));

  /* Logic: '<S8>/wind_dn' incorporates:
   *  Constant: '<S8>/eps_n'
   *  Constant: '<S8>/zero'
   *  RelationalOperator: '<S8>/e_gt0'
   *  RelationalOperator: '<S8>/e_lt0'
   *  RelationalOperator: '<S8>/limited_lo'
   */
  rtb_use_wheel_idx_1 = ((rtb_I_idx_3_tmp < -1.0E-9) && (rtb_w_idx_1 < 0.0));

  /* Sum: '<S8>/u_minus_T' */
  rtb_I_idx_3_tmp = rtb_I_idx_2 - rtb_Switch2_d1_idx_2;

  /* Logic: '<S8>/wind_up' incorporates:
   *  Constant: '<S8>/eps_p'
   *  Constant: '<S8>/zero'
   *  RelationalOperator: '<S8>/e_gt0'
   *  RelationalOperator: '<S8>/limited_hi'
   */
  rtb_past_target_idx_2 = ((rtb_I_idx_3_tmp > 1.0E-9) && (rtb_w_idx_2 > 0.0));

  /* Logic: '<S8>/wind_dn' incorporates:
   *  Constant: '<S8>/eps_n'
   *  Constant: '<S8>/zero'
   *  RelationalOperator: '<S8>/e_gt0'
   *  RelationalOperator: '<S8>/e_lt0'
   *  RelationalOperator: '<S8>/limited_lo'
   */
  rtb_use_wheel_idx_2 = ((rtb_I_idx_3_tmp < -1.0E-9) && (rtb_w_idx_2 < 0.0));

  /* Sum: '<S8>/u_minus_T' incorporates:
   *  RateLimiter: '<S13>/rate_limit'
   *  Sum: '<S13>/u_sum'
   */
  rtb_I_idx_3_tmp = rtb_I_idx_3 - rtb_Switch2_d1_0;

  /* Switch: '<S8>/boost_vx' incorporates:
   *  Constant: '<S8>/lc_v_boost'
   *  Constant: '<S8>/zero4'
   *  MATLAB Function: '<S3>/VxRef'
   *  RelationalOperator: '<S8>/below_v_boost'
   */
  if (rtb_v_gps < 3.0) {
    rtb_I_idx_0 = 0.0;
    rtb_I_idx_1 = 0.0;
    rtb_I_idx_2 = 0.0;
    rtb_I_idx_3 = 0.0;
  } else {
    /* Gain: '<S8>/boost_slope' incorporates:
     *  Constant: '<S8>/lc_boost_e0'
     *  Product: '<S8>/e_rel'
     *  Sum: '<S8>/minus_e0'
     */
    rtb_I_idx_0 = (rtb_w_idx_0 / axs - 0.3) * 2.5;

    /* Saturate: '<S8>/boost_0_1' */
    if (rtb_I_idx_0 > 1.0) {
      rtb_I_idx_0 = 1.0;
    } else if (rtb_I_idx_0 < 0.0) {
      rtb_I_idx_0 = 0.0;
    }

    /* Gain: '<S8>/boost_slope' incorporates:
     *  Constant: '<S8>/lc_boost_e0'
     *  Product: '<S8>/e_rel'
     *  Sum: '<S8>/minus_e0'
     */
    rtb_I_idx_1 = (rtb_w_idx_1 / axs - 0.3) * 2.5;

    /* Saturate: '<S8>/boost_0_1' */
    if (rtb_I_idx_1 > 1.0) {
      rtb_I_idx_1 = 1.0;
    } else if (rtb_I_idx_1 < 0.0) {
      rtb_I_idx_1 = 0.0;
    }

    /* Gain: '<S8>/boost_slope' incorporates:
     *  Constant: '<S8>/lc_boost_e0'
     *  Product: '<S8>/e_rel'
     *  Sum: '<S8>/minus_e0'
     */
    rtb_I_idx_2 = (rtb_w_idx_2 / axs - 0.3) * 2.5;

    /* Saturate: '<S8>/boost_0_1' */
    if (rtb_I_idx_2 > 1.0) {
      rtb_I_idx_2 = 1.0;
    } else if (rtb_I_idx_2 < 0.0) {
      rtb_I_idx_2 = 0.0;
    }

    /* Gain: '<S8>/boost_slope' incorporates:
     *  Constant: '<S8>/lc_boost_e0'
     *  Product: '<S8>/e_rel'
     *  Sum: '<S14>/slip_err'
     *  Sum: '<S8>/minus_e0'
     */
    rtb_I_idx_3 = (axc / axs - 0.3) * 2.5;

    /* Saturate: '<S8>/boost_0_1' */
    if (rtb_I_idx_3 > 1.0) {
      rtb_I_idx_3 = 1.0;
    } else if (rtb_I_idx_3 < 0.0) {
      rtb_I_idx_3 = 0.0;
    }
  }

  /* End of Switch: '<S8>/boost_vx' */

  /* BusCreator generated from: '<Root>/torq_BusCreator' incorporates:
   *  Constant: '<Root>/Constant'
   */
  vehicle_control_Y.torq.header.timestamp_ns = UINT64_C(0);

  /* MinMax: '<S6>/sr_l_max' */
  vehicle_control_Y.tc.sr_l = fmax(rtb_Abs3, t_r_mtr);

  /* MinMax: '<S6>/sr_r_max' */
  vehicle_control_Y.tc.sr_r = fmax(rtb_Fz_idx_0, Fz_f);

  /* BusCreator generated from: '<Root>/tc_BusCreator' incorporates:
   *  Constant: '<Root>/Constant3'
   */
  vehicle_control_Y.tc.header.timestamp_ns = UINT64_C(0);

  /* BusCreator generated from: '<Root>/tc_BusCreator' incorporates:
   *  Outport: '<Root>/tc'
   */
  vehicle_control_Y.tc.sa = rtb_UnitConversion_d;
  vehicle_control_Y.tc.yawrate_real = rtb_y_j;
  vehicle_control_Y.tc.yawrate_ref = rtb_y_i;

  /* Abs: '<S6>/Abs8' incorporates:
   *  DiscreteIntegrator: '<S6>/Discrete-Time Integrator2'
   */
  rtb_v_gps = fabs(vehicle_control_DW_l.DiscreteTimeIntegrator2_DSTATE);

  /* Update for UnitDelay: '<S9>/run_prev' incorporates:
   *  MATLAB Function: '<S3>/StateMachine'
   */
  vehicle_control_DW_l.run_prev_DSTATE = new_a;

  /* Update for UnitDelay: '<S9>/z_axf' */
  vehicle_control_DW_l.z_axf_DSTATE = rtb_ax_ms2;

  /* Update for UnitDelay: '<S10>/z_mu' */
  vehicle_control_DW_l.z_mu_DSTATE = v;

  /* Update for UnitDelay: '<S18>/z_wf' */
  vehicle_control_DW_l.z_wf_DSTATE[0] = rtb_w_f_idx_0;

  /* Update for UnitDelay: '<S18>/z_wd' */
  vehicle_control_DW_l.z_wd_DSTATE[0] = vw[0];

  /* Update for UnitDelay: '<S10>/T_prev' */
  vehicle_control_DW_l.T_prev_DSTATE[0] = rtb_Switch2_d1_idx_0;

  /* Switch: '<S8>/anti_windup' incorporates:
   *  Constant: '<S8>/lc_di_up'
   *  Constant: '<S8>/one'
   *  Constant: '<S8>/zero4'
   *  DiscreteIntegrator: '<S13>/Integrator'
   *  Gain: '<S8>/lc_ki'
   *  Gain: '<S8>/lc_ki_boost'
   *  Logic: '<S8>/windup'
   *  MinMax: '<S8>/rate_cap'
   *  Product: '<S8>/boosted_e'
   *  Sum: '<S8>/boost_factor'
   *  Sum: '<S8>/e_int'
   */
  if (new_b || rtb_use_wheel_idx_0) {
    t_r_mtr = 0.0;
  } else {
    t_r_mtr = fmin(((9.0 * rtb_I_idx_0 + 1.0) * rtb_e_pos_idx_0 + rtb_e_neg_k[0])
                   * lc_ki, 100.0);
  }

  /* Update for DiscreteIntegrator: '<S13>/Integrator' incorporates:
   *  MATLAB Function: '<S3>/StateMachine'
   *  Product: '<S8>/int_if_run'
   *  Switch: '<S8>/anti_windup'
   */
  rtb_ax_ms2 = t_r_mtr * (double)new_a * 0.01 +
    vehicle_control_DW_l.Integrator_DSTATE[0];
  vehicle_control_DW_l.Integrator_DSTATE[0] = rtb_ax_ms2;
  if (rtb_ax_ms2 > 25.0) {
    vehicle_control_DW_l.Integrator_DSTATE[0] = 25.0;
  } else if (rtb_ax_ms2 < -25.0) {
    vehicle_control_DW_l.Integrator_DSTATE[0] = -25.0;
  }

  /* Update for UnitDelay: '<S18>/z_wf' */
  vehicle_control_DW_l.z_wf_DSTATE[1] = rtb_w_f_idx_1;

  /* Update for UnitDelay: '<S18>/z_wd' */
  vehicle_control_DW_l.z_wd_DSTATE[1] = vw[1];

  /* Update for UnitDelay: '<S10>/T_prev' */
  vehicle_control_DW_l.T_prev_DSTATE[1] = rtb_Switch2_d1_idx_1;

  /* Switch: '<S8>/anti_windup' incorporates:
   *  Constant: '<S8>/lc_di_up'
   *  Constant: '<S8>/one'
   *  Constant: '<S8>/zero4'
   *  DiscreteIntegrator: '<S13>/Integrator'
   *  Gain: '<S8>/lc_ki'
   *  Gain: '<S8>/lc_ki_boost'
   *  Logic: '<S8>/windup'
   *  MinMax: '<S8>/rate_cap'
   *  Product: '<S8>/boosted_e'
   *  Sum: '<S8>/boost_factor'
   *  Sum: '<S8>/e_int'
   */
  if (rtb_past_target_idx_1 || rtb_use_wheel_idx_1) {
    t_r_mtr = 0.0;
  } else {
    t_r_mtr = fmin(((9.0 * rtb_I_idx_1 + 1.0) * rtb_e_pos_idx_1 + rtb_e_neg_k[1])
                   * lc_ki, 100.0);
  }

  /* Update for DiscreteIntegrator: '<S13>/Integrator' incorporates:
   *  MATLAB Function: '<S3>/StateMachine'
   *  Product: '<S8>/int_if_run'
   *  Switch: '<S8>/anti_windup'
   */
  rtb_ax_ms2 = t_r_mtr * (double)new_a * 0.01 +
    vehicle_control_DW_l.Integrator_DSTATE[1];
  vehicle_control_DW_l.Integrator_DSTATE[1] = rtb_ax_ms2;
  if (rtb_ax_ms2 > 25.0) {
    vehicle_control_DW_l.Integrator_DSTATE[1] = 25.0;
  } else if (rtb_ax_ms2 < -25.0) {
    vehicle_control_DW_l.Integrator_DSTATE[1] = -25.0;
  }

  /* Update for UnitDelay: '<S18>/z_wf' */
  vehicle_control_DW_l.z_wf_DSTATE[2] = rtb_w_f_idx_2;

  /* Update for UnitDelay: '<S18>/z_wd' */
  vehicle_control_DW_l.z_wd_DSTATE[2] = vw[2];

  /* Update for UnitDelay: '<S10>/T_prev' */
  vehicle_control_DW_l.T_prev_DSTATE[2] = rtb_Switch2_d1_idx_2;

  /* Switch: '<S8>/anti_windup' incorporates:
   *  Constant: '<S8>/lc_di_up'
   *  Constant: '<S8>/one'
   *  Constant: '<S8>/zero4'
   *  DiscreteIntegrator: '<S13>/Integrator'
   *  Gain: '<S8>/lc_ki'
   *  Gain: '<S8>/lc_ki_boost'
   *  Logic: '<S8>/windup'
   *  MinMax: '<S8>/rate_cap'
   *  Product: '<S8>/boosted_e'
   *  Sum: '<S8>/boost_factor'
   *  Sum: '<S8>/e_int'
   */
  if (rtb_past_target_idx_2 || rtb_use_wheel_idx_2) {
    t_r_mtr = 0.0;
  } else {
    t_r_mtr = fmin(((9.0 * rtb_I_idx_2 + 1.0) * rtb_e_pos_idx_2 + rtb_e_neg_k[2])
                   * lc_ki, 100.0);
  }

  /* Update for DiscreteIntegrator: '<S13>/Integrator' incorporates:
   *  MATLAB Function: '<S3>/StateMachine'
   *  Product: '<S8>/int_if_run'
   *  Switch: '<S8>/anti_windup'
   */
  rtb_ax_ms2 = t_r_mtr * (double)new_a * 0.01 +
    vehicle_control_DW_l.Integrator_DSTATE[2];
  vehicle_control_DW_l.Integrator_DSTATE[2] = rtb_ax_ms2;
  if (rtb_ax_ms2 > 25.0) {
    vehicle_control_DW_l.Integrator_DSTATE[2] = 25.0;
  } else if (rtb_ax_ms2 < -25.0) {
    vehicle_control_DW_l.Integrator_DSTATE[2] = -25.0;
  }

  /* Update for UnitDelay: '<S18>/z_wf' */
  vehicle_control_DW_l.z_wf_DSTATE[3] = rtb_w_f_idx_3;

  /* Update for UnitDelay: '<S18>/z_wd' */
  vehicle_control_DW_l.z_wd_DSTATE[3] = vw[3];

  /* Update for UnitDelay: '<S10>/T_prev' incorporates:
   *  RateLimiter: '<S13>/rate_limit'
   */
  vehicle_control_DW_l.T_prev_DSTATE[3] = rtb_Switch2_d1_0;

  /* Switch: '<S8>/anti_windup' incorporates:
   *  Constant: '<S8>/eps_n'
   *  Constant: '<S8>/eps_p'
   *  Constant: '<S8>/lc_di_up'
   *  Constant: '<S8>/one'
   *  Constant: '<S8>/zero'
   *  Constant: '<S8>/zero4'
   *  DiscreteIntegrator: '<S13>/Integrator'
   *  Gain: '<S8>/lc_ki'
   *  Gain: '<S8>/lc_ki_boost'
   *  Logic: '<S8>/wind_dn'
   *  Logic: '<S8>/wind_up'
   *  Logic: '<S8>/windup'
   *  MinMax: '<S8>/rate_cap'
   *  Product: '<S8>/boosted_e'
   *  RelationalOperator: '<S8>/e_gt0'
   *  RelationalOperator: '<S8>/e_lt0'
   *  RelationalOperator: '<S8>/limited_hi'
   *  RelationalOperator: '<S8>/limited_lo'
   *  Sum: '<S14>/slip_err'
   *  Sum: '<S8>/boost_factor'
   *  Sum: '<S8>/e_int'
   */
  if (((rtb_I_idx_3_tmp > 1.0E-9) && (axc > 0.0)) || ((rtb_I_idx_3_tmp < -1.0E-9)
       && (axc < 0.0))) {
    t_r_mtr = 0.0;
  } else {
    t_r_mtr = fmin(((9.0 * rtb_I_idx_3 + 1.0) * rtb_e_pos_idx_3 + rtb_e_neg_k[3])
                   * lc_ki, 100.0);
  }

  /* Update for DiscreteIntegrator: '<S13>/Integrator' incorporates:
   *  MATLAB Function: '<S3>/StateMachine'
   *  Product: '<S8>/int_if_run'
   *  Switch: '<S8>/anti_windup'
   */
  rtb_ax_ms2 = t_r_mtr * (double)new_a * 0.01 +
    vehicle_control_DW_l.Integrator_DSTATE[3];
  vehicle_control_DW_l.Integrator_DSTATE[3] = rtb_ax_ms2;
  if (rtb_ax_ms2 > 25.0) {
    vehicle_control_DW_l.Integrator_DSTATE[3] = 25.0;
  } else if (rtb_ax_ms2 < -25.0) {
    vehicle_control_DW_l.Integrator_DSTATE[3] = -25.0;
  }

  /* Update for UnitDelay: '<S48>/Unit Delay' */
  vehicle_control_DW_l.UnitDelay_DSTATE = rtb_y_j;

  /* Update for UnitDelay: '<S48>/Unit Delay1' */
  vehicle_control_DW_l.UnitDelay1_DSTATE = rtb_ramp_0_1;

  /* Update for UnitDelay: '<S48>/Unit Delay2' */
  vehicle_control_DW_l.UnitDelay2_DSTATE = rtb_wheel_inertia;

  /* Update for UnitDelay: '<S48>/Unit Delay3' */
  vehicle_control_DW_l.UnitDelay3_DSTATE = rtb_UnitDelay2;

  /* Update for UnitDelay: '<S50>/Unit Delay' */
  vehicle_control_DW_l.UnitDelay_DSTATE_h = rtb_y_l;

  /* Update for UnitDelay: '<S50>/Unit Delay1' */
  vehicle_control_DW_l.UnitDelay1_DSTATE_a = rtb_UnitDelay_ok;

  /* Update for UnitDelay: '<S50>/Unit Delay2' */
  vehicle_control_DW_l.UnitDelay2_DSTATE_n = rtb_UnitDelay1_p;

  /* Update for UnitDelay: '<S50>/Unit Delay3' */
  vehicle_control_DW_l.UnitDelay3_DSTATE_o = rtb_UnitDelay2_lw;

  /* Update for UnitDelay: '<S50>/Unit Delay4' */
  vehicle_control_DW_l.UnitDelay4_DSTATE = rtb_UnitDelay3_o;

  /* Update for UnitDelay: '<S49>/Unit Delay' */
  vehicle_control_DW_l.UnitDelay_DSTATE_m = rtb_y_i;

  /* Update for UnitDelay: '<S49>/Unit Delay1' */
  vehicle_control_DW_l.UnitDelay1_DSTATE_f = rtb_UnitDelay_m;

  /* Update for UnitDelay: '<S49>/Unit Delay2' */
  vehicle_control_DW_l.UnitDelay2_DSTATE_p = rtb_UnitDelay1_f;

  /* Update for UnitDelay: '<S25>/UD'
   *
   * Block description for '<S25>/UD':
   *
   *  Store in Global RAM
   */
  vehicle_control_DW_l.UD_DSTATE = rtb_TSamp;

  /* Update for UnitDelay: '<S46>/Unit Delay' */
  vehicle_control_DW_l.UnitDelay_DSTATE_n = rtb_y_f;

  /* Update for UnitDelay: '<S46>/Unit Delay1' */
  vehicle_control_DW_l.UnitDelay1_DSTATE_i = rtb_UnitDelay_d;

  /* Update for UnitDelay: '<S46>/Unit Delay2' */
  vehicle_control_DW_l.UnitDelay2_DSTATE_b = rtb_UnitDelay1_n;

  /* Update for UnitDelay: '<S46>/Unit Delay3' */
  vehicle_control_DW_l.UnitDelay3_DSTATE_f = rtb_UnitDelay2_h;

  /* Update for UnitDelay: '<S46>/Unit Delay4' */
  vehicle_control_DW_l.UnitDelay4_DSTATE_o = rtb_UnitDelay3_p;

  /* Update for UnitDelay: '<S26>/UD'
   *
   * Block description for '<S26>/UD':
   *
   *  Store in Global RAM
   */
  vehicle_control_DW_l.UD_DSTATE_i = rtb_TSamp_l;

  /* Update for UnitDelay: '<S56>/Unit Delay' */
  vehicle_control_DW_l.UnitDelay_DSTATE_hd = rtb_y_do;

  /* Update for UnitDelay: '<S56>/Unit Delay1' */
  vehicle_control_DW_l.UnitDelay1_DSTATE_e = rtb_UnitDelay_j;

  /* Update for UnitDelay: '<S56>/Unit Delay2' */
  vehicle_control_DW_l.UnitDelay2_DSTATE_f = rtb_UnitDelay1_h;

  /* Update for UnitDelay: '<S56>/Unit Delay3' */
  vehicle_control_DW_l.UnitDelay3_DSTATE_fw = rtb_UnitDelay2_i;

  /* Update for UnitDelay: '<S56>/Unit Delay4' */
  vehicle_control_DW_l.UnitDelay4_DSTATE_oj = rtb_UnitDelay3_c;

  /* Update for UnitDelay: '<S56>/Unit Delay5' */
  vehicle_control_DW_l.UnitDelay5_DSTATE = rtb_UnitDelay4_o;

  /* Update for UnitDelay: '<S56>/Unit Delay6' */
  vehicle_control_DW_l.UnitDelay6_DSTATE = rtb_UnitDelay5;

  /* Update for UnitDelay: '<S57>/Unit Delay' */
  vehicle_control_DW_l.UnitDelay_DSTATE_c = rtb_y_bq;

  /* Update for UnitDelay: '<S57>/Unit Delay1' */
  vehicle_control_DW_l.UnitDelay1_DSTATE_h = rtb_UnitDelay_bv;

  /* Update for UnitDelay: '<S57>/Unit Delay2' */
  vehicle_control_DW_l.UnitDelay2_DSTATE_pe = rtb_UnitDelay1_ie;

  /* Update for UnitDelay: '<S57>/Unit Delay3' */
  vehicle_control_DW_l.UnitDelay3_DSTATE_e = rtb_UnitDelay2_fp;

  /* Update for UnitDelay: '<S57>/Unit Delay4' */
  vehicle_control_DW_l.UnitDelay4_DSTATE_p = rtb_UnitDelay3_b;

  /* Update for UnitDelay: '<S57>/Unit Delay5' */
  vehicle_control_DW_l.UnitDelay5_DSTATE_f = rtb_UnitDelay4_du;

  /* Update for UnitDelay: '<S57>/Unit Delay6' */
  vehicle_control_DW_l.UnitDelay6_DSTATE_a = rtb_UnitDelay5_ke;

  /* Switch: '<S6>/Switch10' incorporates:
   *  Constant: '<S6>/Constant19'
   *  Memory: '<S6>/Memory7'
   */
  if (vehicle_control_DW_l.Memory7_PreviousInput >= 0.04) {
    Ffs_tmp = 0.0;
  }

  /* Update for DiscreteIntegrator: '<S6>/Discrete-Time Integrator2' incorporates:
   *  Switch: '<S6>/Switch10'
   */
  vehicle_control_DW_l.DiscreteTimeIntegrator2_DSTATE += 0.01 * Ffs_tmp;

  /* Update for UnitDelay: '<S59>/Unit Delay' */
  vehicle_control_DW_l.UnitDelay_DSTATE_j = rtb_y_mn;

  /* Update for UnitDelay: '<S59>/Unit Delay1' */
  vehicle_control_DW_l.UnitDelay1_DSTATE_c = rtb_F_aero;

  /* Update for UnitDelay: '<S59>/Unit Delay2' */
  vehicle_control_DW_l.UnitDelay2_DSTATE_fw = rtb_Gain;

  /* Update for UnitDelay: '<S59>/Unit Delay3' */
  vehicle_control_DW_l.UnitDelay3_DSTATE_m = rtb_uDLookupTable;

  /* Update for UnitDelay: '<S59>/Unit Delay4' */
  vehicle_control_DW_l.UnitDelay4_DSTATE_f = rtb_F_dy;

  /* Update for UnitDelay: '<S59>/Unit Delay5' */
  vehicle_control_DW_l.UnitDelay5_DSTATE_e = rtb_Subtract;

  /* Update for UnitDelay: '<S59>/Unit Delay6' */
  vehicle_control_DW_l.UnitDelay6_DSTATE_j = Ffs;

  /* Update for UnitDelay: '<S60>/Unit Delay' */
  vehicle_control_DW_l.UnitDelay_DSTATE_g = rtb_y_g;

  /* Update for UnitDelay: '<S60>/Unit Delay1' */
  vehicle_control_DW_l.UnitDelay1_DSTATE_n = rtb_FzFL;

  /* Update for UnitDelay: '<S60>/Unit Delay2' */
  vehicle_control_DW_l.UnitDelay2_DSTATE_d = rtb_UnitDelay1_i;

  /* Update for UnitDelay: '<S60>/Unit Delay3' */
  vehicle_control_DW_l.UnitDelay3_DSTATE_l = rtb_UnitDelay2_f;

  /* Update for UnitDelay: '<S60>/Unit Delay4' */
  vehicle_control_DW_l.UnitDelay4_DSTATE_i = rtb_UnitDelay3_i;

  /* Update for UnitDelay: '<S60>/Unit Delay5' */
  vehicle_control_DW_l.UnitDelay5_DSTATE_c = rtb_UnitDelay4_d;

  /* Update for UnitDelay: '<S60>/Unit Delay6' */
  vehicle_control_DW_l.UnitDelay6_DSTATE_f = rtb_UnitDelay5_f;

  /* Update for UnitDelay: '<S61>/Unit Delay' */
  vehicle_control_DW_l.UnitDelay_DSTATE_jf = rtb_y;

  /* Update for UnitDelay: '<S61>/Unit Delay1' */
  vehicle_control_DW_l.UnitDelay1_DSTATE_b = rtb_FzFR;

  /* Update for UnitDelay: '<S61>/Unit Delay2' */
  vehicle_control_DW_l.UnitDelay2_DSTATE_l = rtb_UnitDelay1_b;

  /* Update for UnitDelay: '<S61>/Unit Delay3' */
  vehicle_control_DW_l.UnitDelay3_DSTATE_mt = rtb_UnitDelay2_b;

  /* Update for UnitDelay: '<S61>/Unit Delay4' */
  vehicle_control_DW_l.UnitDelay4_DSTATE_j = rtb_UnitDelay3_g;

  /* Update for UnitDelay: '<S61>/Unit Delay5' */
  vehicle_control_DW_l.UnitDelay5_DSTATE_h = rtb_UnitDelay4_ar;

  /* Update for UnitDelay: '<S61>/Unit Delay6' */
  vehicle_control_DW_l.UnitDelay6_DSTATE_ab = rtb_UnitDelay5_h;

  /* Update for UnitDelay: '<S62>/Unit Delay' */
  vehicle_control_DW_l.UnitDelay_DSTATE_b = rtb_y_c;

  /* Update for UnitDelay: '<S62>/Unit Delay1' */
  vehicle_control_DW_l.UnitDelay1_DSTATE_p = rtb_UnitDelay_pe;

  /* Update for UnitDelay: '<S62>/Unit Delay2' */
  vehicle_control_DW_l.UnitDelay2_DSTATE_k = rtb_UnitDelay1_c;

  /* Update for UnitDelay: '<S62>/Unit Delay3' */
  vehicle_control_DW_l.UnitDelay3_DSTATE_lk = rtb_UnitDelay2_dt;

  /* Update for UnitDelay: '<S62>/Unit Delay4' */
  vehicle_control_DW_l.UnitDelay4_DSTATE_n = rtb_UnitDelay3_d1;

  /* Update for UnitDelay: '<S62>/Unit Delay5' */
  vehicle_control_DW_l.UnitDelay5_DSTATE_a = rtb_UnitDelay4_fi;

  /* Update for UnitDelay: '<S62>/Unit Delay6' */
  vehicle_control_DW_l.UnitDelay6_DSTATE_j0 = rtb_UnitDelay5_p;

  /* Update for Memory: '<S52>/Memory' */
  vehicle_control_DW_l.Memory_PreviousInput = Fz_r;

  /* Update for Delay: '<S76>/Delay' */
  vehicle_control_DW_l.icLoad = false;
  vehicle_control_DW_l.Delay_DSTATE = rtb_rate_lo_a;

  /* Update for Memory: '<S52>/Memory2' */
  vehicle_control_DW_l.Memory2_PreviousInput = t_f_mtr;

  /* Update for Memory: '<S52>/Memory3' */
  vehicle_control_DW_l.Memory3_PreviousInput = rtb_count_b;

  /* Update for Memory: '<S53>/Memory' */
  vehicle_control_DW_l.Memory_PreviousInput_e = rtb_Fz_idx_1;

  /* Update for Delay: '<S82>/Delay' */
  vehicle_control_DW_l.icLoad_f = false;
  vehicle_control_DW_l.Delay_DSTATE_o = rtb_rate_lo_i;

  /* Update for Memory: '<S53>/Memory2' */
  vehicle_control_DW_l.Memory2_PreviousInput_e = rtb_Abs6;

  /* Update for Memory: '<S53>/Memory3' */
  vehicle_control_DW_l.Memory3_PreviousInput_b = t_mtr;

  /* Update for Memory: '<S54>/Memory' */
  vehicle_control_DW_l.Memory_PreviousInput_m = rtb_FzRR;

  /* Update for Delay: '<S88>/Delay' */
  vehicle_control_DW_l.icLoad_fb = false;
  vehicle_control_DW_l.Delay_DSTATE_e = rtb_rate_lo_n;

  /* Update for Memory: '<S54>/Memory2' */
  vehicle_control_DW_l.Memory2_PreviousInput_b = rtb_Abs7;

  /* Update for Memory: '<S54>/Memory3' */
  vehicle_control_DW_l.Memory3_PreviousInput_a = rtb_count_f;

  /* Update for Memory: '<S55>/Memory' */
  vehicle_control_DW_l.Memory_PreviousInput_l = rtb_tmax_rr;

  /* Update for Delay: '<S94>/Delay' */
  vehicle_control_DW_l.icLoad_o = false;
  vehicle_control_DW_l.Delay_DSTATE_l = rtb_Switch2_n0;

  /* Update for Memory: '<S55>/Memory2' */
  vehicle_control_DW_l.Memory2_PreviousInput_a = rtb_rpm_RL;

  /* Update for Memory: '<S55>/Memory3' */
  vehicle_control_DW_l.Memory3_PreviousInput_c = rtb_count;

  /* Update for Memory: '<S6>/Memory7' */
  vehicle_control_DW_l.Memory7_PreviousInput = rtb_v_gps;
}

/* Model initialize function */
void vehicle_control_initialize(void)
{
  /* InitializeConditions for UnitDelay: '<S10>/z_mu' */
  vehicle_control_DW_l.z_mu_DSTATE = lc_mu_ff;

  /* InitializeConditions for Delay: '<S76>/Delay' */
  vehicle_control_DW_l.icLoad = true;

  /* InitializeConditions for Delay: '<S82>/Delay' */
  vehicle_control_DW_l.icLoad_f = true;

  /* InitializeConditions for Delay: '<S88>/Delay' */
  vehicle_control_DW_l.icLoad_fb = true;

  /* InitializeConditions for Delay: '<S94>/Delay' */
  vehicle_control_DW_l.icLoad_o = true;
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
