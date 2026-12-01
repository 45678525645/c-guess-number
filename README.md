# 猜数字游戏 (0-100)

![Language](https://img.shields.io/badge/language-C-blue.svg)
![Platform](https://img.shields.io/badge/platform-Windows%20%7C%20Linux-lightgrey.svg)
![License](https://img.shields.io/badge/license-MIT-green.svg)

一个用 C 语言写的命令行猜数字小游戏。

## 功能

- 电脑随机生成 0~100 的整数
- 每次猜测给出"太大 / 太小"提示
- 统计猜中次数，支持连续多局
- 对非法输入（非数字、越界）做了容错

## 编译运行

```bash
gcc guess_number.c -o guess_number
./guess_number
```

Windows 下如遇中文乱码，先执行 `chcp 65001`。

## 玩法示例

```
=================================
      猜数字游戏 (0 ~ 100)
=================================

我已经想好了一个 0 到 100 之间的整数, 来猜猜看吧!
请输入你的猜测: 50
太小了! 再试试。
请输入你的猜测: 75
太大了! 再试试。
请输入你的猜测: 62
恭喜你, 猜对了! 答案就是 62, 你一共猜了 3 次。
```
