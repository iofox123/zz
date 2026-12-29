# Qt Hello

一个使用 Qt 6 Widgets 编写的简单桌面示例。程序显示一个居中的 “Hello, world!” 窗口。

## 环境要求

- CMake 3.16 或更高版本
- 支持 C++ 的编译器
- Qt 6 Widgets 和 Qt Test 开发库
- GDB 和 VS Code 的 C/C++ 扩展（仅在 VS Code 中使用 F5 调试时需要）

## 构建

在项目根目录运行：

```bash
cmake -S . -B build
cmake --build build
```

## 单元测试

构建并运行单元测试：

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```

测试使用 Qt Test，覆盖窗口属性配置和窗口居中位置计算。

## 运行

```bash
./build/hello
```

## 在 VS Code 中调试

打开项目文件夹，在“运行和调试”中选择 **CMake: Debug hello**，然后按 **F5**。启动配置会先运行 CMake 构建任务，再启动程序。
