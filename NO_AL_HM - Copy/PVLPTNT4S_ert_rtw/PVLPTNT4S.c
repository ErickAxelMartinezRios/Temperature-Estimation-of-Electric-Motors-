/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: PVLPTNT4S.c
 *
 * Code generated for Simulink model 'PVLPTNT4S'.
 *
 * Model version                  : 1.26
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Tue Oct 15 17:35:29 2024
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Texas Instruments->C2000
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "PVLPTNT4S.h"
#include <math.h>
#include "rtwtypes.h"
#include <string.h>

/* Block states (default storage) */
DW_PVLPTNT4S_T PVLPTNT4S_DW;

/* External inputs (root inport signals with default storage) */
ExtU_PVLPTNT4S_T PVLPTNT4S_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_PVLPTNT4S_T PVLPTNT4S_Y;

/* Real-time model */
static RT_MODEL_PVLPTNT4S_T PVLPTNT4S_M_;
RT_MODEL_PVLPTNT4S_T *const PVLPTNT4S_M = &PVLPTNT4S_M_;

/* Model step function */
void PVLPTNT4S_step(void)
{
  real32_T B[24];
  real32_T A[16];
  real32_T e[16];
  real32_T tmp[6];
  real32_T x_k1[4];
  real32_T R_CSY;
  real32_T R_PMA;
  real32_T R_STPM;
  real32_T R_SWPM;
  real32_T c_b_tmp;
  real32_T d_b_tmp;
  real32_T k1;
  int16_T B_tmp;
  int16_T i;
  static const int16_T c[6] = { 0, 1, 0, 0, 0, 0 };

  static const int16_T e_0[16] = { 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    1 };

  static const int16_T d[6] = { 0, 0, 1, 0, 0, 0 };

  /* MATLAB Function: '<Root>/PVLPTNT4S' incorporates:
   *  Inport: '<Root>/C_PM'
   *  Inport: '<Root>/C_ST'
   *  Inport: '<Root>/C_SW'
   *  Inport: '<Root>/C_SY'
   *  Inport: '<Root>/CopperOhm'
   *  Inport: '<Root>/CopperProx'
   *  Inport: '<Root>/Irms'
   *  Inport: '<Root>/Iron'
   *  Inport: '<Root>/Magnet'
   *  Inport: '<Root>/PMa'
   *  Inport: '<Root>/PMb'
   *  Inport: '<Root>/R_CSY0'
   *  Inport: '<Root>/R_PMA0'
   *  Inport: '<Root>/R_STPM0'
   *  Inport: '<Root>/R_SWPM0'
   *  Inport: '<Root>/R_SWST'
   *  Inport: '<Root>/R_SYST'
   *  Inport: '<Root>/R_SYSW'
   *  Inport: '<Root>/Rotor'
   *  Inport: '<Root>/TA'
   *  Inport: '<Root>/TC'
   *  Inport: '<Root>/Ts'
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
   *  Inport: '<Root>/x_k0'
   */
  if (!PVLPTNT4S_DW.T_SY_not_empty) {
    PVLPTNT4S_DW.T_SY = PVLPTNT4S_U.x_k0[0];
    PVLPTNT4S_DW.T_SY_not_empty = true;
  }

  if (!PVLPTNT4S_DW.T_SW_not_empty) {
    PVLPTNT4S_DW.T_SW = PVLPTNT4S_U.x_k0[1];
    PVLPTNT4S_DW.T_SW_not_empty = true;
  }

  if (!PVLPTNT4S_DW.T_ST_not_empty) {
    PVLPTNT4S_DW.T_ST = PVLPTNT4S_U.x_k0[2];
    PVLPTNT4S_DW.T_ST_not_empty = true;
  }

  if (!PVLPTNT4S_DW.T_PM_not_empty) {
    PVLPTNT4S_DW.T_PM = PVLPTNT4S_U.x_k0[3];
    PVLPTNT4S_DW.T_PM_not_empty = true;
  }

  k1 = ((PVLPTNT4S_U.Irms / 350.0F * PVLPTNT4S_U.ks2 + PVLPTNT4S_U.ks1) +
        PVLPTNT4S_U.n / 1300.0F * PVLPTNT4S_U.ks3) + PVLPTNT4S_U.Irms / 350.0F *
    PVLPTNT4S_U.ks4 * (PVLPTNT4S_U.n / 1300.0F);
  if (k1 > 1.0F) {
    k1 = 1.0F;
  } else if (k1 < 0.0F) {
    k1 = 0.0F;
  }

  R_SWPM = (real32_T)exp(-PVLPTNT4S_U.n / (1300.0F * PVLPTNT4S_U.bSWPM)) *
    PVLPTNT4S_U.R_SWPM0 + PVLPTNT4S_U.aSWPM;
  R_STPM = (real32_T)exp(-PVLPTNT4S_U.n / (1300.0F * PVLPTNT4S_U.bSTPM)) *
    PVLPTNT4S_U.R_STPM0 + PVLPTNT4S_U.aSTPM;
  R_PMA = (real32_T)exp(-PVLPTNT4S_U.n / (1300.0F * PVLPTNT4S_U.PMb)) *
    PVLPTNT4S_U.R_PMA0 + PVLPTNT4S_U.PMa;
  R_CSY = ((PVLPTNT4S_U.TC - 40.0F) * PVLPTNT4S_U.alphaCSY + 1.0F) *
    PVLPTNT4S_U.R_CSY0;
  A[0] = (-(1.0F / PVLPTNT4S_U.R_SYSW) - 1.0F / PVLPTNT4S_U.R_SYST) - 1.0F /
    R_CSY;
  A[4] = 1.0F / PVLPTNT4S_U.R_SYSW;
  A[8] = 1.0F / PVLPTNT4S_U.R_SYST;
  A[1] = 1.0F / PVLPTNT4S_U.R_SYSW;
  A[5] = (-(1.0F / PVLPTNT4S_U.R_SYSW) - 1.0F / PVLPTNT4S_U.R_SWST) - 1.0F /
    R_SWPM;
  A[9] = 1.0F / PVLPTNT4S_U.R_SWST;
  A[13] = 1.0F / R_SWPM;
  A[2] = 1.0F / PVLPTNT4S_U.R_SYST;
  A[6] = 1.0F / PVLPTNT4S_U.R_SWST;
  A[10] = (-(1.0F / R_STPM) - 1.0F / PVLPTNT4S_U.R_SWST) - 1.0F /
    PVLPTNT4S_U.R_SYST;
  A[14] = 1.0F / R_STPM;
  A[7] = 1.0F / R_SWPM;
  A[11] = 1.0F / R_STPM;
  A[15] = (-(1.0F / R_PMA) - 1.0F / R_SWPM) - 1.0F / R_STPM;
  R_SWPM = 1.0F / PVLPTNT4S_U.C_SY;
  R_STPM = 1.0F / PVLPTNT4S_U.C_SW;
  c_b_tmp = 1.0F / PVLPTNT4S_U.C_ST;
  d_b_tmp = 1.0F / PVLPTNT4S_U.C_PM;
  A[0] *= R_SWPM;
  A[1] *= R_STPM;
  A[2] *= c_b_tmp;
  A[3] = 0.0F * d_b_tmp;
  A[4] *= R_SWPM;
  A[5] *= R_STPM;
  A[6] *= c_b_tmp;
  A[7] *= d_b_tmp;
  A[8] *= R_SWPM;
  A[9] *= R_STPM;
  A[10] *= c_b_tmp;
  A[11] *= d_b_tmp;
  A[12] = 0.0F * R_SWPM;
  A[13] *= R_STPM;
  A[14] *= c_b_tmp;
  A[15] *= d_b_tmp;
  B[0] = 1.0F;
  B[4] = 0.0F;
  B[8] = 0.0F;
  B[12] = 0.0F;
  B[16] = 1.0F / R_CSY;
  B[20] = 0.0F;
  B[3] = 0.0F;
  B[7] = 0.0F;
  B[11] = 0.0F;
  B[15] = 1.0F;
  B[19] = 0.0F;
  B[23] = 1.0F / R_PMA;
  for (i = 0; i < 6; i++) {
    B_tmp = i << 2U;
    B[B_tmp] *= R_SWPM;
    B[B_tmp + 1] = (real32_T)c[i] * R_STPM;
    B[B_tmp + 2] = (real32_T)d[i] * c_b_tmp;
    B[B_tmp + 3] *= d_b_tmp;
  }

  for (i = 0; i < 16; i++) {
    e[i] = PVLPTNT4S_U.Ts * A[i] + (real32_T)e_0[i];
  }

  tmp[0] = PVLPTNT4S_U.Iron * k1;
  R_PMA = (PVLPTNT4S_DW.T_SW - 60.0F) * 0.0039F + 1.0F;
  tmp[1] = R_PMA * PVLPTNT4S_U.CopperOhm + R_PMA * PVLPTNT4S_U.CopperProx;
  tmp[2] = (1.0F - k1) * PVLPTNT4S_U.Iron;
  tmp[3] = PVLPTNT4S_U.Magnet + PVLPTNT4S_U.Rotor;
  tmp[4] = PVLPTNT4S_U.TC;
  tmp[5] = PVLPTNT4S_U.TA;
  for (i = 0; i < 4; i++) {
    R_PMA = 0.0F;
    for (B_tmp = 0; B_tmp < 6; B_tmp++) {
      R_PMA += B[(B_tmp << 2U) + i] * PVLPTNT4S_U.Ts * tmp[B_tmp];
    }

    x_k1[i] = (((e[i + 4] * PVLPTNT4S_DW.T_SW + e[i] * PVLPTNT4S_DW.T_SY) + e[i
                + 8] * PVLPTNT4S_DW.T_ST) + e[i + 12] * PVLPTNT4S_DW.T_PM) +
      R_PMA;
  }

  PVLPTNT4S_DW.T_SY = x_k1[0];
  PVLPTNT4S_DW.T_SW = x_k1[1];
  PVLPTNT4S_DW.T_ST = x_k1[2];
  PVLPTNT4S_DW.T_PM = x_k1[3];

  /* Outport: '<Root>/y_SY' incorporates:
   *  MATLAB Function: '<Root>/PVLPTNT4S'
   */
  PVLPTNT4S_Y.y_SY = x_k1[0];

  /* Outport: '<Root>/y_SW' incorporates:
   *  MATLAB Function: '<Root>/PVLPTNT4S'
   */
  PVLPTNT4S_Y.y_SW = x_k1[1];

  /* Outport: '<Root>/y_ST' incorporates:
   *  MATLAB Function: '<Root>/PVLPTNT4S'
   */
  PVLPTNT4S_Y.y_ST = x_k1[2];

  /* Outport: '<Root>/y_PM' incorporates:
   *  MATLAB Function: '<Root>/PVLPTNT4S'
   */
  PVLPTNT4S_Y.y_PM = x_k1[3];
}

/* Model initialize function */
void PVLPTNT4S_initialize(void)
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus(PVLPTNT4S_M, (NULL));

  /* states (dwork) */
  (void) memset((void *)&PVLPTNT4S_DW, 0,
                sizeof(DW_PVLPTNT4S_T));

  /* external inputs */
  (void)memset(&PVLPTNT4S_U, 0, sizeof(ExtU_PVLPTNT4S_T));

  /* external outputs */
  (void)memset(&PVLPTNT4S_Y, 0, sizeof(ExtY_PVLPTNT4S_T));

  /* SystemInitialize for MATLAB Function: '<Root>/PVLPTNT4S' */
  PVLPTNT4S_DW.T_SY_not_empty = false;
  PVLPTNT4S_DW.T_SW_not_empty = false;
  PVLPTNT4S_DW.T_ST_not_empty = false;
  PVLPTNT4S_DW.T_PM_not_empty = false;
}

/* Model terminate function */
void PVLPTNT4S_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
