// rea decompile_all
// name: FUN_012c3664
// address: 0x12c3664
// body: available
// range: 0x12c3664-0x12c38a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012c3664(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined **local_170;
  long local_168;
  undefined **local_160;
  undefined8 local_158;
  undefined7 uStack_150;
  undefined1 local_149;
  undefined7 uStack_148;
  undefined1 local_141;
  undefined **local_140;
  undefined8 *local_138;
  undefined **local_130;
  long local_128;
  undefined **local_120;
  undefined8 local_118;
  undefined7 uStack_110;
  undefined1 local_109;
  undefined7 uStack_108;
  undefined1 local_101;
  undefined **local_100;
  undefined8 *local_f8;
  undefined **local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined **local_c8;
  undefined **local_c0;
  undefined8 *local_b8;
  undefined **local_b0;
  long local_a8;
  undefined1 auStack_a0 [16];
  undefined **local_90;
  undefined8 uStack_88;
  undefined **local_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [8];
  long local_68;
  
  local_168 = *(long *)(param_2 + 0x58);
  if (local_168 != 0) {
    *(int *)(local_168 + 4) = *(int *)(local_168 + 4) + 1;
  }
  local_b8 = &DAT_014a1030;
  uStack_d8 = param_3[1];
  local_e0 = *param_3;
  local_170 = &PTR_FUN_013a97c0;
  local_90 = &PTR_FUN_013f7730;
  uStack_88 = 0;
  local_80 = &PTR_FUN_013f7730;
  uStack_78 = 0;
  if (local_168 != 0) {
    *(int *)(local_168 + 4) = *(int *)(local_168 + 4) + 1;
  }
  local_b0 = &PTR_FUN_013a97c0;
  local_c8 = &PTR_LAB_013b0430;
  local_c0 = &PTR_LAB_013b0458;
                    /* try { // try from 012c370c to 012c3723 has its CatchHandler @ 012c38b4 */
  local_a8 = local_168;
  FUN_012c4ad4(&local_90,auStack_a0,&local_c8,&local_e0);
  local_c0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_b0);
                    /* try { // try from 012c3738 to 012c374b has its CatchHandler @ 012c38a8 */
  FUN_0064e4d8(auStack_70,&DAT_014a1b98,auStack_a0);
  local_e8 = local_68;
  local_f8 = &DAT_014a1a48;
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
  }
  local_118 = 0;
  uStack_110 = 0;
  local_109 = 0;
  uStack_108 = 0;
  local_101 = 1;
  local_120 = &PTR_LAB_013fbe38;
  local_f0 = &PTR_FUN_013a97c0;
  local_100 = &PTR_LAB_013fbe60;
  FUN_0126cb58(auStack_70);
  local_138 = &DAT_014a1a48;
  local_128 = local_68;
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
  }
  local_158 = 0;
  uStack_150 = 0;
  local_149 = 0;
  uStack_148 = 0;
  local_141 = 1;
  local_160 = &PTR_LAB_013fbe38;
  local_130 = &PTR_FUN_013a97c0;
  local_140 = &PTR_LAB_013fbe60;
  FUN_012c2f94(&local_120,&PTR_PTR_013fbe78);
  local_100 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_f0);
  local_120 = (undefined **)0x0;
  FUN_0064f074(auStack_a0,&local_120,2);
  FUN_0126cb58(&local_80);
  FUN_0126cb58(&local_90);
  param_1[4] = &DAT_013a97e0;
  param_1[5] = &DAT_014a1a48;
  param_1[7] = local_68;
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
  }
  param_1[6] = &PTR_FUN_013a97c0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = &PTR_FUN_013fbda0;
  *param_1 = &PTR_FUN_013fbd78;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  *(undefined1 *)((long)param_1 + 0x1f) = 1;
  FUN_012c2f94(&local_160,&PTR_PTR_013fbe78);
  local_140 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_130);
  FUN_0126cb58(&local_170);
  return;
}

