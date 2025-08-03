/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: HMT4S.c
 *
 * Code generated for Simulink model 'HMT4S'.
 *
 * Model version                  : 1.25
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Tue Oct 15 17:12:38 2024
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Texas Instruments->C2000
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "HMT4S.h"
#include <math.h>
#include "rtwtypes.h"
#include <string.h>

/* Block states (default storage) */
DW_HMT4S_T HMT4S_DW;

/* External inputs (root inport signals with default storage) */
ExtU_HMT4S_T HMT4S_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_HMT4S_T HMT4S_Y;

/* Real-time model */
static RT_MODEL_HMT4S_T HMT4S_M_;
RT_MODEL_HMT4S_T *const HMT4S_M = &HMT4S_M_;

/* Model step function */
void HMT4S_step(void)
{
  real32_T P_SY_0[8];
  real32_T u[8];
  real32_T x_k[8];
  real32_T tmp[4];
  real32_T y_LPTN[4];
  real32_T y[2];
  real32_T P_PM;
  real32_T P_SW;
  real32_T P_SY;
  real32_T TA2;
  real32_T TA3;
  real32_T T_CSY_tmp;
  real32_T T_PMA_tmp;
  real32_T k1;
  real32_T tmp_0;
  real32_T y_0;
  int16_T i;
  int16_T i_0;
  int16_T tmp_1;

  /* MATLAB Function: '<Root>/HMT4S' incorporates:
   *  Inport: '<Root>/A'
   *  Inport: '<Root>/B'
   *  Inport: '<Root>/C'
   *  Inport: '<Root>/CopperOhm'
   *  Inport: '<Root>/CopperProx'
   *  Inport: '<Root>/Irms'
   *  Inport: '<Root>/Iron'
   *  Inport: '<Root>/Magnet'
   *  Inport: '<Root>/OC1'
   *  Inport: '<Root>/OC2'
   *  Inport: '<Root>/OC3'
   *  Inport: '<Root>/OC4'
   *  Inport: '<Root>/PD1'
   *  Inport: '<Root>/PD2'
   *  Inport: '<Root>/PD3'
   *  Inport: '<Root>/PD4'
   *  Inport: '<Root>/PMb'
   *  Inport: '<Root>/R_CSY0'
   *  Inport: '<Root>/R_PMA0'
   *  Inport: '<Root>/R_STPM0'
   *  Inport: '<Root>/R_SWPM0'
   *  Inport: '<Root>/Rotor'
   *  Inport: '<Root>/T1'
   *  Inport: '<Root>/T2'
   *  Inport: '<Root>/T3'
   *  Inport: '<Root>/T4'
   *  Inport: '<Root>/TA'
   *  Inport: '<Root>/T_C'
   *  Inport: '<Root>/aPM'
   *  Inport: '<Root>/aSTPM'
   *  Inport: '<Root>/aSWPM'
   *  Inport: '<Root>/alphaCSY'
   *  Inport: '<Root>/bSTPM'
   *  Inport: '<Root>/bSWPM'
   *  Inport: '<Root>/ks1'
   *  Inport: '<Root>/ks2'
   *  Inport: '<Root>/ks3'
   *  Inport: '<Root>/ks4'
   *  Inport: '<Root>/n'
   *  Inport: '<Root>/norm_i'
   *  Inport: '<Root>/x_0'
   *  Inport: '<Root>/x_lptn_0'
   */
  if (!HMT4S_DW.x1_not_empty) {
    HMT4S_DW.x1 = HMT4S_U.x_0[0];
    HMT4S_DW.x1_not_empty = true;
  }

  if (!HMT4S_DW.x2_not_empty) {
    HMT4S_DW.x2 = HMT4S_U.x_0[1];
    HMT4S_DW.x2_not_empty = true;
  }

  if (!HMT4S_DW.x3_not_empty) {
    HMT4S_DW.x3 = HMT4S_U.x_0[2];
    HMT4S_DW.x3_not_empty = true;
  }

  if (!HMT4S_DW.x4_not_empty) {
    HMT4S_DW.x4 = HMT4S_U.x_0[3];
    HMT4S_DW.x4_not_empty = true;
  }

  if (!HMT4S_DW.x5_not_empty) {
    HMT4S_DW.x5 = HMT4S_U.x_0[4];
    HMT4S_DW.x5_not_empty = true;
  }

  if (!HMT4S_DW.x6_not_empty) {
    HMT4S_DW.x6 = HMT4S_U.x_0[5];
    HMT4S_DW.x6_not_empty = true;
  }

  if (!HMT4S_DW.x7_not_empty) {
    HMT4S_DW.x7 = HMT4S_U.x_0[6];
    HMT4S_DW.x7_not_empty = true;
  }

  if (!HMT4S_DW.x8_not_empty) {
    HMT4S_DW.x8 = HMT4S_U.x_0[7];
    HMT4S_DW.x8_not_empty = true;
  }

  if (!HMT4S_DW.T_SY_not_empty) {
    HMT4S_DW.T_SY = HMT4S_U.x_lptn_0[0];
    HMT4S_DW.T_SY_not_empty = true;
  }

  if (!HMT4S_DW.T_SW_not_empty) {
    HMT4S_DW.T_SW = HMT4S_U.x_lptn_0[1];
    HMT4S_DW.T_SW_not_empty = true;
  }

  if (!HMT4S_DW.T_ST_not_empty) {
    HMT4S_DW.T_ST = HMT4S_U.x_lptn_0[2];
    HMT4S_DW.T_ST_not_empty = true;
  }

  if (!HMT4S_DW.T_PM_not_empty) {
    HMT4S_DW.T_PM = HMT4S_U.x_lptn_0[3];
    HMT4S_DW.T_PM_not_empty = true;
  }

  P_SW = (HMT4S_DW.T_SW - 60.0F) * 0.0039F + 1.0F;
  P_SW = P_SW * HMT4S_U.CopperOhm + P_SW * HMT4S_U.CopperProx;
  P_PM = HMT4S_U.Magnet + HMT4S_U.Rotor;
  k1 = ((HMT4S_U.Irms / 350.0F * HMT4S_U.ks2 + HMT4S_U.ks1) + HMT4S_U.n /
        1300.0F * HMT4S_U.ks3) + HMT4S_U.Irms / 350.0F * HMT4S_U.ks4 *
    (HMT4S_U.n / 1300.0F);
  if (k1 > 1.0F) {
    k1 = 1.0F;
  } else if (k1 < 0.0F) {
    k1 = 0.0F;
  }

  P_SY = HMT4S_U.Iron * k1;
  k1 = (1.0F - k1) * HMT4S_U.Iron;
  TA3 = (real32_T)exp(-HMT4S_U.n / (1300.0F * HMT4S_U.bSWPM)) * HMT4S_U.R_SWPM0 /
    HMT4S_U.aSWPM;
  TA3 = HMT4S_DW.T_SW - (HMT4S_DW.T_SW - HMT4S_DW.T_PM) * TA3 / (TA3 + 1.0F);
  TA2 = (real32_T)exp(-HMT4S_U.n / (1300.0F * HMT4S_U.bSTPM)) * HMT4S_U.R_STPM0 /
    HMT4S_U.aSTPM;
  TA2 = HMT4S_DW.T_PM - (HMT4S_DW.T_PM - HMT4S_DW.T_ST) * TA2 / (TA2 + 1.0F);
  T_PMA_tmp = (real32_T)exp(-HMT4S_U.n / (1300.0F * HMT4S_U.PMb)) *
    HMT4S_U.R_PMA0 / HMT4S_U.aPM;
  T_CSY_tmp = HMT4S_U.R_CSY0 * HMT4S_U.alphaCSY * (HMT4S_U.T_C - 40.0F) /
    HMT4S_U.R_CSY0;
  u[0] = HMT4S_U.OC1 / ((real32_T)exp(-((P_SY - HMT4S_U.norm_i[0]) * HMT4S_U.PD1
    + HMT4S_U.T1)) + 1.0F);
  u[1] = HMT4S_U.OC2 / ((real32_T)exp(-((P_SW - HMT4S_U.norm_i[1]) * HMT4S_U.PD2
    + HMT4S_U.T2)) + 1.0F);
  u[2] = HMT4S_U.OC3 / ((real32_T)exp(-((k1 - HMT4S_U.norm_i[2]) * HMT4S_U.PD3 +
    HMT4S_U.T3)) + 1.0F);
  u[3] = HMT4S_U.OC4 / ((real32_T)exp(-((P_PM - HMT4S_U.norm_i[3]) * HMT4S_U.PD4
    + HMT4S_U.T4)) + 1.0F);
  T_CSY_tmp = (HMT4S_DW.T_SY - HMT4S_U.T_C) * T_CSY_tmp / (T_CSY_tmp + 1.0F) +
    HMT4S_U.T_C;
  u[4] = T_CSY_tmp;
  T_PMA_tmp = (HMT4S_DW.T_PM - HMT4S_U.TA) * T_PMA_tmp / (T_PMA_tmp + 1.0F) +
    HMT4S_U.TA;
  u[5] = T_PMA_tmp;
  u[6] = TA2;
  u[7] = TA3;
  P_SY_0[0] = HMT4S_DW.x1;
  P_SY_0[1] = HMT4S_DW.x2;
  P_SY_0[2] = HMT4S_DW.x3;
  P_SY_0[3] = HMT4S_DW.x4;
  P_SY_0[4] = HMT4S_DW.x5;
  P_SY_0[5] = HMT4S_DW.x6;
  P_SY_0[6] = HMT4S_DW.x7;
  P_SY_0[7] = HMT4S_DW.x8;
  for (i = 0; i < 8; i++) {
    y_0 = 0.0F;
    tmp_0 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      tmp_1 = (i_0 << 3U) + i;
      y_0 += HMT4S_U.A[tmp_1] * P_SY_0[i_0];
      tmp_0 += HMT4S_U.B[tmp_1] * u[i_0];
    }

    x_k[i] = y_0 + tmp_0;
  }

  for (i = 0; i < 2; i++) {
    y_0 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      y_0 += HMT4S_U.C[(i_0 << 1U) + i] * x_k[i_0];
    }

    y[i] = y_0;
  }

  /* Outport: '<Root>/y1' incorporates:
   *  MATLAB Function: '<Root>/HMT4S'
   */
  HMT4S_Y.y1 = HMT4S_DW.T_SY;

  /* Outport: '<Root>/y2' incorporates:
   *  MATLAB Function: '<Root>/HMT4S'
   */
  HMT4S_Y.y2 = HMT4S_DW.T_SW;

  /* Outport: '<Root>/y3' incorporates:
   *  MATLAB Function: '<Root>/HMT4S'
   */
  HMT4S_Y.y3 = HMT4S_DW.T_ST;

  /* Outport: '<Root>/y4' incorporates:
   *  MATLAB Function: '<Root>/HMT4S'
   */
  HMT4S_Y.y4 = HMT4S_DW.T_PM;

  /* MATLAB Function: '<Root>/HMT4S' incorporates:
   *  Inport: '<Root>/A_LPTN'
   *  Inport: '<Root>/B_LPTN'
   *  Inport: '<Root>/C_LPTN'
   *  Inport: '<Root>/D_LPTN'
   */
  P_SY_0[0] = P_SY;
  P_SY_0[1] = P_SW;
  P_SY_0[2] = k1;
  P_SY_0[3] = P_PM;
  P_SY_0[4] = T_CSY_tmp;
  P_SY_0[5] = T_PMA_tmp;
  P_SY_0[6] = TA2;
  P_SY_0[7] = TA3;
  for (i = 0; i < 4; i++) {
    y_0 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      y_0 += HMT4S_U.B_LPTN[(i_0 << 2U) + i] * P_SY_0[i_0];
    }

    tmp[i] = (((HMT4S_U.A_LPTN[i + 4] * HMT4S_DW.T_SW + HMT4S_U.A_LPTN[i] *
                HMT4S_DW.T_SY) + HMT4S_U.A_LPTN[i + 8] * HMT4S_DW.T_ST) +
              HMT4S_U.A_LPTN[i + 12] * HMT4S_DW.T_PM) + y_0;
  }

  for (i = 0; i < 4; i++) {
    y_0 = 0.0F;
    for (i_0 = 0; i_0 < 8; i_0++) {
      y_0 += HMT4S_U.D_LPTN[(i_0 << 2U) + i] * u[i_0];
    }

    y_LPTN[i] = (((HMT4S_U.C_LPTN[i + 4] * tmp[1] + HMT4S_U.C_LPTN[i] * tmp[0])
                  + HMT4S_U.C_LPTN[i + 8] * tmp[2]) + HMT4S_U.C_LPTN[i + 12] *
                 tmp[3]) + y_0;
  }

  HMT4S_DW.x1 = x_k[0];
  HMT4S_DW.x2 = x_k[1];
  HMT4S_DW.x3 = x_k[2];
  HMT4S_DW.x4 = x_k[3];
  HMT4S_DW.x5 = x_k[4];
  HMT4S_DW.x6 = x_k[5];
  HMT4S_DW.x7 = x_k[6];
  HMT4S_DW.x8 = x_k[7];
  HMT4S_DW.T_SY = y_LPTN[0];
  HMT4S_DW.T_SW = y_LPTN[1];
  HMT4S_DW.T_ST = y_LPTN[2];
  HMT4S_DW.T_PM = y_LPTN[3];

  /* Outport: '<Root>/ym' incorporates:
   *  MATLAB Function: '<Root>/HMT4S'
   */
  HMT4S_Y.ym = y[1];

  /* Outport: '<Root>/yw' incorporates:
   *  MATLAB Function: '<Root>/HMT4S'
   */
  HMT4S_Y.yw = y[0];
}

/* Model initialize function */
void HMT4S_initialize(void)
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus(HMT4S_M, (NULL));

  /* states (dwork) */
  (void) memset((void *)&HMT4S_DW, 0,
                sizeof(DW_HMT4S_T));

  /* external inputs */
  (void)memset(&HMT4S_U, 0, sizeof(ExtU_HMT4S_T));

  /* external outputs */
  (void)memset(&HMT4S_Y, 0, sizeof(ExtY_HMT4S_T));

  /* SystemInitialize for MATLAB Function: '<Root>/HMT4S' */
  HMT4S_DW.x1_not_empty = false;
  HMT4S_DW.x2_not_empty = false;
  HMT4S_DW.x3_not_empty = false;
  HMT4S_DW.x4_not_empty = false;
  HMT4S_DW.x5_not_empty = false;
  HMT4S_DW.x6_not_empty = false;
  HMT4S_DW.x7_not_empty = false;
  HMT4S_DW.x8_not_empty = false;
  HMT4S_DW.T_SY_not_empty = false;
  HMT4S_DW.T_SW_not_empty = false;
  HMT4S_DW.T_ST_not_empty = false;
  HMT4S_DW.T_PM_not_empty = false;
}

/* Model terminate function */
void HMT4S_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
