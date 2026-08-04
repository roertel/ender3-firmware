# ender3-firmware
Scripts and instructions for compiling firmware for an Ender 3 Pro v1.5 3D printer

## Instructions

```sh
git submodule add https://github.com/MarlinFirmware/Marlin.git;
git submodule add https://github.com/MarlinFirmware/Configurations.git;
git submodule update --init;

source config;

git -C Marlin checkout "${marlin_tag}"
git -C Configurations checkout "${configurations_tag}"

ln -fst Marlin/Marlin/ "${config_dir}/"*

python -m venv venv;

pip --require-virtualenv --python ./venv/bin/python install platformio;

mkdir -p build;

grep -o "^[[:blank:]]*#define \S*[[:blank:]]*" mysettings.h \
| xargs -I{} sed -i 's/^[[:blank:]]*{}///&/' Marlin/Marlin/Configuration*.h

./venv/bin/pio run --project-dir Marlin --environment "${board_type}"
```

## Notes

