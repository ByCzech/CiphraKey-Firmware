#!/bin/bash -eu

source tests/docker_env.sh

if [ -z "${CIPHRAKEY_VAULT_ENROLLMENT_JSON:-}" ] && [ -z "${CIPHRAKEY_VAULT_ENROLLMENT:-}" ]; then
    default_enrollment="$HOME/.config/PicoKeys/vault/enrollment-35d3ddbcebc9-Test.json"
    if [ -f "$default_enrollment" ]; then
        CIPHRAKEY_VAULT_ENROLLMENT_JSON="$(<"$default_enrollment")"
    fi
fi

run_in_docker \
    -e "CIPHRAKEY_VAULT_ENROLLMENT_JSON=${CIPHRAKEY_VAULT_ENROLLMENT_JSON:-}" \
    -e "CIPHRAKEY_VAULT_ENROLLMENT=${CIPHRAKEY_VAULT_ENROLLMENT:-}" \
    -e "CIPHRAKEY_VAULT_PASSPHRASE=${CIPHRAKEY_VAULT_PASSPHRASE:-}" \
    ./tests/start-up-and-test.sh
