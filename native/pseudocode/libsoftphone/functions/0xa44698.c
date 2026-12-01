// rea decompile_all
// name: FUN_00a44698
// address: 0xa44698
// body: available
// range: 0xa44698-0xa4490f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a44698(long *param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined4 local_188 [2];
  long *local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined3 uStack_164;
  undefined1 local_161;
  undefined4 local_160;
  undefined7 local_15c;
  undefined1 uStack_155;
  undefined7 uStack_154;
  undefined1 local_14d;
  undefined7 local_14c;
  undefined1 uStack_145;
  undefined7 uStack_144;
  undefined1 local_13d;
  long *local_138;
  long *local_130;
  undefined8 local_128;
  undefined7 uStack_120;
  undefined1 local_119;
  undefined7 uStack_118;
  undefined1 local_111;
  undefined4 local_110;
  undefined3 uStack_10c;
  undefined1 local_109;
  undefined7 local_108;
  undefined1 uStack_101;
  undefined7 uStack_100;
  undefined1 local_f9;
  undefined7 local_f8;
  undefined1 uStack_f1;
  undefined7 uStack_f0;
  undefined1 local_e9;
  undefined7 local_e8;
  undefined1 uStack_e1;
  undefined7 uStack_e0;
  undefined1 local_d9;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 *local_c8;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined2 uStack_bb;
  undefined1 uStack_b9;
  undefined7 uStack_b8;
  char local_b1;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined3 uStack_a8;
  undefined1 local_a5;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  
  local_111 = 1;
  local_f9 = 1;
  local_e9 = 1;
  local_d9 = 1;
  local_b1 = '\x01';
  local_a5 = 1;
  local_60 = local_54;
  uStack_10c = 0;
  local_50 = local_44;
  local_b0 = 0;
  uStack_ac = 0x1000000;
  uStack_a8 = 0x100;
  local_170 = *param_3;
  local_128 = 0;
  uStack_120 = 0;
  local_119 = 0;
  uStack_118 = 0;
  local_110 = 2;
  local_168 = *(undefined4 *)(param_3 + 1);
  local_108 = 0;
  uStack_101 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f1 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e1 = 0;
  uStack_e0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_bb = 0;
  uStack_b9 = 0;
  local_c8 = (undefined1 *)0x0;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_58 = 0;
  local_54[0] = 0;
  local_48 = 0;
  local_44[0] = 0;
  local_109 = 0;
                    /* try { // try from 00a44770 to 00a4477b has its CatchHandler @ 00a44918 */
  FUN_0121c414(local_188,&local_170);
  if (local_b1 == '\0') {
    FUN_0121cd54(&local_c8,local_188,0,0x7fffffff);
  }
  else {
    local_c8 = &uStack_bc;
    uStack_c0 = 0;
    uStack_bc = 0;
    FUN_0121c688(&local_c8,local_188);
    local_b1 = '\0';
  }
  FUN_0121c4d4(local_188);
  if (uStack_ac._3_1_ != '\0') {
    uStack_ac = uStack_ac & 0xffffff;
  }
  local_170 = 0x100000000000000;
  uStack_164 = 0;
  local_15c = 0;
  uStack_155 = 0;
  uStack_154 = 0;
  local_14d = 1;
  local_14c = 0;
  uStack_145 = 0;
  uStack_144 = 0;
  local_13d = 1;
  local_138 = (long *)0x0;
  local_130 = (long *)0x0;
  local_168 = 1;
  local_161 = 0;
  local_188[0] = 0;
  local_180 = (long *)0x0;
  local_178 = 0;
  local_160 = param_5;
  local_b0 = param_4;
                    /* try { // try from 00a4481c to 00a4483b has its CatchHandler @ 00a44920 */
  plVar3 = (long *)FUN_00bb8570();
  (**(code **)(*plVar3 + 0x10))(plVar3,local_188,&local_128,&local_170);
  if (((int)local_178 == 0) || (lVar4 = *local_180, lVar4 == 0)) {
    *param_1 = 0;
  }
  else {
    iVar1 = *(int *)(lVar4 + 0xa4);
    *param_1 = lVar4;
    *(int *)(lVar4 + 0xa4) = iVar1 + 1;
  }
  FUN_00777e34(&local_180);
  plVar3 = local_130;
  if (local_130 != (long *)0x0) {
    if ((int)local_130[0x14] - 1U < 2) {
                    /* try { // try from 00a44888 to 00a4488f has its CatchHandler @ 00a44914 */
      FUN_0096ea60(local_130);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = local_138;
  if (local_138 != (long *)0x0) {
    if ((int)local_138[0x14] - 1U < 2) {
                    /* try { // try from 00a448c8 to 00a448cf has its CatchHandler @ 00a44910 */
      FUN_0096ea60(local_138);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_006b0e70(&local_128);
  return;
}

