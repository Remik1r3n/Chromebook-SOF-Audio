# vtables.md - .data 函数指针表说明（0x14002DCE0-0x14002E3E0，0x100 步长）

- 共 8 张 0x100 字节的表（dword_14002DCE0 / DDE0 / DEE0 / DFE0 / E0E0 / E1E0 / E2E0 / E3E0）
- 内容为打包的函数 RVA（每 qword 低 20 位与高位各含一个 .text RVA，如 0x176df → sub_1400176DF），
  即 miniport/port vtbl 或 KS automation 处理器表
- 重建方式：`globals.cpp` 按原二进制 .data 原始字节落盘（bindata/data_init.txt），
  不生成重定位——与原始产物加载行为一致
- 0x14002E4E0 为空表；0x14002E5E0 起是内嵌 x86 代码/跳板（同样原样落盘）
