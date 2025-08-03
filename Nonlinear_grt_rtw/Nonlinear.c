/*
 * Nonlinear.c
 *
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * Code generation for model "Nonlinear".
 *
 * Model version              : 1.0
 * Simulink Coder version : 23.2 (R2023b) 01-Aug-2023
 * C source code generated on : Fri Jul 19 19:04:12 2024
 *
 * Target selection: grt.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "Nonlinear.h"
#include <string.h>
#include <emmintrin.h>
#include "rtwtypes.h"
#include "Nonlinear_private.h"
#include "rt_nonfinite.h"

/* Block signals (default storage) */
B_Nonlinear_T Nonlinear_B;

/* Block states (default storage) */
DW_Nonlinear_T Nonlinear_DW;

/* External inputs (root inport signals with default storage) */
ExtU_Nonlinear_T Nonlinear_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_Nonlinear_T Nonlinear_Y;

/* Real-time model */
static RT_MODEL_Nonlinear_T Nonlinear_M_;
RT_MODEL_Nonlinear_T *const Nonlinear_M = &Nonlinear_M_;

/* Model step function */
void Nonlinear_step(void)
{
  __m128d tmp;
  __m128d tmp_0;
  __m128d tmp_1;
  real_T rtb_XUVector[58];
  real_T *rtb_RegMux_0;
  int32_T i;

  /* S-Function (sfix_udelay): '<S5>/TDL1' */
  rtb_XUVector[0] = Nonlinear_DW.TDL1_X[0];

  /* S-Function (sfix_udelay): '<S5>/TDL2' */
  rtb_XUVector[4] = Nonlinear_DW.TDL2_X[0];

  /* S-Function (sfix_udelay): '<S4>/TDL1' */
  rtb_XUVector[8] = Nonlinear_DW.TDL1_X_b[0];

  /* S-Function (sfix_udelay): '<S4>/TDL2' */
  rtb_XUVector[12] = Nonlinear_DW.TDL2_X_g[0];

  /* S-Function (sfix_udelay): '<S4>/TDL3' */
  rtb_XUVector[16] = Nonlinear_DW.TDL3_X[0];

  /* S-Function (sfix_udelay): '<S4>/TDL4' */
  rtb_XUVector[20] = Nonlinear_DW.TDL4_X[0];

  /* S-Function (sfix_udelay): '<S4>/TDL5' */
  rtb_XUVector[24] = Nonlinear_DW.TDL5_X[0];

  /* S-Function (sfix_udelay): '<S4>/TDL6' */
  rtb_XUVector[28] = Nonlinear_DW.TDL6_X[0];

  /* S-Function (sfix_udelay): '<S4>/TDL7' */
  rtb_XUVector[32] = Nonlinear_DW.TDL7_X[0];

  /* S-Function (sfix_udelay): '<S4>/TDL8' */
  rtb_XUVector[36] = Nonlinear_DW.TDL8_X[0];

  /* S-Function (sfix_udelay): '<S4>/TDL9' */
  rtb_XUVector[40] = Nonlinear_DW.TDL9_X[0];

  /* S-Function (sfix_udelay): '<S4>/TDL10' */
  rtb_XUVector[44] = Nonlinear_DW.TDL10_X[0];

  /* S-Function (sfix_udelay): '<S5>/TDL1' */
  rtb_XUVector[1] = Nonlinear_DW.TDL1_X[1];

  /* S-Function (sfix_udelay): '<S5>/TDL2' */
  rtb_XUVector[5] = Nonlinear_DW.TDL2_X[1];

  /* S-Function (sfix_udelay): '<S4>/TDL1' */
  rtb_XUVector[9] = Nonlinear_DW.TDL1_X_b[1];

  /* S-Function (sfix_udelay): '<S4>/TDL2' */
  rtb_XUVector[13] = Nonlinear_DW.TDL2_X_g[1];

  /* S-Function (sfix_udelay): '<S4>/TDL3' */
  rtb_XUVector[17] = Nonlinear_DW.TDL3_X[1];

  /* S-Function (sfix_udelay): '<S4>/TDL4' */
  rtb_XUVector[21] = Nonlinear_DW.TDL4_X[1];

  /* S-Function (sfix_udelay): '<S4>/TDL5' */
  rtb_XUVector[25] = Nonlinear_DW.TDL5_X[1];

  /* S-Function (sfix_udelay): '<S4>/TDL6' */
  rtb_XUVector[29] = Nonlinear_DW.TDL6_X[1];

  /* S-Function (sfix_udelay): '<S4>/TDL7' */
  rtb_XUVector[33] = Nonlinear_DW.TDL7_X[1];

  /* S-Function (sfix_udelay): '<S4>/TDL8' */
  rtb_XUVector[37] = Nonlinear_DW.TDL8_X[1];

  /* S-Function (sfix_udelay): '<S4>/TDL9' */
  rtb_XUVector[41] = Nonlinear_DW.TDL9_X[1];

  /* S-Function (sfix_udelay): '<S4>/TDL10' */
  rtb_XUVector[45] = Nonlinear_DW.TDL10_X[1];

  /* S-Function (sfix_udelay): '<S5>/TDL1' */
  rtb_XUVector[2] = Nonlinear_DW.TDL1_X[2];

  /* S-Function (sfix_udelay): '<S5>/TDL2' */
  rtb_XUVector[6] = Nonlinear_DW.TDL2_X[2];

  /* S-Function (sfix_udelay): '<S4>/TDL1' */
  rtb_XUVector[10] = Nonlinear_DW.TDL1_X_b[2];

  /* S-Function (sfix_udelay): '<S4>/TDL2' */
  rtb_XUVector[14] = Nonlinear_DW.TDL2_X_g[2];

  /* S-Function (sfix_udelay): '<S4>/TDL3' */
  rtb_XUVector[18] = Nonlinear_DW.TDL3_X[2];

  /* S-Function (sfix_udelay): '<S4>/TDL4' */
  rtb_XUVector[22] = Nonlinear_DW.TDL4_X[2];

  /* S-Function (sfix_udelay): '<S4>/TDL5' */
  rtb_XUVector[26] = Nonlinear_DW.TDL5_X[2];

  /* S-Function (sfix_udelay): '<S4>/TDL6' */
  rtb_XUVector[30] = Nonlinear_DW.TDL6_X[2];

  /* S-Function (sfix_udelay): '<S4>/TDL7' */
  rtb_XUVector[34] = Nonlinear_DW.TDL7_X[2];

  /* S-Function (sfix_udelay): '<S4>/TDL8' */
  rtb_XUVector[38] = Nonlinear_DW.TDL8_X[2];

  /* S-Function (sfix_udelay): '<S4>/TDL9' */
  rtb_XUVector[42] = Nonlinear_DW.TDL9_X[2];

  /* S-Function (sfix_udelay): '<S4>/TDL10' */
  rtb_XUVector[46] = Nonlinear_DW.TDL10_X[2];

  /* S-Function (sfix_udelay): '<S5>/TDL1' */
  rtb_XUVector[3] = Nonlinear_DW.TDL1_X[3];

  /* S-Function (sfix_udelay): '<S5>/TDL2' */
  rtb_XUVector[7] = Nonlinear_DW.TDL2_X[3];

  /* S-Function (sfix_udelay): '<S4>/TDL1' */
  rtb_XUVector[11] = Nonlinear_DW.TDL1_X_b[3];

  /* S-Function (sfix_udelay): '<S4>/TDL2' */
  rtb_XUVector[15] = Nonlinear_DW.TDL2_X_g[3];

  /* S-Function (sfix_udelay): '<S4>/TDL3' */
  rtb_XUVector[19] = Nonlinear_DW.TDL3_X[3];

  /* S-Function (sfix_udelay): '<S4>/TDL4' */
  rtb_XUVector[23] = Nonlinear_DW.TDL4_X[3];

  /* S-Function (sfix_udelay): '<S4>/TDL5' */
  rtb_XUVector[27] = Nonlinear_DW.TDL5_X[3];

  /* S-Function (sfix_udelay): '<S4>/TDL6' */
  rtb_XUVector[31] = Nonlinear_DW.TDL6_X[3];

  /* S-Function (sfix_udelay): '<S4>/TDL7' */
  rtb_XUVector[35] = Nonlinear_DW.TDL7_X[3];

  /* S-Function (sfix_udelay): '<S4>/TDL8' */
  rtb_XUVector[39] = Nonlinear_DW.TDL8_X[3];

  /* S-Function (sfix_udelay): '<S4>/TDL9' */
  rtb_XUVector[43] = Nonlinear_DW.TDL9_X[3];

  /* S-Function (sfix_udelay): '<S4>/TDL10' */
  rtb_XUVector[47] = Nonlinear_DW.TDL10_X[3];

  /* SignalConversion generated from: '<S1>/XUVector' incorporates:
   *  Inport: '<Root>/In1'
   */
  memcpy(&rtb_XUVector[48], &Nonlinear_U.In1[0], 10U * sizeof(real_T));

  /* SignalConversion generated from: '<S3>/RegMux' incorporates:
   *  Concatenate: '<S3>/RegMux'
   */
  rtb_RegMux_0 = &rtb_XUVector[0];
  for (i = 0; i <= 46; i += 2) {
    /* Sum: '<S2>/Sum' incorporates:
     *  Gain: '<S2>/Scale'
     */
    tmp = _mm_loadu_pd(&rtb_RegMux_0[i]);

    /* Constant: '<S2>/Center' incorporates:
     *  Gain: '<S2>/Scale'
     */
    tmp_0 = _mm_loadu_pd(&Nonlinear_P.Center_Value[i]);

    /* Gain: '<S2>/Scale' */
    tmp_1 = _mm_loadu_pd(&Nonlinear_P.Scale_Gain[i]);

    /* Gain: '<S2>/Scale' */
    _mm_storeu_pd(&Nonlinear_B.Scale[i], _mm_mul_pd(_mm_sub_pd(tmp, tmp_0),
      tmp_1));
  }

  /* SignalConversion generated from: '<S1>/Sigmoidnet' */
  Nonlinear_B.TmpSignalConversionAtSigmoidnet[0] = Nonlinear_B.Scale[0];
  Nonlinear_B.TmpSignalConversionAtSigmoidnet[1] = Nonlinear_B.Scale[1];
  Nonlinear_B.TmpSignalConversionAtSigmoidnet[2] = Nonlinear_B.Scale[2];
  Nonlinear_B.TmpSignalConversionAtSigmoidnet[3] = Nonlinear_B.Scale[3];
  memcpy(&Nonlinear_B.TmpSignalConversionAtSigmoidnet[4], &Nonlinear_B.Scale[8],
         40U * sizeof(real_T));

  /* S-Function (sfunsigmoidnet): '<S1>/Sigmoidnet' */

  /* Level2 S-Function Block: '<S1>/Sigmoidnet' (sfunsigmoidnet) */
  {
    SimStruct *rts = Nonlinear_M->childSfunctions[0];
    sfcnOutputs(rts,0);
  }

  /* S-Function (sfunsigmoidnet): '<S1>/Sigmoidnet1' */

  /* Level2 S-Function Block: '<S1>/Sigmoidnet1' (sfunsigmoidnet) */
  {
    SimStruct *rts = Nonlinear_M->childSfunctions[1];
    sfcnOutputs(rts,0);
  }

  /* Outport: '<Root>/Out1' incorporates:
   *  Constant: '<S6>/Center'
   *  Gain: '<S6>/Scale'
   *  Sum: '<S6>/Sum'
   */
  Nonlinear_Y.Out1[0] = Nonlinear_P.Scale_Gain_d[0] * Nonlinear_B.OutputVector[0]
    + Nonlinear_P.Center_Value_d[0];
  Nonlinear_Y.Out1[1] = Nonlinear_P.Scale_Gain_d[1] * Nonlinear_B.OutputVector[1]
    + Nonlinear_P.Center_Value_d[1];

  /* Update for S-Function (sfix_udelay): '<S5>/TDL1' */
  Nonlinear_DW.TDL1_X[3] = Nonlinear_DW.TDL1_X[2];

  /* Update for S-Function (sfix_udelay): '<S5>/TDL2' */
  Nonlinear_DW.TDL2_X[3] = Nonlinear_DW.TDL2_X[2];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL1' */
  Nonlinear_DW.TDL1_X_b[3] = Nonlinear_DW.TDL1_X_b[2];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL2' */
  Nonlinear_DW.TDL2_X_g[3] = Nonlinear_DW.TDL2_X_g[2];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL3' */
  Nonlinear_DW.TDL3_X[3] = Nonlinear_DW.TDL3_X[2];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL4' */
  Nonlinear_DW.TDL4_X[3] = Nonlinear_DW.TDL4_X[2];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL5' */
  Nonlinear_DW.TDL5_X[3] = Nonlinear_DW.TDL5_X[2];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL6' */
  Nonlinear_DW.TDL6_X[3] = Nonlinear_DW.TDL6_X[2];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL7' */
  Nonlinear_DW.TDL7_X[3] = Nonlinear_DW.TDL7_X[2];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL8' */
  Nonlinear_DW.TDL8_X[3] = Nonlinear_DW.TDL8_X[2];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL9' */
  Nonlinear_DW.TDL9_X[3] = Nonlinear_DW.TDL9_X[2];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL10' */
  Nonlinear_DW.TDL10_X[3] = Nonlinear_DW.TDL10_X[2];

  /* Update for S-Function (sfix_udelay): '<S5>/TDL1' */
  Nonlinear_DW.TDL1_X[2] = Nonlinear_DW.TDL1_X[1];

  /* Update for S-Function (sfix_udelay): '<S5>/TDL2' */
  Nonlinear_DW.TDL2_X[2] = Nonlinear_DW.TDL2_X[1];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL1' */
  Nonlinear_DW.TDL1_X_b[2] = Nonlinear_DW.TDL1_X_b[1];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL2' */
  Nonlinear_DW.TDL2_X_g[2] = Nonlinear_DW.TDL2_X_g[1];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL3' */
  Nonlinear_DW.TDL3_X[2] = Nonlinear_DW.TDL3_X[1];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL4' */
  Nonlinear_DW.TDL4_X[2] = Nonlinear_DW.TDL4_X[1];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL5' */
  Nonlinear_DW.TDL5_X[2] = Nonlinear_DW.TDL5_X[1];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL6' */
  Nonlinear_DW.TDL6_X[2] = Nonlinear_DW.TDL6_X[1];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL7' */
  Nonlinear_DW.TDL7_X[2] = Nonlinear_DW.TDL7_X[1];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL8' */
  Nonlinear_DW.TDL8_X[2] = Nonlinear_DW.TDL8_X[1];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL9' */
  Nonlinear_DW.TDL9_X[2] = Nonlinear_DW.TDL9_X[1];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL10' */
  Nonlinear_DW.TDL10_X[2] = Nonlinear_DW.TDL10_X[1];

  /* Update for S-Function (sfix_udelay): '<S5>/TDL1' */
  Nonlinear_DW.TDL1_X[1] = Nonlinear_DW.TDL1_X[0];

  /* Update for S-Function (sfix_udelay): '<S5>/TDL2' */
  Nonlinear_DW.TDL2_X[1] = Nonlinear_DW.TDL2_X[0];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL1' */
  Nonlinear_DW.TDL1_X_b[1] = Nonlinear_DW.TDL1_X_b[0];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL2' */
  Nonlinear_DW.TDL2_X_g[1] = Nonlinear_DW.TDL2_X_g[0];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL3' */
  Nonlinear_DW.TDL3_X[1] = Nonlinear_DW.TDL3_X[0];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL4' */
  Nonlinear_DW.TDL4_X[1] = Nonlinear_DW.TDL4_X[0];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL5' */
  Nonlinear_DW.TDL5_X[1] = Nonlinear_DW.TDL5_X[0];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL6' */
  Nonlinear_DW.TDL6_X[1] = Nonlinear_DW.TDL6_X[0];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL7' */
  Nonlinear_DW.TDL7_X[1] = Nonlinear_DW.TDL7_X[0];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL8' */
  Nonlinear_DW.TDL8_X[1] = Nonlinear_DW.TDL8_X[0];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL9' */
  Nonlinear_DW.TDL9_X[1] = Nonlinear_DW.TDL9_X[0];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL10' */
  Nonlinear_DW.TDL10_X[1] = Nonlinear_DW.TDL10_X[0];

  /* Update for S-Function (sfix_udelay): '<S5>/TDL1' incorporates:
   *  Outport: '<Root>/Out1'
   */
  Nonlinear_DW.TDL1_X[0] = Nonlinear_Y.Out1[0];

  /* Update for S-Function (sfix_udelay): '<S5>/TDL2' incorporates:
   *  Outport: '<Root>/Out1'
   */
  Nonlinear_DW.TDL2_X[0] = Nonlinear_Y.Out1[1];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL1' incorporates:
   *  Inport: '<Root>/In1'
   */
  Nonlinear_DW.TDL1_X_b[0] = Nonlinear_U.In1[0];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL2' incorporates:
   *  Inport: '<Root>/In1'
   */
  Nonlinear_DW.TDL2_X_g[0] = Nonlinear_U.In1[1];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL3' incorporates:
   *  Inport: '<Root>/In1'
   */
  Nonlinear_DW.TDL3_X[0] = Nonlinear_U.In1[2];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL4' incorporates:
   *  Inport: '<Root>/In1'
   */
  Nonlinear_DW.TDL4_X[0] = Nonlinear_U.In1[3];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL5' incorporates:
   *  Inport: '<Root>/In1'
   */
  Nonlinear_DW.TDL5_X[0] = Nonlinear_U.In1[4];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL6' incorporates:
   *  Inport: '<Root>/In1'
   */
  Nonlinear_DW.TDL6_X[0] = Nonlinear_U.In1[5];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL7' incorporates:
   *  Inport: '<Root>/In1'
   */
  Nonlinear_DW.TDL7_X[0] = Nonlinear_U.In1[6];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL8' incorporates:
   *  Inport: '<Root>/In1'
   */
  Nonlinear_DW.TDL8_X[0] = Nonlinear_U.In1[7];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL9' incorporates:
   *  Inport: '<Root>/In1'
   */
  Nonlinear_DW.TDL9_X[0] = Nonlinear_U.In1[8];

  /* Update for S-Function (sfix_udelay): '<S4>/TDL10' incorporates:
   *  Inport: '<Root>/In1'
   */
  Nonlinear_DW.TDL10_X[0] = Nonlinear_U.In1[9];

  /* Matfile logging */
  rt_UpdateTXYLogVars(Nonlinear_M->rtwLogInfo, (Nonlinear_M->Timing.t));

  /* signal main to stop simulation */
  {                                    /* Sample time: [2.0s, 0.0s] */
    if ((rtmGetTFinal(Nonlinear_M)!=-1) &&
        !((rtmGetTFinal(Nonlinear_M)-Nonlinear_M->Timing.t[0]) >
          Nonlinear_M->Timing.t[0] * (DBL_EPSILON))) {
      rtmSetErrorStatus(Nonlinear_M, "Simulation finished");
    }

    if (rtmGetStopRequested(Nonlinear_M)) {
      rtmSetErrorStatus(Nonlinear_M, "Simulation finished");
    }
  }

  /* Update absolute time for base rate */
  /* The "clockTick0" counts the number of times the code of this task has
   * been executed. The absolute time is the multiplication of "clockTick0"
   * and "Timing.stepSize0". Size of "clockTick0" ensures timer will not
   * overflow during the application lifespan selected.
   * Timer of this task consists of two 32 bit unsigned integers.
   * The two integers represent the low bits Timing.clockTick0 and the high bits
   * Timing.clockTickH0. When the low bit overflows to 0, the high bits increment.
   */
  if (!(++Nonlinear_M->Timing.clockTick0)) {
    ++Nonlinear_M->Timing.clockTickH0;
  }

  Nonlinear_M->Timing.t[0] = Nonlinear_M->Timing.clockTick0 *
    Nonlinear_M->Timing.stepSize0 + Nonlinear_M->Timing.clockTickH0 *
    Nonlinear_M->Timing.stepSize0 * 4294967296.0;
}

