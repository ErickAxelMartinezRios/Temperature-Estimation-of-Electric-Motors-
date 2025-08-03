/*
 * File: Hammerstein_ca.h
 *
 * Abstract: Tests assumptions in the generated code.
 */

#ifndef HAMMERSTEIN_CA_H
#define HAMMERSTEIN_CA_H

/* preprocessor validation checks */
#include "Hammerstein_ca_preproc.h"
#include "coder_assumptions_hwimpl.h"

/* variables holding test results */
extern CA_HWImpl_TestResults CA_Hammerstein_HWRes;
extern CA_PWS_TestResults CA_Hammerstein_PWSRes;

/* variables holding "expected" and "actual" hardware implementation */
extern const CA_HWImpl CA_Hammerstein_ExpHW;
extern CA_HWImpl CA_Hammerstein_ActHW;

/* entry point function to run tests */
void Hammerstein_caRunTests(void);

#endif                                 /* HAMMERSTEIN_CA_H */
