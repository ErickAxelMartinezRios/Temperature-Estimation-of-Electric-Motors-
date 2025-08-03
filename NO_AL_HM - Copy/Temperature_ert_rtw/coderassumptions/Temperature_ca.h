/*
 * File: Temperature_ca.h
 *
 * Abstract: Tests assumptions in the generated code.
 */

#ifndef TEMPERATURE_CA_H
#define TEMPERATURE_CA_H

/* preprocessor validation checks */
#include "Temperature_ca_preproc.h"
#include "coder_assumptions_hwimpl.h"

/* variables holding test results */
extern CA_HWImpl_TestResults CA_Temperature_HWRes;
extern CA_PWS_TestResults CA_Temperature_PWSRes;

/* variables holding "expected" and "actual" hardware implementation */
extern const CA_HWImpl CA_Temperature_ExpHW;
extern CA_HWImpl CA_Temperature_ActHW;

/* entry point function to run tests */
void Temperature_caRunTests(void);

#endif                                 /* TEMPERATURE_CA_H */
