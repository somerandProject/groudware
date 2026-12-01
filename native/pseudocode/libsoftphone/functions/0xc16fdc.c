// rea decompile_all
// name: FUN_00c16fdc
// address: 0xc16fdc
// body: available
// range: 0xc16fdc-0xc1799f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c16fdc(long param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined **local_130;
  undefined1 local_128 [8];
  void *local_120;
  int local_118;
  int iStack_114;
  undefined7 uStack_110;
  long *local_108;
  undefined1 auStack_100 [16];
  void *local_f0;
  undefined8 local_e8;
  undefined1 auStack_e0 [16];
  void *local_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [16];
  void *local_b0;
  undefined8 local_a8;
  undefined1 auStack_a0 [16];
  void *local_90;
  undefined8 local_88;
  undefined1 auStack_80 [16];
  void *local_70;
  undefined8 local_68;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 uStack_48;
  
  FUN_00c18cec();
  if (*(int *)(param_1 + 0xe8) != 0) {
    iVar1 = *(int *)(param_1 + 0xe8) + -1;
    *(int *)(param_1 + 0xe8) = iVar1;
    FUN_0121c4d4(*(long *)(param_1 + 0xe0) + (long)iVar1 * 0x18 + 8);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)*(int *)(param_1 + 0xe8) + -1;
      *(int *)(param_1 + 0xe8) = (int)lVar3;
      FUN_0121c4d4(*(long *)(param_1 + 0xe0) + lVar3 * 0x18 + 8);
    }
  }
  if (*(int *)(param_1 + 0x118) != 0) {
    iVar1 = *(int *)(param_1 + 0x118) + -1;
    lVar3 = *(long *)(param_1 + 0x110) + (long)iVar1 * 0x38;
    *(int *)(param_1 + 0x118) = iVar1;
    FUN_0121c4d4(lVar3 + 0x28);
    FUN_0121c4d4(lVar3 + 0x18);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)*(int *)(param_1 + 0x118) + -1;
      lVar4 = *(long *)(param_1 + 0x110) + lVar3 * 0x38;
      *(int *)(param_1 + 0x118) = (int)lVar3;
      FUN_0121c4d4(lVar4 + 0x28);
      FUN_0121c4d4(lVar4 + 0x18);
    }
  }
  local_130 = *(undefined ***)(param_1 + 0x120);
  local_128._0_4_ = *(uint *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  local_128._4_4_ = 0;
  FUN_00c127b4(&local_130);
  lVar3 = param_1 + 0xf0;
  FUN_0121c350(auStack_80,lVar3,0,0x7fffffff);
  param_1 = param_1 + 0x100;
                    /* try { // try from 00c170f4 to 00c170ff has its CatchHandler @ 00c17b00 */
  FUN_0078413c(&local_70,param_1);
  uStack_48 = 0xb;
  local_50 = "update.lock";
                    /* try { // try from 00c17110 to 00c1711b has its CatchHandler @ 00c17af0 */
  FUN_00963450(auStack_80,&local_50);
  local_130 = (undefined **)(local_128 + 4);
  local_128 = (undefined1  [8])((ulong)local_128 & 0xffffff0000000000);
  FUN_0121c688(&local_130,auStack_80);
  uVar2 = local_68;
  local_120 = local_70;
  local_70 = (void *)0x0;
  local_68 = 0;
  local_60 = (char *)((long)&local_58 + 4);
  local_118 = (int)uVar2;
  iStack_114 = (int)(uVar2 >> 0x20);
  local_58 = 0;
                    /* try { // try from 00c17160 to 00c1716b has its CatchHandler @ 00c17acc */
  FUN_010816cc(&local_130,&local_60,uVar2 & 0xffffffff);
  local_50 = "";
  if (local_60 != (char *)0x0) {
    local_50 = local_60;
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)local_58);
                    /* try { // try from 00c1718c to 00c17193 has its CatchHandler @ 00c17ac8 */
  FUN_012342e4(&local_50);
  FUN_0121c4d4(&local_60);
  if (local_118 != 0) {
    iVar1 = local_118 + -1;
    local_118 = iVar1;
    FUN_0121c4d4((void *)((long)local_120 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)local_118;
      local_118 = (int)(lVar4 + -1);
      FUN_0121c4d4((void *)((long)local_120 + (lVar4 + -1) * 0x10));
    }
  }
  if (iStack_114 != 0) {
    memset(local_120,0,(long)iStack_114 << 4);
  }
  if (local_120 != (void *)0x0) {
    operator_delete__(local_120);
  }
  local_120 = (void *)0xffffffffffffffff;
  local_118 = 0x7fffffff;
  iStack_114 = 0x3fffffff;
  FUN_0121c4d4(&local_130);
  if ((int)local_68 != 0) {
    iVar1 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_68;
      local_68._4_4_ = (int)(local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_68 = 0x3fffffff7fffffff;
  local_70 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_80);
  FUN_0121c350(auStack_a0,lVar3,0,0x7fffffff);
                    /* try { // try from 00c172b0 to 00c172bb has its CatchHandler @ 00c17abc */
  FUN_0078413c(&local_90,param_1);
  uStack_48 = 0xb;
  local_50 = "direct2.idx";
                    /* try { // try from 00c172cc to 00c172d7 has its CatchHandler @ 00c17aac */
  FUN_00963450(auStack_a0,&local_50);
  local_130 = (undefined **)(local_128 + 4);
  local_128 = (undefined1  [8])((ulong)local_128 & 0xffffff0000000000);
  FUN_0121c688(&local_130,auStack_a0);
  uVar2 = local_88;
  local_120 = local_90;
  local_90 = (void *)0x0;
  local_88 = 0;
  local_60 = (char *)((long)&local_58 + 4);
  local_118 = (int)uVar2;
  iStack_114 = (int)(uVar2 >> 0x20);
  local_58 = 0;
                    /* try { // try from 00c1731c to 00c17327 has its CatchHandler @ 00c17a88 */
  FUN_010816cc(&local_130,&local_60,uVar2 & 0xffffffff);
  local_50 = "";
  if (local_60 != (char *)0x0) {
    local_50 = local_60;
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)local_58);
                    /* try { // try from 00c17340 to 00c17347 has its CatchHandler @ 00c17a84 */
  FUN_012342e4(&local_50);
  FUN_0121c4d4(&local_60);
  if (local_118 != 0) {
    iVar1 = local_118 + -1;
    local_118 = iVar1;
    FUN_0121c4d4((void *)((long)local_120 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)local_118;
      local_118 = (int)(lVar4 + -1);
      FUN_0121c4d4((void *)((long)local_120 + (lVar4 + -1) * 0x10));
    }
  }
  if (iStack_114 != 0) {
    memset(local_120,0,(long)iStack_114 << 4);
  }
  if (local_120 != (void *)0x0) {
    operator_delete__(local_120);
  }
  local_118 = 0x7fffffff;
  iStack_114 = 0x3fffffff;
  local_120 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_130);
  if ((int)local_88 != 0) {
    iVar1 = (int)local_88 + -1;
    local_88 = CONCAT44(local_88._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_90 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_88;
      local_88._4_4_ = (int)(local_88 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_90 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ << 4);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  local_88 = 0x3fffffff7fffffff;
  local_90 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_a0);
  FUN_0121c350(auStack_c0,lVar3,0,0x7fffffff);
                    /* try { // try from 00c1745c to 00c17467 has its CatchHandler @ 00c17a78 */
  FUN_0078413c(&local_b0,param_1);
  uStack_48 = 10;
  local_50 = "direct.idx";
                    /* try { // try from 00c17478 to 00c17483 has its CatchHandler @ 00c17a68 */
  FUN_00963450(auStack_c0,&local_50);
  local_130 = (undefined **)(local_128 + 4);
  local_128 = (undefined1  [8])((ulong)local_128 & 0xffffff0000000000);
  FUN_0121c688(&local_130,auStack_c0);
  uVar2 = local_a8;
  local_120 = local_b0;
  local_b0 = (void *)0x0;
  local_a8 = 0;
  local_60 = (char *)((long)&local_58 + 4);
  local_118 = (int)uVar2;
  iStack_114 = (int)(uVar2 >> 0x20);
  local_58 = 0;
                    /* try { // try from 00c174c8 to 00c174d3 has its CatchHandler @ 00c17a44 */
  FUN_010816cc(&local_130,&local_60,uVar2 & 0xffffffff);
  local_50 = "";
  if (local_60 != (char *)0x0) {
    local_50 = local_60;
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)local_58);
                    /* try { // try from 00c174ec to 00c174f3 has its CatchHandler @ 00c17a40 */
  FUN_012342e4(&local_50);
  FUN_0121c4d4(&local_60);
  if (local_118 != 0) {
    iVar1 = local_118 + -1;
    local_118 = iVar1;
    FUN_0121c4d4((void *)((long)local_120 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)local_118;
      local_118 = (int)(lVar4 + -1);
      FUN_0121c4d4((void *)((long)local_120 + (lVar4 + -1) * 0x10));
    }
  }
  if (iStack_114 != 0) {
    memset(local_120,0,(long)iStack_114 << 4);
  }
  if (local_120 != (void *)0x0) {
    operator_delete__(local_120);
  }
  local_118 = 0x7fffffff;
  iStack_114 = 0x3fffffff;
  local_120 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_130);
  if ((int)local_a8 != 0) {
    iVar1 = (int)local_a8 + -1;
    local_a8 = CONCAT44(local_a8._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_b0 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_a8;
      local_a8._4_4_ = (int)(local_a8 >> 0x20);
      local_a8 = CONCAT44(local_a8._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_b0 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_a8._4_4_ != 0) {
    memset(local_b0,0,(long)local_a8._4_4_ << 4);
  }
  if (local_b0 != (void *)0x0) {
    operator_delete__(local_b0);
  }
  local_a8 = 0x3fffffff7fffffff;
  local_b0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_c0);
  FUN_0121c350(auStack_e0,lVar3,0,0x7fffffff);
                    /* try { // try from 00c17608 to 00c17613 has its CatchHandler @ 00c17a34 */
  FUN_0078413c(&local_d0,param_1);
  uStack_48 = 10;
  local_50 = "alpha2.idx";
                    /* try { // try from 00c17624 to 00c1762f has its CatchHandler @ 00c17a24 */
  FUN_00963450(auStack_e0,&local_50);
  local_130 = (undefined **)(local_128 + 4);
  local_128 = (undefined1  [8])((ulong)local_128 & 0xffffff0000000000);
  FUN_0121c688(&local_130,auStack_e0);
  uVar2 = local_c8;
  local_120 = local_d0;
  local_d0 = (void *)0x0;
  local_c8 = 0;
  local_60 = (char *)((long)&local_58 + 4);
  local_118 = (int)uVar2;
  iStack_114 = (int)(uVar2 >> 0x20);
  local_58 = 0;
                    /* try { // try from 00c17674 to 00c1767f has its CatchHandler @ 00c17a00 */
  FUN_010816cc(&local_130,&local_60,uVar2 & 0xffffffff);
  local_50 = "";
  if (local_60 != (char *)0x0) {
    local_50 = local_60;
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)local_58);
                    /* try { // try from 00c17698 to 00c1769f has its CatchHandler @ 00c179fc */
  FUN_012342e4(&local_50);
  FUN_0121c4d4(&local_60);
  if (local_118 != 0) {
    iVar1 = local_118 + -1;
    local_118 = iVar1;
    FUN_0121c4d4((void *)((long)local_120 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)local_118;
      local_118 = (int)(lVar4 + -1);
      FUN_0121c4d4((void *)((long)local_120 + (lVar4 + -1) * 0x10));
    }
  }
  if (iStack_114 != 0) {
    memset(local_120,0,(long)iStack_114 << 4);
  }
  if (local_120 != (void *)0x0) {
    operator_delete__(local_120);
  }
  local_118 = 0x7fffffff;
  iStack_114 = 0x3fffffff;
  local_120 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_130);
  if ((int)local_c8 != 0) {
    iVar1 = (int)local_c8 + -1;
    local_c8 = CONCAT44(local_c8._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_d0 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_c8;
      local_c8._4_4_ = (int)(local_c8 >> 0x20);
      local_c8 = CONCAT44(local_c8._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_d0 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_c8._4_4_ != 0) {
    memset(local_d0,0,(long)local_c8._4_4_ << 4);
  }
  if (local_d0 != (void *)0x0) {
    operator_delete__(local_d0);
  }
  local_c8 = 0x3fffffff7fffffff;
  local_d0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_e0);
  FUN_0121c350(auStack_100,lVar3,0,0x7fffffff);
                    /* try { // try from 00c177b4 to 00c177bf has its CatchHandler @ 00c179f0 */
  FUN_0078413c(&local_f0,param_1);
  uStack_48 = 9;
  local_50 = "alpha.idx";
                    /* try { // try from 00c177d0 to 00c177db has its CatchHandler @ 00c179e0 */
  FUN_00963450(auStack_100,&local_50);
  local_130 = (undefined **)(local_128 + 4);
  local_128 = (undefined1  [8])((ulong)local_128 & 0xffffff0000000000);
  FUN_0121c688(&local_130,auStack_100);
  uVar2 = local_e8;
  local_120 = local_f0;
  local_f0 = (void *)0x0;
  local_e8 = 0;
  local_60 = (char *)((long)&local_58 + 4);
  local_118 = (int)uVar2;
  iStack_114 = (int)(uVar2 >> 0x20);
  local_58 = 0;
                    /* try { // try from 00c17820 to 00c1782b has its CatchHandler @ 00c179bc */
  FUN_010816cc(&local_130,&local_60,uVar2 & 0xffffffff);
  local_50 = "";
  if (local_60 != (char *)0x0) {
    local_50 = local_60;
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)local_58);
                    /* try { // try from 00c17844 to 00c1784b has its CatchHandler @ 00c179b8 */
  FUN_012342e4(&local_50);
  FUN_0121c4d4(&local_60);
  if (local_118 != 0) {
    iVar1 = local_118 + -1;
    local_118 = iVar1;
    FUN_0121c4d4((void *)((long)local_120 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)local_118;
      local_118 = (int)(lVar4 + -1);
      FUN_0121c4d4((void *)((long)local_120 + (lVar4 + -1) * 0x10));
    }
  }
  if (iStack_114 != 0) {
    memset(local_120,0,(long)iStack_114 << 4);
  }
  if (local_120 != (void *)0x0) {
    operator_delete__(local_120);
  }
  local_118 = 0x7fffffff;
  iStack_114 = 0x3fffffff;
  local_120 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_130);
  if ((int)local_e8 != 0) {
    iVar1 = (int)local_e8 + -1;
    local_e8 = CONCAT44(local_e8._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_f0 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_e8;
      local_e8._4_4_ = (int)(local_e8 >> 0x20);
      local_e8 = CONCAT44(local_e8._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_f0 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_e8._4_4_ != 0) {
    memset(local_f0,0,(long)local_e8._4_4_ << 4);
  }
  if (local_f0 != (void *)0x0) {
    operator_delete__(local_f0);
  }
  local_e8 = 0x3fffffff7fffffff;
  local_f0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_100);
  uStack_110 = 0;
  local_120 = (void *)0x0;
  local_118 = 0;
  iStack_114 = 0;
  local_130 = &PTR_LAB_013de928;
  local_128 = (undefined1  [8])0x0;
  local_108 = (long *)&local_130;
                    /* try { // try from 00c17960 to 00c1796b has its CatchHandler @ 00c179a4 */
  FUN_01235848(lVar3,&local_130);
  if (local_108 != (long *)0x0) {
                    /* try { // try from 00c1797c to 00c17983 has its CatchHandler @ 00c179a0 */
    (**(code **)(*local_108 + 0x18))(local_108,&local_130);
  }
  return;
}

