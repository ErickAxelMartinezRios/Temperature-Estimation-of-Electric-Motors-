/*
 * File: Euler_ca.h
 *
 * Abstract: Tests assumptions in the generated code.
 */

#ifndef EULER_CA_H
#define EULER_CA_H

/* preprocessor validation checks */
#include "Euler_ca_preproc.h"
#include "coder_assumptions_hwimpl.h"

/* variables holding test results */
extern CA_HWImpl_TestResults CA_Euler_HWRes;
extern CA_PWS_TestResults CA_Euler_PWSRes;

/* variables holding "expected" and "actual" hardware implementation */
extern const CA_HWImpl CA_Euler_ExpHW;
extern CA_HWImpl CA_Euler_ActHW;

/* entry point function to run tests */
void Euler_caRunTests(void);

#endif                                 /* EULER_CA_H */
