# Проект по сборке КуМир'а для WebAssembly

Ознакомиться с собраной версией можно тут: [kumir.yartom.ru](kumir.yartom.ru)

## 1. Зависимости

- **Emscripten SDK `1.39.8`** (версия, совместимая с Qt 5.15.2)
- **Qt `5.15.2` (`wasm_32`)**
- **CMake**, **Git**, **Python 3** (для Python 3.12+ также нужен пакет `setuptools`, т.к. `emsdk 1.39.8` использует `distutils`)

### Установка `emsdk 1.39.8`

```bash
git clone --depth 1 https://github.com/emscripten-core/emsdk.git ~/emsdk
cd ~/emsdk
./emsdk install 1.39.8
./emsdk activate 1.39.8
```

Python 3.12+:

```bash
python3 -m pip install --user setuptools
```

### Установка `Qt 5.15.2 wasm_32`

```bash
python3 -m pip install --user aqtinstall
python3 -m aqt install-qt linux desktop 5.15.2 wasm_32 -O ~/Qt
```

## 2. Сборка

Из корня репозитория:

```bash
source ~/emsdk/emsdk_env.sh

emcmake cmake -B build-wasm -S . \
  -DCMAKE_BUILD_TYPE=Release \
  -DQt5_DIR=~/Qt/5.15.2/wasm_32/lib/cmake/Qt5

cmake --build build-wasm --target kumir2-ide -j$(nproc)
```

После сборки скопировать выходные файлы в `build-wasm/site/`:

```bash
cp build-wasm/bin/kumir2-ide.js \
   build-wasm/bin/kumir2-ide.wasm \
   build-wasm/bin/kumir2-ide.data \
   build-wasm/site/
```