/* Model initialize function */
void Nonlinear_initialize(void)
{
  /* Registration code */

  /* initialize non-finites */
  rt_InitInfAndNaN(sizeof(real_T));

  /* initialize real-time model */
  (void) memset((void *)Nonlinear_M, 0,
                sizeof(RT_MODEL_Nonlinear_T));
  rtsiSetSolverName(&Nonlinear_M->solverInfo,"FixedStepDiscrete");
  Nonlinear_M->solverInfoPtr = (&Nonlinear_M->solverInfo);

  /* Initialize timing info */
  {
    int_T *mdlTsMap = Nonlinear_M->Timing.sampleTimeTaskIDArray;
    mdlTsMap[0] = 0;

    /* polyspace +2 MISRA2012:D4.1 [Justified:Low] "Nonlinear_M points to
       static memory which is guaranteed to be non-NULL" */
    Nonlinear_M->Timing.sampleTimeTaskIDPtr = (&mdlTsMap[0]);
    Nonlinear_M->Timing.sampleTimes = (&Nonlinear_M->Timing.sampleTimesArray[0]);
    Nonlinear_M->Timing.offsetTimes = (&Nonlinear_M->Timing.offsetTimesArray[0]);

    /* task periods */
    Nonlinear_M->Timing.sampleTimes[0] = (2.0);

    /* task offsets */
    Nonlinear_M->Timing.offsetTimes[0] = (0.0);
  }

  rtmSetTPtr(Nonlinear_M, &Nonlinear_M->Timing.tArray[0]);

  {
    int_T *mdlSampleHits = Nonlinear_M->Timing.sampleHitArray;
    mdlSampleHits[0] = 1;
    Nonlinear_M->Timing.sampleHits = (&mdlSampleHits[0]);
  }

  rtmSetTFinal(Nonlinear_M, 7600.0);
  Nonlinear_M->Timing.stepSize0 = 2.0;

  /* Setup for data logging */
  {
    static RTWLogInfo rt_DataLoggingInfo;
    rt_DataLoggingInfo.loggingInterval = (NULL);
    Nonlinear_M->rtwLogInfo = &rt_DataLoggingInfo;
  }

  /* Setup for data logging */
  {
    rtliSetLogXSignalInfo(Nonlinear_M->rtwLogInfo, (NULL));
    rtliSetLogXSignalPtrs(Nonlinear_M->rtwLogInfo, (NULL));
    rtliSetLogT(Nonlinear_M->rtwLogInfo, "tout");
    rtliSetLogX(Nonlinear_M->rtwLogInfo, "");
    rtliSetLogXFinal(Nonlinear_M->rtwLogInfo, "");
    rtliSetLogVarNameModifier(Nonlinear_M->rtwLogInfo, "rt_");
    rtliSetLogFormat(Nonlinear_M->rtwLogInfo, 4);
    rtliSetLogMaxRows(Nonlinear_M->rtwLogInfo, 0);
    rtliSetLogDecimation(Nonlinear_M->rtwLogInfo, 1);
    rtliSetLogY(Nonlinear_M->rtwLogInfo, "");
    rtliSetLogYSignalInfo(Nonlinear_M->rtwLogInfo, (NULL));
    rtliSetLogYSignalPtrs(Nonlinear_M->rtwLogInfo, (NULL));
  }

  Nonlinear_M->solverInfoPtr = (&Nonlinear_M->solverInfo);
  Nonlinear_M->Timing.stepSize = (2.0);
  rtsiSetFixedStepSize(&Nonlinear_M->solverInfo, 2.0);
  rtsiSetSolverMode(&Nonlinear_M->solverInfo, SOLVER_MODE_SINGLETASKING);

  /* block I/O */
  (void) memset(((void *) &Nonlinear_B), 0,
                sizeof(B_Nonlinear_T));

  /* states (dwork) */
  (void) memset((void *)&Nonlinear_DW, 0,
                sizeof(DW_Nonlinear_T));

  /* external inputs */
  (void)memset(&Nonlinear_U, 0, sizeof(ExtU_Nonlinear_T));

  /* external outputs */
  (void)memset(&Nonlinear_Y, 0, sizeof(ExtY_Nonlinear_T));

  /* child S-Function registration */
  {
    RTWSfcnInfo *sfcnInfo = &Nonlinear_M->NonInlinedSFcns.sfcnInfo;
    Nonlinear_M->sfcnInfo = (sfcnInfo);
    rtssSetErrorStatusPtr(sfcnInfo, (&rtmGetErrorStatus(Nonlinear_M)));
    Nonlinear_M->Sizes.numSampTimes = (1);
    rtssSetNumRootSampTimesPtr(sfcnInfo, &Nonlinear_M->Sizes.numSampTimes);
    Nonlinear_M->NonInlinedSFcns.taskTimePtrs[0] = (&rtmGetTPtr(Nonlinear_M)[0]);
    rtssSetTPtrPtr(sfcnInfo,Nonlinear_M->NonInlinedSFcns.taskTimePtrs);
    rtssSetTStartPtr(sfcnInfo, &rtmGetTStart(Nonlinear_M));
    rtssSetTFinalPtr(sfcnInfo, &rtmGetTFinal(Nonlinear_M));
    rtssSetTimeOfLastOutputPtr(sfcnInfo, &rtmGetTimeOfLastOutput(Nonlinear_M));
    rtssSetStepSizePtr(sfcnInfo, &Nonlinear_M->Timing.stepSize);
    rtssSetStopRequestedPtr(sfcnInfo, &rtmGetStopRequested(Nonlinear_M));
    rtssSetDerivCacheNeedsResetPtr(sfcnInfo, &Nonlinear_M->derivCacheNeedsReset);
    rtssSetZCCacheNeedsResetPtr(sfcnInfo, &Nonlinear_M->zCCacheNeedsReset);
    rtssSetContTimeOutputInconsistentWithStateAtMajorStepPtr(sfcnInfo,
      &Nonlinear_M->CTOutputIncnstWithState);
    rtssSetSampleHitsPtr(sfcnInfo, &Nonlinear_M->Timing.sampleHits);
    rtssSetPerTaskSampleHitsPtr(sfcnInfo, &Nonlinear_M->Timing.perTaskSampleHits);
    rtssSetSimModePtr(sfcnInfo, &Nonlinear_M->simMode);
    rtssSetSolverInfoPtr(sfcnInfo, &Nonlinear_M->solverInfoPtr);
  }

  Nonlinear_M->Sizes.numSFcns = (2);

  /* register each child */
  {
    (void) memset((void *)&Nonlinear_M->NonInlinedSFcns.childSFunctions[0], 0,
                  2*sizeof(SimStruct));
    Nonlinear_M->childSfunctions =
      (&Nonlinear_M->NonInlinedSFcns.childSFunctionPtrs[0]);
    Nonlinear_M->childSfunctions[0] =
      (&Nonlinear_M->NonInlinedSFcns.childSFunctions[0]);
    Nonlinear_M->childSfunctions[1] =
      (&Nonlinear_M->NonInlinedSFcns.childSFunctions[1]);

    /* Level2 S-Function Block: Nonlinear/<S1>/Sigmoidnet (sfunsigmoidnet) */
    {
      SimStruct *rts = Nonlinear_M->childSfunctions[0];

      /* timing info */
      time_T *sfcnPeriod = Nonlinear_M->NonInlinedSFcns.Sfcn0.sfcnPeriod;
      time_T *sfcnOffset = Nonlinear_M->NonInlinedSFcns.Sfcn0.sfcnOffset;
      int_T *sfcnTsMap = Nonlinear_M->NonInlinedSFcns.Sfcn0.sfcnTsMap;
      (void) memset((void*)sfcnPeriod, 0,
                    sizeof(time_T)*1);
      (void) memset((void*)sfcnOffset, 0,
                    sizeof(time_T)*1);
      ssSetSampleTimePtr(rts, &sfcnPeriod[0]);
      ssSetOffsetTimePtr(rts, &sfcnOffset[0]);
      ssSetSampleTimeTaskIDPtr(rts, sfcnTsMap);

      {
        ssSetBlkInfo2Ptr(rts, &Nonlinear_M->NonInlinedSFcns.blkInfo2[0]);
      }

      _ssSetBlkInfo2PortInfo2Ptr(rts,
        &Nonlinear_M->NonInlinedSFcns.inputOutputPortInfo2[0]);

      /* Set up the mdlInfo pointer */
      ssSetRTWSfcnInfo(rts, Nonlinear_M->sfcnInfo);

      /* Allocate memory of model methods 2 */
      {
        ssSetModelMethods2(rts, &Nonlinear_M->NonInlinedSFcns.methods2[0]);
      }

      /* Allocate memory of model methods 3 */
      {
        ssSetModelMethods3(rts, &Nonlinear_M->NonInlinedSFcns.methods3[0]);
      }

      /* Allocate memory of model methods 4 */
      {
        ssSetModelMethods4(rts, &Nonlinear_M->NonInlinedSFcns.methods4[0]);
      }

      /* Allocate memory for states auxilliary information */
      {
        ssSetStatesInfo2(rts, &Nonlinear_M->NonInlinedSFcns.statesInfo2[0]);
        ssSetPeriodicStatesInfo(rts,
          &Nonlinear_M->NonInlinedSFcns.periodicStatesInfo[0]);
      }

      /* inputs */
      {
        _ssSetNumInputPorts(rts, 1);
        ssSetPortInfoForInputs(rts,
          &Nonlinear_M->NonInlinedSFcns.Sfcn0.inputPortInfo[0]);
        ssSetPortInfoForInputs(rts,
          &Nonlinear_M->NonInlinedSFcns.Sfcn0.inputPortInfo[0]);
        _ssSetPortInfo2ForInputUnits(rts,
          &Nonlinear_M->NonInlinedSFcns.Sfcn0.inputPortUnits[0]);
        ssSetInputPortUnit(rts, 0, 0);
        _ssSetPortInfo2ForInputCoSimAttribute(rts,
          &Nonlinear_M->NonInlinedSFcns.Sfcn0.inputPortCoSimAttribute[0]);
        ssSetInputPortIsContinuousQuantity(rts, 0, 0);

        /* port 0 */
        {
          ssSetInputPortRequiredContiguous(rts, 0, 1);
          ssSetInputPortSignal(rts, 0,
                               Nonlinear_B.TmpSignalConversionAtSigmoidnet);
          _ssSetInputPortNumDimensions(rts, 0, 1);
          ssSetInputPortWidthAsInt(rts, 0, 44);
        }
      }

      /* outputs */
      {
        ssSetPortInfoForOutputs(rts,
          &Nonlinear_M->NonInlinedSFcns.Sfcn0.outputPortInfo[0]);
        ssSetPortInfoForOutputs(rts,
          &Nonlinear_M->NonInlinedSFcns.Sfcn0.outputPortInfo[0]);
        _ssSetNumOutputPorts(rts, 1);
        _ssSetPortInfo2ForOutputUnits(rts,
          &Nonlinear_M->NonInlinedSFcns.Sfcn0.outputPortUnits[0]);
        ssSetOutputPortUnit(rts, 0, 0);
        _ssSetPortInfo2ForOutputCoSimAttribute(rts,
          &Nonlinear_M->NonInlinedSFcns.Sfcn0.outputPortCoSimAttribute[0]);
        ssSetOutputPortIsContinuousQuantity(rts, 0, 0);

        /* port 0 */
        {
          _ssSetOutputPortNumDimensions(rts, 0, 1);
          ssSetOutputPortWidthAsInt(rts, 0, 1);
          ssSetOutputPortSignal(rts, 0, ((real_T *) &Nonlinear_B.OutputVector[0]));
        }
      }

      /* path info */
      ssSetModelName(rts, "Sigmoidnet");
      ssSetPath(rts, "Nonlinear/Nonlinear ARX Model/Sigmoidnet");
      ssSetRTModel(rts,Nonlinear_M);
      ssSetParentSS(rts, (NULL));
      ssSetRootSS(rts, rts);
      ssSetVersion(rts, SIMSTRUCT_VERSION_LEVEL2);

      /* parameters */
      {
        mxArray **sfcnParams = (mxArray **)
          &Nonlinear_M->NonInlinedSFcns.Sfcn0.params;
        ssSetSFcnParamsCount(rts, 12);
        ssSetSFcnParamsPtr(rts, &sfcnParams[0]);
        ssSetSFcnParam(rts, 0, (mxArray*)Nonlinear_P.Sigmoidnet_P1_Size);
        ssSetSFcnParam(rts, 1, (mxArray*)Nonlinear_P.Sigmoidnet_P2_Size);
        ssSetSFcnParam(rts, 2, (mxArray*)Nonlinear_P.Sigmoidnet_P3_Size);
        ssSetSFcnParam(rts, 3, (mxArray*)Nonlinear_P.Sigmoidnet_P4_Size);
        ssSetSFcnParam(rts, 4, (mxArray*)Nonlinear_P.Sigmoidnet_P5_Size);
        ssSetSFcnParam(rts, 5, (mxArray*)Nonlinear_P.Sigmoidnet_P6_Size);
        ssSetSFcnParam(rts, 6, (mxArray*)Nonlinear_P.Sigmoidnet_P7_Size);
        ssSetSFcnParam(rts, 7, (mxArray*)Nonlinear_P.Sigmoidnet_P8_Size);
        ssSetSFcnParam(rts, 8, (mxArray*)Nonlinear_P.Sigmoidnet_P9_Size);
        ssSetSFcnParam(rts, 9, (mxArray*)Nonlinear_P.Sigmoidnet_P10_Size);
        ssSetSFcnParam(rts, 10, (mxArray*)Nonlinear_P.Sigmoidnet_P11_Size);
        ssSetSFcnParam(rts, 11, (mxArray*)Nonlinear_P.Sigmoidnet_P12_Size);
      }

      /* registration */
      sfunsigmoidnet(rts);
      sfcnInitializeSizes(rts);
      sfcnInitializeSampleTimes(rts);

      /* adjust sample time */
      ssSetSampleTime(rts, 0, 2.0);
      ssSetOffsetTime(rts, 0, 0.0);
      sfcnTsMap[0] = 0;

      /* set compiled values of dynamic vector attributes */
      ssSetNumNonsampledZCsAsInt(rts, 0);

      /* Update connectivity flags for each port */
      _ssSetInputPortConnected(rts, 0, 1);
      _ssSetOutputPortConnected(rts, 0, 1);
      _ssSetOutputPortBeingMerged(rts, 0, 0);

      /* Update the BufferDstPort flags for each input port */
      ssSetInputPortBufferDstPort(rts, 0, -1);
    }

    /* Level2 S-Function Block: Nonlinear/<S1>/Sigmoidnet1 (sfunsigmoidnet) */
    {
      SimStruct *rts = Nonlinear_M->childSfunctions[1];

      /* timing info */
      time_T *sfcnPeriod = Nonlinear_M->NonInlinedSFcns.Sfcn1.sfcnPeriod;
      time_T *sfcnOffset = Nonlinear_M->NonInlinedSFcns.Sfcn1.sfcnOffset;
      int_T *sfcnTsMap = Nonlinear_M->NonInlinedSFcns.Sfcn1.sfcnTsMap;
      (void) memset((void*)sfcnPeriod, 0,
                    sizeof(time_T)*1);
      (void) memset((void*)sfcnOffset, 0,
                    sizeof(time_T)*1);
      ssSetSampleTimePtr(rts, &sfcnPeriod[0]);
      ssSetOffsetTimePtr(rts, &sfcnOffset[0]);
      ssSetSampleTimeTaskIDPtr(rts, sfcnTsMap);

      {
        ssSetBlkInfo2Ptr(rts, &Nonlinear_M->NonInlinedSFcns.blkInfo2[1]);
      }

      _ssSetBlkInfo2PortInfo2Ptr(rts,
        &Nonlinear_M->NonInlinedSFcns.inputOutputPortInfo2[1]);

      /* Set up the mdlInfo pointer */
      ssSetRTWSfcnInfo(rts, Nonlinear_M->sfcnInfo);

      /* Allocate memory of model methods 2 */
      {
        ssSetModelMethods2(rts, &Nonlinear_M->NonInlinedSFcns.methods2[1]);
      }

      /* Allocate memory of model methods 3 */
      {
        ssSetModelMethods3(rts, &Nonlinear_M->NonInlinedSFcns.methods3[1]);
      }

      /* Allocate memory of model methods 4 */
      {
        ssSetModelMethods4(rts, &Nonlinear_M->NonInlinedSFcns.methods4[1]);
      }

      /* Allocate memory for states auxilliary information */
      {
        ssSetStatesInfo2(rts, &Nonlinear_M->NonInlinedSFcns.statesInfo2[1]);
        ssSetPeriodicStatesInfo(rts,
          &Nonlinear_M->NonInlinedSFcns.periodicStatesInfo[1]);
      }

      /* inputs */
      {
        _ssSetNumInputPorts(rts, 1);
        ssSetPortInfoForInputs(rts,
          &Nonlinear_M->NonInlinedSFcns.Sfcn1.inputPortInfo[0]);
        ssSetPortInfoForInputs(rts,
          &Nonlinear_M->NonInlinedSFcns.Sfcn1.inputPortInfo[0]);
        _ssSetPortInfo2ForInputUnits(rts,
          &Nonlinear_M->NonInlinedSFcns.Sfcn1.inputPortUnits[0]);
        ssSetInputPortUnit(rts, 0, 0);
        _ssSetPortInfo2ForInputCoSimAttribute(rts,
          &Nonlinear_M->NonInlinedSFcns.Sfcn1.inputPortCoSimAttribute[0]);
        ssSetInputPortIsContinuousQuantity(rts, 0, 0);

        /* port 0 */
        {
          ssSetInputPortRequiredContiguous(rts, 0, 1);
          ssSetInputPortSignal(rts, 0, &Nonlinear_B.Scale[4]);
          _ssSetInputPortNumDimensions(rts, 0, 1);
          ssSetInputPortWidthAsInt(rts, 0, 44);
        }
      }

      /* outputs */
      {
        ssSetPortInfoForOutputs(rts,
          &Nonlinear_M->NonInlinedSFcns.Sfcn1.outputPortInfo[0]);
        ssSetPortInfoForOutputs(rts,
          &Nonlinear_M->NonInlinedSFcns.Sfcn1.outputPortInfo[0]);
        _ssSetNumOutputPorts(rts, 1);
        _ssSetPortInfo2ForOutputUnits(rts,
          &Nonlinear_M->NonInlinedSFcns.Sfcn1.outputPortUnits[0]);
        ssSetOutputPortUnit(rts, 0, 0);
        _ssSetPortInfo2ForOutputCoSimAttribute(rts,
          &Nonlinear_M->NonInlinedSFcns.Sfcn1.outputPortCoSimAttribute[0]);
        ssSetOutputPortIsContinuousQuantity(rts, 0, 0);

        /* port 0 */
        {
          _ssSetOutputPortNumDimensions(rts, 0, 1);
          ssSetOutputPortWidthAsInt(rts, 0, 1);
          ssSetOutputPortSignal(rts, 0, ((real_T *) &Nonlinear_B.OutputVector[1]));
        }
      }

      /* path info */
      ssSetModelName(rts, "Sigmoidnet1");
      ssSetPath(rts, "Nonlinear/Nonlinear ARX Model/Sigmoidnet1");
      ssSetRTModel(rts,Nonlinear_M);
      ssSetParentSS(rts, (NULL));
      ssSetRootSS(rts, rts);
      ssSetVersion(rts, SIMSTRUCT_VERSION_LEVEL2);

      /* parameters */
      {
        mxArray **sfcnParams = (mxArray **)
          &Nonlinear_M->NonInlinedSFcns.Sfcn1.params;
        ssSetSFcnParamsCount(rts, 12);
        ssSetSFcnParamsPtr(rts, &sfcnParams[0]);
        ssSetSFcnParam(rts, 0, (mxArray*)Nonlinear_P.Sigmoidnet1_P1_Size);
        ssSetSFcnParam(rts, 1, (mxArray*)Nonlinear_P.Sigmoidnet1_P2_Size);
        ssSetSFcnParam(rts, 2, (mxArray*)Nonlinear_P.Sigmoidnet1_P3_Size);
        ssSetSFcnParam(rts, 3, (mxArray*)Nonlinear_P.Sigmoidnet1_P4_Size);
        ssSetSFcnParam(rts, 4, (mxArray*)Nonlinear_P.Sigmoidnet1_P5_Size);
        ssSetSFcnParam(rts, 5, (mxArray*)Nonlinear_P.Sigmoidnet1_P6_Size);
        ssSetSFcnParam(rts, 6, (mxArray*)Nonlinear_P.Sigmoidnet1_P7_Size);
        ssSetSFcnParam(rts, 7, (mxArray*)Nonlinear_P.Sigmoidnet1_P8_Size);
        ssSetSFcnParam(rts, 8, (mxArray*)Nonlinear_P.Sigmoidnet1_P9_Size);
        ssSetSFcnParam(rts, 9, (mxArray*)Nonlinear_P.Sigmoidnet1_P10_Size);
        ssSetSFcnParam(rts, 10, (mxArray*)Nonlinear_P.Sigmoidnet1_P11_Size);
        ssSetSFcnParam(rts, 11, (mxArray*)Nonlinear_P.Sigmoidnet1_P12_Size);
      }

      /* registration */
      sfunsigmoidnet(rts);
      sfcnInitializeSizes(rts);
      sfcnInitializeSampleTimes(rts);

      /* adjust sample time */
      ssSetSampleTime(rts, 0, 2.0);
      ssSetOffsetTime(rts, 0, 0.0);
      sfcnTsMap[0] = 0;

      /* set compiled values of dynamic vector attributes */
      ssSetNumNonsampledZCsAsInt(rts, 0);

      /* Update connectivity flags for each port */
      _ssSetInputPortConnected(rts, 0, 1);
      _ssSetOutputPortConnected(rts, 0, 1);
      _ssSetOutputPortBeingMerged(rts, 0, 0);

      /* Update the BufferDstPort flags for each input port */
      ssSetInputPortBufferDstPort(rts, 0, -1);
    }
  }

  /* Matfile logging */
  rt_StartDataLoggingWithStartTime(Nonlinear_M->rtwLogInfo, 0.0, rtmGetTFinal
    (Nonlinear_M), Nonlinear_M->Timing.stepSize0, (&rtmGetErrorStatus
    (Nonlinear_M)));

  /* Start for S-Function (sfunsigmoidnet): '<S1>/Sigmoidnet' */
  /* Level2 S-Function Block: '<S1>/Sigmoidnet' (sfunsigmoidnet) */
  {
    SimStruct *rts = Nonlinear_M->childSfunctions[0];
    sfcnStart(rts);
    if (ssGetErrorStatus(rts) != (NULL))
      return;
  }

  /* Start for S-Function (sfunsigmoidnet): '<S1>/Sigmoidnet1' */
  /* Level2 S-Function Block: '<S1>/Sigmoidnet1' (sfunsigmoidnet) */
  {
    SimStruct *rts = Nonlinear_M->childSfunctions[1];
    sfcnStart(rts);
    if (ssGetErrorStatus(rts) != (NULL))
      return;
  }

  /* InitializeConditions for S-Function (sfix_udelay): '<S5>/TDL1' */
  Nonlinear_DW.TDL1_X[0] = Nonlinear_P.TDL1_vinit[0];

  /* InitializeConditions for S-Function (sfix_udelay): '<S5>/TDL2' */
  Nonlinear_DW.TDL2_X[0] = Nonlinear_P.TDL2_vinit[0];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL1' */
  Nonlinear_DW.TDL1_X_b[0] = Nonlinear_P.TDL1_vinit_l[0];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL2' */
  Nonlinear_DW.TDL2_X_g[0] = Nonlinear_P.TDL2_vinit_i[0];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL3' */
  Nonlinear_DW.TDL3_X[0] = Nonlinear_P.TDL3_vinit[0];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL4' */
  Nonlinear_DW.TDL4_X[0] = Nonlinear_P.TDL4_vinit[0];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL5' */
  Nonlinear_DW.TDL5_X[0] = Nonlinear_P.TDL5_vinit[0];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL6' */
  Nonlinear_DW.TDL6_X[0] = Nonlinear_P.TDL6_vinit[0];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL7' */
  Nonlinear_DW.TDL7_X[0] = Nonlinear_P.TDL7_vinit[0];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL8' */
  Nonlinear_DW.TDL8_X[0] = Nonlinear_P.TDL8_vinit[0];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL9' */
  Nonlinear_DW.TDL9_X[0] = Nonlinear_P.TDL9_vinit[0];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL10' */
  Nonlinear_DW.TDL10_X[0] = Nonlinear_P.TDL10_vinit[0];

  /* InitializeConditions for S-Function (sfix_udelay): '<S5>/TDL1' */
  Nonlinear_DW.TDL1_X[1] = Nonlinear_P.TDL1_vinit[1];

  /* InitializeConditions for S-Function (sfix_udelay): '<S5>/TDL2' */
  Nonlinear_DW.TDL2_X[1] = Nonlinear_P.TDL2_vinit[1];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL1' */
  Nonlinear_DW.TDL1_X_b[1] = Nonlinear_P.TDL1_vinit_l[1];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL2' */
  Nonlinear_DW.TDL2_X_g[1] = Nonlinear_P.TDL2_vinit_i[1];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL3' */
  Nonlinear_DW.TDL3_X[1] = Nonlinear_P.TDL3_vinit[1];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL4' */
  Nonlinear_DW.TDL4_X[1] = Nonlinear_P.TDL4_vinit[1];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL5' */
  Nonlinear_DW.TDL5_X[1] = Nonlinear_P.TDL5_vinit[1];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL6' */
  Nonlinear_DW.TDL6_X[1] = Nonlinear_P.TDL6_vinit[1];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL7' */
  Nonlinear_DW.TDL7_X[1] = Nonlinear_P.TDL7_vinit[1];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL8' */
  Nonlinear_DW.TDL8_X[1] = Nonlinear_P.TDL8_vinit[1];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL9' */
  Nonlinear_DW.TDL9_X[1] = Nonlinear_P.TDL9_vinit[1];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL10' */
  Nonlinear_DW.TDL10_X[1] = Nonlinear_P.TDL10_vinit[1];

  /* InitializeConditions for S-Function (sfix_udelay): '<S5>/TDL1' */
  Nonlinear_DW.TDL1_X[2] = Nonlinear_P.TDL1_vinit[2];

  /* InitializeConditions for S-Function (sfix_udelay): '<S5>/TDL2' */
  Nonlinear_DW.TDL2_X[2] = Nonlinear_P.TDL2_vinit[2];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL1' */
  Nonlinear_DW.TDL1_X_b[2] = Nonlinear_P.TDL1_vinit_l[2];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL2' */
  Nonlinear_DW.TDL2_X_g[2] = Nonlinear_P.TDL2_vinit_i[2];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL3' */
  Nonlinear_DW.TDL3_X[2] = Nonlinear_P.TDL3_vinit[2];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL4' */
  Nonlinear_DW.TDL4_X[2] = Nonlinear_P.TDL4_vinit[2];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL5' */
  Nonlinear_DW.TDL5_X[2] = Nonlinear_P.TDL5_vinit[2];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL6' */
  Nonlinear_DW.TDL6_X[2] = Nonlinear_P.TDL6_vinit[2];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL7' */
  Nonlinear_DW.TDL7_X[2] = Nonlinear_P.TDL7_vinit[2];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL8' */
  Nonlinear_DW.TDL8_X[2] = Nonlinear_P.TDL8_vinit[2];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL9' */
  Nonlinear_DW.TDL9_X[2] = Nonlinear_P.TDL9_vinit[2];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL10' */
  Nonlinear_DW.TDL10_X[2] = Nonlinear_P.TDL10_vinit[2];

  /* InitializeConditions for S-Function (sfix_udelay): '<S5>/TDL1' */
  Nonlinear_DW.TDL1_X[3] = Nonlinear_P.TDL1_vinit[3];

  /* InitializeConditions for S-Function (sfix_udelay): '<S5>/TDL2' */
  Nonlinear_DW.TDL2_X[3] = Nonlinear_P.TDL2_vinit[3];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL1' */
  Nonlinear_DW.TDL1_X_b[3] = Nonlinear_P.TDL1_vinit_l[3];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL2' */
  Nonlinear_DW.TDL2_X_g[3] = Nonlinear_P.TDL2_vinit_i[3];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL3' */
  Nonlinear_DW.TDL3_X[3] = Nonlinear_P.TDL3_vinit[3];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL4' */
  Nonlinear_DW.TDL4_X[3] = Nonlinear_P.TDL4_vinit[3];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL5' */
  Nonlinear_DW.TDL5_X[3] = Nonlinear_P.TDL5_vinit[3];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL6' */
  Nonlinear_DW.TDL6_X[3] = Nonlinear_P.TDL6_vinit[3];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL7' */
  Nonlinear_DW.TDL7_X[3] = Nonlinear_P.TDL7_vinit[3];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL8' */
  Nonlinear_DW.TDL8_X[3] = Nonlinear_P.TDL8_vinit[3];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL9' */
  Nonlinear_DW.TDL9_X[3] = Nonlinear_P.TDL9_vinit[3];

  /* InitializeConditions for S-Function (sfix_udelay): '<S4>/TDL10' */
  Nonlinear_DW.TDL10_X[3] = Nonlinear_P.TDL10_vinit[3];

  /* InitializeConditions for S-Function (sfunsigmoidnet): '<S1>/Sigmoidnet' */
  /* Level2 S-Function Block: '<S1>/Sigmoidnet' (sfunsigmoidnet) */
  {
    SimStruct *rts = Nonlinear_M->childSfunctions[0];
    sfcnInitializeConditions(rts);
    if (ssGetErrorStatus(rts) != (NULL))
      return;
  }

  /* InitializeConditions for S-Function (sfunsigmoidnet): '<S1>/Sigmoidnet1' */
  /* Level2 S-Function Block: '<S1>/Sigmoidnet1' (sfunsigmoidnet) */
  {
    SimStruct *rts = Nonlinear_M->childSfunctions[1];
    sfcnInitializeConditions(rts);
    if (ssGetErrorStatus(rts) != (NULL))
      return;
  }
}

/* Model terminate function */
void Nonlinear_terminate(void)
{
  /* Terminate for S-Function (sfunsigmoidnet): '<S1>/Sigmoidnet' */
  /* Level2 S-Function Block: '<S1>/Sigmoidnet' (sfunsigmoidnet) */
  {
    SimStruct *rts = Nonlinear_M->childSfunctions[0];
    sfcnTerminate(rts);
  }

  /* Terminate for S-Function (sfunsigmoidnet): '<S1>/Sigmoidnet1' */
  /* Level2 S-Function Block: '<S1>/Sigmoidnet1' (sfunsigmoidnet) */
  {
    SimStruct *rts = Nonlinear_M->childSfunctions[1];
    sfcnTerminate(rts);
  }
}
