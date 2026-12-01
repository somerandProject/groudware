// rea decompile_all
// name: FUN_00ba4914
// address: 0xba4914
// body: available
// range: 0xba4914-0xba4d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba4914(long param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  undefined4 *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  void *local_98;
  int local_90;
  int local_8c;
  void *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  lVar4 = *(long *)(param_1 + 0x118);
  local_a0 = *(undefined8 *)(lVar4 + 0x80);
  FUN_00bb9e30(&local_98,lVar4 + 0x88);
                    /* try { // try from 00ba4958 to 00ba495f has its CatchHandler @ 00ba4d8c */
  FUN_00bba218(&local_88,lVar4 + 0x98);
  local_68 = *(undefined8 *)(lVar4 + 0xb8);
  uStack_70 = *(undefined8 *)(lVar4 + 0xb0);
  local_78 = *(undefined8 *)(lVar4 + 0xa8);
                    /* try { // try from 00ba4984 to 00ba49bb has its CatchHandler @ 00ba4db8 */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x2080) + 0x18))
            (&local_50,*(long *)(param_1 + 0x130) + 0x2080);
  uVar3 = FUN_009cbc30(&local_50);
  local_78 = CONCAT44(uVar3,(undefined4)local_78);
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x20d0) + 0x18))
            (&local_50,*(long *)(param_1 + 0x130) + 0x20d0);
  uVar3 = FUN_009cbc30(&local_50);
  uStack_70 = CONCAT44(uVar3,(undefined4)uStack_70);
                    /* try { // try from 00ba49d4 to 00ba49ff has its CatchHandler @ 00ba4db4 */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 8000) + 0x18))
            (&local_60,*(long *)(param_1 + 0x130) + 8000);
  local_48 = local_58;
  local_50 = local_60;
  local_60 = 0;
  local_58 = 0;
  FUN_0121c414(&local_c0,&local_50);
  local_b0 = &DAT_002bc31a;
  if (local_c0 != (undefined4 *)0x0) {
    local_b0 = local_c0;
  }
  local_a8 = local_b8;
                    /* try { // try from 00ba4a34 to 00ba4a5f has its CatchHandler @ 00ba4da4 */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x1f90) + 0x18))
            (&local_60,*(long *)(param_1 + 0x130) + 0x1f90);
  local_48 = local_58;
  local_50 = local_60;
  local_60 = 0;
  local_58 = 0;
  FUN_0121c414(&local_e0,&local_50);
  local_d0 = &DAT_002bc31a;
  if (local_e0 != (undefined4 *)0x0) {
    local_d0 = local_e0;
  }
  local_c8 = local_d8;
                    /* try { // try from 00ba4a80 to 00ba4a8b has its CatchHandler @ 00ba4d7c */
  FUN_00bb3328(&local_b0,&local_d0,&local_98);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_c0);
                    /* try { // try from 00ba4ab0 to 00ba4adb has its CatchHandler @ 00ba4da0 */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x1fe0) + 0x18))
            (&local_60,*(long *)(param_1 + 0x130) + 0x1fe0);
  local_48 = local_58;
  local_50 = local_60;
  local_60 = 0;
  local_58 = 0;
  FUN_0121c414(&local_c0,&local_50);
  local_f0 = &DAT_002bc31a;
  if (local_c0 != (undefined4 *)0x0) {
    local_f0 = local_c0;
  }
  local_e8 = local_b8;
                    /* try { // try from 00ba4b08 to 00ba4b33 has its CatchHandler @ 00ba4d9c */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x2030) + 0x18))
            (&local_60,*(long *)(param_1 + 0x130) + 0x2030);
  local_48 = local_58;
  local_50 = local_60;
  local_60 = 0;
  local_58 = 0;
  FUN_0121c414(&local_e0,&local_50);
  local_100 = &DAT_002bc31a;
  if (local_e0 != (undefined4 *)0x0) {
    local_100 = local_e0;
  }
  local_f8 = local_d8;
                    /* try { // try from 00ba4b54 to 00ba4b5f has its CatchHandler @ 00ba4d78 */
  FUN_009fb830(&local_f0,&local_100,&local_88);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_c0);
                    /* try { // try from 00ba4b84 to 00ba4baf has its CatchHandler @ 00ba4d98 */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x2120) + 0x18))
            (&local_60,*(long *)(param_1 + 0x130) + 0x2120);
  local_48 = local_58;
  local_50 = local_60;
  local_60 = 0;
  local_58 = 0;
  FUN_0121c414(&local_c0,&local_50);
  local_110 = &DAT_002bc31a;
  if (local_c0 != (undefined4 *)0x0) {
    local_110 = local_c0;
  }
  local_108 = local_b8;
                    /* try { // try from 00ba4bc8 to 00ba4bd7 has its CatchHandler @ 00ba4d74 */
  uVar2 = FUN_00b6e8c8(&local_110,&DAT_003194e4);
  local_a0._0_4_ = CONCAT22(uVar2,(undefined2)local_a0);
  FUN_0121c4d4(&local_c0);
                    /* try { // try from 00ba4bf8 to 00ba4c23 has its CatchHandler @ 00ba4d94 */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x2170) + 0x18))
            (&local_60,*(long *)(param_1 + 0x130) + 0x2170);
  local_48 = local_58;
  local_50 = local_60;
  local_60 = 0;
  local_58 = 0;
  FUN_0121c414(&local_c0,&local_50);
  local_120 = &DAT_002bc31a;
  if (local_c0 != (undefined4 *)0x0) {
    local_120 = local_c0;
  }
  local_118 = local_b8;
                    /* try { // try from 00ba4c3c to 00ba4c4b has its CatchHandler @ 00ba4d70 */
  uVar2 = FUN_00b6e8c8(&local_120,&DAT_003194e8);
  local_a0 = CONCAT26(uVar2,(undefined6)local_a0);
  FUN_0121c4d4(&local_c0);
                    /* try { // try from 00ba4c5c to 00ba4c63 has its CatchHandler @ 00ba4db8 */
  FUN_010a9f2c(*(undefined8 *)(param_1 + 0x118),&local_a0);
  if ((int)local_80 != 0) {
    iVar1 = (int)local_80 + -1;
    local_80 = CONCAT44(local_80._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_88 + (long)iVar1 * 0x18));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_80;
      local_80._4_4_ = (int)((ulong)local_80 >> 0x20);
      local_80 = CONCAT44(local_80._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_88 + (lVar4 + -1) * 0x18));
    }
  }
  if (local_80._4_4_ != 0) {
    memset(local_88,0,(long)local_80._4_4_ * 0x18);
  }
  if (local_88 != (void *)0x0) {
    operator_delete__(local_88);
  }
  local_88 = (void *)0xffffffffffffffff;
  local_80 = 0x3fffffff7fffffff;
  if (local_90 != 0) {
    iVar1 = local_90 + -1;
    local_90 = iVar1;
    FUN_0121c4d4((void *)((long)local_98 + (long)iVar1 * 0x18));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)local_90;
      local_90 = (int)(lVar4 + -1);
      FUN_0121c4d4((void *)((long)local_98 + (lVar4 + -1) * 0x18));
    }
  }
  if (local_8c != 0) {
    memset(local_98,0,(long)local_8c * 0x18);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  return;
}

