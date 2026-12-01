// rea decompile_all
// name: FUN_00a59420
// address: 0xa59420
// body: available
// range: 0xa59420-0xa595e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a59420(double param_1,long *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 auStack_138 [16];
  undefined8 local_128;
  undefined7 uStack_120;
  undefined1 local_119;
  undefined7 uStack_118;
  char local_111;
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
  char local_d9;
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
  undefined7 uStack_ac;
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
  undefined8 local_40;
  undefined4 local_38;
  
  local_111 = '\x01';
  local_109 = 1;
  local_f9 = 1;
  local_e9 = 1;
  local_d9 = '\x01';
  local_b1 = '\x01';
  local_a5 = 1;
  local_60 = local_54;
  local_b0 = 0;
  uStack_ac = 0x10001000000;
  local_38 = *(undefined4 *)(param_3 + 1);
  local_50 = local_44;
  local_128 = 0;
  uStack_120 = 0;
  local_119 = 0;
  uStack_118 = 0;
  local_40 = *param_3;
  local_110 = 0;
  uStack_10c = 0;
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
                    /* try { // try from 00a594ec to 00a594f7 has its CatchHandler @ 00a595e4 */
  FUN_0121c414(auStack_138,&local_40);
  if (local_b1 == '\0') {
    FUN_0121cd54(&local_c8,auStack_138,0,0x7fffffff);
  }
  else {
    local_c8 = &uStack_bc;
    uStack_c0 = 0;
    uStack_bc = 0;
    FUN_0121c688(&local_c8,auStack_138);
    local_b1 = '\0';
  }
  FUN_0121c4d4(auStack_138);
  if (local_111 == '\0') {
    FUN_0121cbc8(&local_128,*param_2,0,0x7fffffff);
  }
  else {
                    /* try { // try from 00a5954c to 00a595c3 has its CatchHandler @ 00a595e8 */
    FUN_0121c350(&local_128,*param_2,0,0x7fffffff);
    local_111 = '\0';
  }
  local_e8 = SUB87(param_1 + 0.001,0);
  uStack_e1 = (undefined1)((ulong)(param_1 + 0.001) >> 0x38);
  if (local_d9 != '\0') {
    local_d9 = '\0';
  }
  plVar1 = (long *)FUN_00bb8570();
  (**(code **)(*plVar1 + 0xa0))(plVar1,&local_128);
  if (*(long *)(*param_2 + 0x20) == 0) {
    plVar1 = (long *)FUN_00bb8570();
    (**(code **)(*plVar1 + 0x80))(plVar1,*param_2);
  }
  FUN_006b0e70(&local_128);
  return;
}

