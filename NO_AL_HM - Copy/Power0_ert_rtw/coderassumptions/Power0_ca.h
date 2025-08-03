/*
 * File: Power0_ca.h
 *
 * Abstract: Tests assumptions in the generated code.
 */

#ifndef POWER0_CA_H
#define POWER0_CA_H

/* preprocessor validation checks */
#include "Power0_ca_preproc.h"
#include "coder_assumptions_hwimpl.h"

/* variables holding test results */
extern CA_HWImpl_TestResults CA_Power0_HWRes;
extern CA_PWS_TestResults CA_Power0_PWSRes;

/* variables holding "expected" and "actual" hardware implementation */
extern const CA_HWImpl CA_Power0_ExpHW;
extern CA_HWImpl CA_Power0_ActHW;

/* entry point function to run tests */
void Power0_caRunTests(void);

#endif                                 /* POWER0_CA_H */
