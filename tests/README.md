# Tests Documentation

This directory contains CiphraKey test code and upstream conformance documentation.

## Windows launchers

The top-level test and Docker workflows have `.bat` launchers for Windows.
They use Docker Desktop and mount the checkout at `/workspace` in the Linux
test container. The `.sh` counterparts remain available for Linux and the
Ubuntu GitHub Actions jobs.

## FIDO Alliance conformance results

Historical upstream FIDO Alliance Conformance Test App results are documented in
[`fido-alliance-conformance-results.md`](./fido-alliance-conformance-results.md).

Those results show that the tested Pico Fido firmware passed the conformance
tests captured in that report.

## Important limitation

The upstream conformance results apply to the firmware version tested. A CiphraKey certification would require separate testing and approval.

Official certification requires the separate FIDO Alliance certification
process and any corresponding approval/listing from the FIDO Alliance. This
documentation only states that the firmware passed the conformance tests that
would be used as part of that certification path.
