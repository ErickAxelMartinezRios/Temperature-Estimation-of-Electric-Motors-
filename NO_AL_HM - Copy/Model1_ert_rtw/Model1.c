/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: Model1.c
 *
 * Code generated for Simulink model 'Model1'.
 *
 * Model version                  : 1.18
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Tue Oct  1 20:55:03 2024
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Texas Instruments->C2000
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "Model1.h"
#include <math.h>
#include "rtwtypes.h"
#include <string.h>

/* Block states (default storage) */
DW_Model1_T Model1_DW;

/* External inputs (root inport signals with default storage) */
ExtU_Model1_T Model1_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_Model1_T Model1_Y;

/* Real-time model */
static RT_MODEL_Model1_T Model1_M_;
RT_MODEL_Model1_T *const Model1_M = &Model1_M_;

/* Model step function */
void Model1_step(void)
{
  real32_T tmp[8];
  real32_T tmp_0[8];
  real32_T x_k[8];
  real32_T x_k_0[4];
  real32_T y_0[4];
  real32_T y[2];
  real32_T T_SWPM_tmp;
  real32_T tmp_1;
  int16_T i;
  int16_T i_0;
  int16_T tmp_2;

  /* MATLAB Function: '<S1>/Temperature sources Single' incorporates:
   *  Inport: '<Root>/PMb'
   *  Inport: '<Root>/R_PMA0'
   *  Inport: '<Root>/R_STPM0'
   *  Inport: '<Root>/R_SWPM0'
   *  Inport: '<Root>/T_PM'
   *  Inport: '<Root>/T_ST'
   *  Inport: '<Root>/T_SW'
   *  Inport: '<Root>/aPM'
   *  Inport: '<Root>/aSTPM'
   *  Inport: '<Root>/aSWPM'
   *  Inport: '<Root>/bSTPM'
   *  Inport: '<Root>/bSWPM'
   *  Inport: '<Root>/n'
   */
  T_SWPM_tmp = (real32_T)exp(-Model1_U.n / (1300.0F * Model1_U.bSWPM)) *
    Model1_U.R_SWPM0 / Model1_U.aSWPM;
  Model1_Y.R_SWPM = (Model1_U.T_SW - Model1_U.T_PM) * T_SWPM_tmp / (T_SWPM_tmp +
    1.0F);
  T_SWPM_tmp = (real32_T)exp(-Model1_U.n / (1300.0F * Model1_U.bSTPM)) *
    Model1_U.R_STPM0 / Model1_U.aSTPM;
  Model1_Y.T_STPM = (Model1_U.T_PM - Model1_U.T_ST) * T_SWPM_tmp / (T_SWPM_tmp +
    1.0F);
  T_SWPM_tmp = (real32_T)exp(-Model1_U.n / (1300.0F * Model1_U.PMb)) *
    Model1_U.R_PMA0 / Model1_U.aPM;

  /* Outport: '<Root>/T_PMA' incorporates:
   *  Inport: '<Root>/T_A'
   *  Inport: '<Root>/T_PM'
   *  MATLAB Function: '<S1>/Temperature sources Single'
   */
  Model1_Y.T_PMA = (Model1_U.T_PM - Model1_U.T_A) * T_SWPM_tmp / (T_SWPM_tmp +
    1.0F);

  /* MATLAB Function: '<S1>/Temperature sources Single' incorporates:
   *  Inport: '<Root>/R_CSY0'
   *  Inport: '<Root>/T_C'
   *  Inport: '<Root>/alphaCSY'
   */
  T_SWPM_tmp = Model1_U.R_CSY0 * Model1_U.alphaCSY * (Model1_U.T_C - 40.0F) /
    Model1_U.R_CSY0;

  /* Outport: '<Root>/T_CSY' incorporates:
   *  Inport: '<Root>/T_C'
   *  Inport: '<Root>/T_SY'
   *  MATLAB Function: '<S1>/Temperature sources Single'
   */
  Model1_Y.T_CSY = (Model1_U.T_SY - Model1_U.T_C) * T_SWPM_tmp / (T_SWPM_tmp +
    1.0F);

  /* Outport: '<Root>/TA2' incorporates:
   *  Inport: '<Root>/T_PM'
   *  MATLAB Function: '<S1>/Temperature sources Single'
   */
  Model1_Y.TA2 = Model1_U.T_PM - Model1_Y.T_STPM;

  /* Outport: '<Root>/TA3' incorporates:
   *  Inport: '<Root>/T_SW'
   *  MATLAB Function: '<S1>/Temperature sources Single'
   */
  Model1_Y.TA3 = Model1_U.T_SW - Model1_Y.R_SWPM;

  /* MATLAB Function: '<S1>/Hammerstein Model Single ' incorporates:
   *  Inport: '<Root>/A1'
   *  Inport: '<Root>/B1'
   *  Inport: '<Root>/C1'
   *  Inport: '<Root>/OC1'
   *  Inport: '<Root>/OC2'
   *  Inport: '<Root>/OC3'
   *  Inport: '<Root>/OC4'
   *  Inport: '<Root>/PD1'
   *  Inport: '<Root>/PD2'
   *  Inport: '<Root>/PD3'
   *  Inport: '<Root>/PD4'
   *  Inport: '<Root>/T1'
   *  Inport: '<Root>/T2'
   *  Inport: '<Root>/T3'
   *  Inport: '<Root>/T4'
   *  Inport: '<Root>/norm_i'
   *  Inport: '<Root>/u10'
   *  Inport: '<Root>/u11'
   *  Inport: '<Root>/u12'
   *  Inport: '<Root>/u13'
   *  Inport: '<Root>/u14'
   *  Inport: '<Root>/u15'
   *  Inport: '<Root>/u16'
   *  Inport: '<Root>/u9'
   *  Inport: '<Root>/x_1'
   */
  if (!Model1_DW.x1_not_empty_i) {
    Model1_DW.x1_d = Model1_U.x_1[0];
    Model1_DW.x1_not_empty_i = true;
  }

  if (!Model1_DW.x2_not_empty_p) {
    Model1_DW.x2_j = Model1_U.x_1[1];
    Model1_DW.x2_not_empty_p = true;
  }

  if (!Model1_DW.x3_not_empty_m) {
    Model1_DW.x3_d = Model1_U.x_1[2];
    Model1_DW.x3_not_empty_m = true;
  }

  if (!Model1_DW.x4_not_empty_b) {
    Model1_DW.x4_j = Model1_U.x_1[3];
    Model1_DW.x4_not_empty_b = true;
  }

  if (!Model1_DW.x5_not_empty) {
    Model1_DW.x5 = Model1_U.x_1[4];
    Model1_DW.x5_not_empty = true;
  }

  if (!Model1_DW.x6_not_empty) {
    Model1_DW.x6 = Model1_U.x_1[5];
    Model1_DW.x6_not_empty = true;
  }

  if (!Model1_DW.x7_not_empty) {
    Model1_DW.x7 = Model1_U.x_1[6];
    Model1_DW.x7_not_empty = true;
  }

  if (!Model1_DW.x8_not_empty) {
    Model1_DW.x8 = Model1_U.x_1[7];
    Model1_DW.x8_not_empty = true;
  }

  tmp[0] = Model1_DW.x1_d;
  tmp[1] = Model1_DW.x2_j;
  tmp[2] = Model1_DW.x3_d;
  tmp[3] = Model1_DW.x4_j;
  tmp[4] = Model1_DW.x5;
  tmp[5] = Model1_DW.x6;
  tmp[6] = Model1_DW.x7;
  tmp[7] = Model1_DW.x8;
  tmp_0[0] = Model1_U.OC1 / ((real32_T)exp(-((Model1_U.u9 - Model1_U.norm_i[0]) *
    Model1_U.PD1 + Model1_U.T1)) + 1.0F);
  tmp_0[1] = Model1_U.OC2 / ((real32_T)exp(-((Model1_U.u10 - Model1_U.norm_i[1])
    * Model1_U.PD2 + Model1_U.T2)) + 1.0F);
  tmp_0[2] = Model1_U.OC3 / ((real32_T)exp(-((Model1_U.u11 - Model1_U.norm_i[2])
    * Model1_U.PD3 + Model1_U.T3)) + 1.0F);
  tmp_0[3] = Model1_U.OC4 / ((real32_T)exp(-((Model1_U.u12 - Model1_U.norm_i[3])
    * Model1_U.PD4 + Model1_U.T4)) + 1.0F);
  tmp_0[4] = Model1_U.u13;
  tmp_0[5] = Model1_U.u14;
  tmp_0[6] = Model1_U.u15;
  tmp_0[7] = Model1_U.u16;
  for (i = 0; i < 8; i++) {
    T_SWPM_tmp = 0.0F;
    tmp_1 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      tmp_2 = (i_0 << 3U) + i;
      T_SWPM_tmp += Model1_U.A1[tmp_2] * tmp[i_0];
      tmp_1 += Model1_U.B1[tmp_2] * tmp_0[i_0];
    }

    x_k[i] = T_SWPM_tmp + tmp_1;
  }

  for (i = 0; i < 2; i++) {
    T_SWPM_tmp = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      T_SWPM_tmp += Model1_U.C1[(i_0 << 1U) + i] * x_k[i_0];
    }

    y[i] = T_SWPM_tmp;
  }

  Model1_DW.x1_d = x_k[0];
  Model1_DW.x2_j = x_k[1];
  Model1_DW.x3_d = x_k[2];
  Model1_DW.x4_j = x_k[3];
  Model1_DW.x5 = x_k[4];
  Model1_DW.x6 = x_k[5];
  Model1_DW.x7 = x_k[6];
  Model1_DW.x8 = x_k[7];

  /* MATLAB Function: '<S1>/LPTN Single' incorporates:
   *  Inport: '<Root>/A'
   *  Inport: '<Root>/B'
   *  Inport: '<Root>/C'
   *  Inport: '<Root>/D'
   *  Inport: '<Root>/u1'
   *  Inport: '<Root>/u2'
   *  Inport: '<Root>/u3'
   *  Inport: '<Root>/u4'
   *  Inport: '<Root>/u5'
   *  Inport: '<Root>/u6'
   *  Inport: '<Root>/u7'
   *  Inport: '<Root>/u8'
   *  Inport: '<Root>/x_0'
   */
  if (!Model1_DW.x1_not_empty) {
    Model1_DW.x1 = Model1_U.x_0[0];
    Model1_DW.x1_not_empty = true;
  }

  if (!Model1_DW.x2_not_empty) {
    Model1_DW.x2 = Model1_U.x_0[1];
    Model1_DW.x2_not_empty = true;
  }

  if (!Model1_DW.x3_not_empty) {
    Model1_DW.x3 = Model1_U.x_0[2];
    Model1_DW.x3_not_empty = true;
  }

  if (!Model1_DW.x4_not_empty) {
    Model1_DW.x4 = Model1_U.x_0[3];
    Model1_DW.x4_not_empty = true;
  }

  x_k[0] = Model1_U.P_SY;
  x_k[1] = Model1_U.P_SW;
  x_k[2] = Model1_U.P_ST;
  x_k[3] = Model1_U.P_PM;
  x_k[4] = Model1_U.Tc;
  x_k[5] = Model1_U.Ta;
  x_k[6] = Model1_U.TA2;
  x_k[7] = Model1_U.TA3;
  for (i = 0; i < 4; i++) {
    T_SWPM_tmp = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      T_SWPM_tmp += Model1_U.B[(i_0 << 2U) + i] * x_k[i_0];
    }

    x_k_0[i] = (((Model1_U.A[i + 4] * Model1_DW.x2 + Model1_U.A[i] *
                  Model1_DW.x1) + Model1_U.A[i + 8] * Model1_DW.x3) +
                Model1_U.A[i + 12] * Model1_DW.x4) + T_SWPM_tmp;
  }

  for (i = 0; i < 4; i++) {
    T_SWPM_tmp = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      T_SWPM_tmp += Model1_U.D[(i_0 << 2U) + i] * x_k[i_0];
    }

    y_0[i] = (((Model1_U.C[i + 4] * x_k_0[1] + Model1_U.C[i] * x_k_0[0]) +
               Model1_U.C[i + 8] * x_k_0[2]) + Model1_U.C[i + 12] * x_k_0[3]) +
      T_SWPM_tmp;
  }

  Model1_DW.x1 = x_k_0[0];
  Model1_DW.x2 = x_k_0[1];
  Model1_DW.x3 = x_k_0[2];
  Model1_DW.x4 = x_k_0[3];

  /* Outport: '<Root>/y_SY' incorporates:
   *  MATLAB Function: '<S1>/LPTN Single'
   */
  Model1_Y.y_SY = y_0[0];

  /* Outport: '<Root>/Y_W_lptn' incorporates:
   *  MATLAB Function: '<S1>/LPTN Single'
   */
  Model1_Y.Y_W_lptn = y_0[1];

  /* Outport: '<Root>/y_ST' incorporates:
   *  MATLAB Function: '<S1>/LPTN Single'
   */
  Model1_Y.y_ST = y_0[2];

  /* Outport: '<Root>/y_PM' incorporates:
   *  MATLAB Function: '<S1>/LPTN Single'
   */
  Model1_Y.y_PM = y_0[3];

  /* Outport: '<Root>/Y_PM_HM' incorporates:
   *  MATLAB Function: '<S1>/Hammerstein Model Single '
   */
  Model1_Y.Y_PM_HM = y[1];

  /* Outport: '<Root>/Y_W_HM' incorporates:
   *  MATLAB Function: '<S1>/Hammerstein Model Single '
   */
  Model1_Y.Y_W_HM = y[0];
}

/* Model initialize function */
void Model1_initialize(void)
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus(Model1_M, (NULL));

  /* states (dwork) */
  (void) memset((void *)&Model1_DW, 0,
                sizeof(DW_Model1_T));

  /* external inputs */
  (void)memset(&Model1_U, 0, sizeof(ExtU_Model1_T));

  /* external outputs */
  (void)memset(&Model1_Y, 0, sizeof(ExtY_Model1_T));

  /* SystemInitialize for MATLAB Function: '<S1>/Hammerstein Model Single ' */
  Model1_DW.x1_not_empty_i = false;
  Model1_DW.x2_not_empty_p = false;
  Model1_DW.x3_not_empty_m = false;
  Model1_DW.x4_not_empty_b = false;
  Model1_DW.x5_not_empty = false;
  Model1_DW.x6_not_empty = false;
  Model1_DW.x7_not_empty = false;
  Model1_DW.x8_not_empty = false;

  /* SystemInitialize for MATLAB Function: '<S1>/LPTN Single' */
  Model1_DW.x1_not_empty = false;
  Model1_DW.x2_not_empty = false;
  Model1_DW.x3_not_empty = false;
  Model1_DW.x4_not_empty = false;
}

/* Model terminate function */
void Model1_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
