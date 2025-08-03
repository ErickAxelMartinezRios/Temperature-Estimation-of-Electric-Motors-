/*
 * File: Model1_ca.h
 *
 * Abstract: Tests assumptions in the generated code.
 */

#ifndef MODEL1_CA_H
#define MODEL1_CA_H

/* preprocessor validation checks */
#include "Model1_ca_preproc.h"
#include "coder_assumptions_hwimpl.h"

/* variables holding test results */
extern CA_HWImpl_TestResults CA_Model1_HWRes;
extern CA_PWS_TestResults CA_Model1_PWSRes;

/* variables holding "expected" and "actual" hardware implementation */
extern const CA_HWImpl CA_Model1_ExpHW;
extern CA_HWImpl CA_Model1_ActHW;

/* entry point function to run tests */
void Model1_caRunTests(void);

#endif                                 /* MODEL1_CA_H */
