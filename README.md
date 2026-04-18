# XMemCompression

`XMemCompression` is a small command-line tool for compressing and decompressing whole files with the XMem LZX TD format.

`XMemCompression` 是一个小型命令行工具，用于对整个文件执行 XMem LZX TD 格式的压缩和解压。

下面是英文介绍，中文介绍请往下拉。

## English

### Notice

This repository contains a compatibility-oriented implementation based on reverse engineering of the XMem LZX TD format/behavior. It is provided for research and interoperability purposes only. It is not affiliated with or endorsed by Microsoft.

All code in this repository was produced by GPT-5.4. I only provided direction and implementation requirements to the AI.

### What It Does

- Compresses regular files into XMem LZX TD data.
- Decompresses XMem LZX TD data back into raw files.
- Loads the entire input file into memory and processes it in one pass.

### Build

On Windows, you can use the included CMake preset:

```powershell
cmake --preset x64-debug
cmake --build out/build/x64-debug
```

The executable is typically generated at:

```text
out/build/x64-debug/XMemCompression/XMemCompression.exe
```

If you build with another preset, the output directory changes accordingly.

### Usage

```text
XMemCompression.exe [--decompress|-d] <input> [output]
XMemCompression.exe [--compress|-c] <input> [output]
```

Notes:

- Decompression is the default mode when no flag is provided.
- `<input>` is the input file path.
- `[output]` is optional.
- If `[output]` is omitted:
  - compression appends `.cmp` to the input path
  - decompression appends `.dec` to the input path

### Examples

Decompress a TD-compressed file:

```powershell
.\out\build\x64-debug\XMemCompression\XMemCompression.exe sample.bin.td
```

This writes the result to `sample.bin.td.dec` by default.

Decompress with an explicit output path:

```powershell
.\out\build\x64-debug\XMemCompression\XMemCompression.exe -d sample.bin.td sample.bin
```

Compress a raw file:

```powershell
.\out\build\x64-debug\XMemCompression\XMemCompression.exe -c sample.bin
```

This writes the result to `sample.bin.cmp` by default.

Compress with an explicit output path:

```powershell
.\out\build\x64-debug\XMemCompression\XMemCompression.exe --compress sample.bin sample.bin.td
```

### Current CLI Behavior

- Decompression input must be valid XMem TD data with a supported header.
- Compressing an empty file is currently not supported by this CLI wrapper.
- The CLI does not currently expose `--help`, window-size, block-size, or threshold flags.
- Compression currently uses these built-in defaults:
  - LZX window size: `0x20000`
  - TD compressed block size: `0x20000`
  - threshold: `1.0`

### Success Output

On success, the tool prints a line like:

```text
compressed input.bin -> input.bin.cmp (12345 bytes)
decompressed input.bin.cmp -> input.bin (65536 bytes)
```

## 中文

### 声明

本仓库包含基于对 XMem LZX TD 格式/行为进行逆向分析后实现的兼容性代码，仅供研究与互操作性目的使用。该项目与 Microsoft 无关联，也未获得其认可。

本仓库中的全部代码均由 GPT-5.4 完成，我仅负责提出需求并指挥 AI 实现。

### 功能

- 压缩普通文件为 XMem LZX TD 数据。
- 解压 XMem LZX TD 数据为原始文件。
- 读取整个输入文件到内存后一次性处理。

### 构建

Windows 下可以直接使用仓库里的 CMake preset：

```powershell
cmake --preset x64-debug
cmake --build out/build/x64-debug
```

构建完成后，可执行文件通常位于：

```text
out/build/x64-debug/XMemCompression/XMemCompression.exe
```

如果你使用其他 preset，输出目录会随 preset 变化。

### 用法

```text
XMemCompression.exe [--decompress|-d] <input> [output]
XMemCompression.exe [--compress|-c] <input> [output]
```

说明：

- 不带参数模式时，默认执行解压。
- `<input>` 是输入文件路径。
- `[output]` 是可选输出文件路径。
- 如果未指定输出路径：
  - 压缩模式会在输入路径后追加 `.cmp`
  - 解压模式会在输入路径后追加 `.dec`

### 示例

解压一个 TD 压缩文件：

```powershell
.\out\build\x64-debug\XMemCompression\XMemCompression.exe sample.bin.td
```

上面的命令默认会输出到 `sample.bin.td.dec`。

显式指定解压输出路径：

```powershell
.\out\build\x64-debug\XMemCompression\XMemCompression.exe -d sample.bin.td sample.bin
```

压缩一个原始文件：

```powershell
.\out\build\x64-debug\XMemCompression\XMemCompression.exe -c sample.bin
```

上面的命令默认会输出到 `sample.bin.cmp`。

显式指定压缩输出路径：

```powershell
.\out\build\x64-debug\XMemCompression\XMemCompression.exe --compress sample.bin sample.bin.td
```

### 当前 CLI 行为说明

- 解压输入必须是带有 XMem TD 头的有效数据，否则会报错。
- 压缩空文件当前不被这个 CLI 包装层支持。
- 当前 CLI 没有提供 `--help`、窗口大小、块大小或阈值等高级参数开关。
- 压缩时内部使用的默认参数为：
  - LZX window size: `0x20000`
  - TD compressed block size: `0x20000`
  - threshold: `1.0`

### 成功输出

处理成功后，工具会输出类似下面的结果：

```text
compressed input.bin -> input.bin.cmp (12345 bytes)
decompressed input.bin.cmp -> input.bin (65536 bytes)
```