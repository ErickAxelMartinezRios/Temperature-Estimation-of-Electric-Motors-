/*
 * File: NLARX1_ca.h
 *
 * Abstract: Tests assumptions in the generated code.
 */

#ifndef NLARX1_CA_H
#define NLARX1_CA_H

/* preprocessor validation checks */
#include "NLARX1_ca_preproc.h"
#include "coder_assumptions_hwimpl.h"

/* variables holding test results */
extern CA_HWImpl_TestResults CA_NLARX1_HWRes;
extern CA_PWS_TestResults CA_NLARX1_PWSRes;

/* variables holding "expected" and "actual" hardware implementation */
extern const CA_HWImpl CA_NLARX1_ExpHW;
extern CA_HWImpl CA_NLARX1_ActHW;

/* entry point function to run tests */
void NLARX1_caRunTests(void);

#endif                                 /* NLARX1_CA_H */
