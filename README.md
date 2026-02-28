# Test of ssd1306_drawImage()
[Issue:249](https://github.com/cnlohr/ch32fun/issues/249) の対応。  
[PR:868](https://github.com/cnlohr/ch32fun/pull/868)の確認をした。

## テスト環境
- CH32V003F4P6
- SSD1306 I2C 128x32

## 実行手順
1. `i2c_old_tst` フォルダを `/ch32fun/examples/` に置く
1. `$ cd /ch32fun/examples/i2c_old_tst`
1. `$ make flash`
1. `$ make debug`

## テスト内容
- 右向き/左向きイメージ確認
- bombイメージ(original)の表示
- MSBファースト/LSBファーストイメージ表示
- 全画面表示確認(上下左右の端のピクセル)

## テスト結果
### Before
- Shift right❌
- Invert L/R ❌

![](/gif/before.gif)

### After (fixed)
- Shift right ✅
- Invert L/R ✅

![](gif/after.gif)

