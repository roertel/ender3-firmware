# ender3-firmware
Scripts and instructions for compiling firmware for an Ender 3 Pro v1.5 3D printer

## Instructions

```sh
source config;
git submodule add --depth 1 -b "${marlin_branch}" https://github.com/MarlinFirmware/Marlin.git;
git submodule add --depth 1 -b "${configurations_branch}" https://github.com/MarlinFirmware/Configurations.git;
git submodule update --init;
python -m venv venv;
pip --require-virtualenv --python ./venv/bin/python install platformio;
./venv/bin/python ./venv/bin/pio run --project-dir Marlin -e "${board_type}"
```
