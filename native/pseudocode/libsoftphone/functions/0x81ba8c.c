// rea decompile_all
// name: FUN_0081ba8c
// address: 0x81ba8c
// body: available
// range: 0x81ba8c-0x81bc87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0081ba8c(undefined8 *param_1,long param_2,long *param_3,long *param_4,long *param_5)

{
  undefined8 uVar1;
  undefined8 local_138;
  long local_130;
  undefined **local_128;
  undefined **ppuStack_120;
  undefined **local_118;
  undefined8 local_110;
  undefined **local_108;
  long local_100;
  undefined **local_f8;
  undefined **ppuStack_f0;
  undefined **local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  long local_d0;
  undefined **local_c8;
  undefined **ppuStack_c0;
  undefined **local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  long local_a0;
  undefined1 auStack_98 [24];
  undefined **local_80;
  undefined8 local_78;
  undefined **local_70;
  undefined8 uStack_68;
  undefined **local_60;
  undefined8 uStack_58;
  
  local_78 = 0;
  local_80 = &PTR_FUN_013f7730;
  local_70 = &PTR_FUN_013f7730;
  uStack_68 = 0;
  local_60 = &PTR_FUN_013f7730;
  uStack_58 = 0;
  local_b0 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_a0 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if (local_a0 != 0) {
    *(int *)(local_a0 + 4) = *(int *)(local_a0 + 4) + 1;
  }
  local_c8 = &PTR_LAB_013a9b88;
  ppuStack_c0 = &PTR_LAB_013a9bb8;
  local_a8 = &PTR_FUN_013a97c0;
  local_b8 = &PTR_LAB_013a9be0;
  local_e0 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_d0 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (local_d0 != 0) {
    *(int *)(local_d0 + 4) = *(int *)(local_d0 + 4) + 1;
  }
  local_f8 = &PTR_LAB_013a9b88;
  ppuStack_f0 = &PTR_LAB_013a9bb8;
  local_d8 = &PTR_FUN_013a97c0;
  local_e8 = &PTR_LAB_013a9be0;
  local_110 = *(undefined8 *)((long)param_5 + *(long *)(*param_5 + -0x18) + 8);
  local_100 = *(long *)((long)param_5 + *(long *)(*param_5 + -0x18) + 0x18);
  if (local_100 != 0) {
    *(int *)(local_100 + 4) = *(int *)(local_100 + 4) + 1;
  }
  local_128 = &PTR_LAB_013a9b88;
  ppuStack_120 = &PTR_LAB_013a9bb8;
  local_108 = &PTR_FUN_013a97c0;
  local_118 = &PTR_LAB_013a9be0;
                    /* try { // try from 0081bba4 to 0081bbc7 has its CatchHandler @ 0081bc90 */
  FUN_0081cb34(&local_80,auStack_98,&local_c8,&local_f8,&local_128);
  local_118 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_108);
  local_e8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_d8);
  local_b8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a8);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 0081bbfc to 0081bc0f has its CatchHandler @ 0081bc88 */
  FUN_00653204(&local_138,uVar1,param_2,auStack_98);
  *param_1 = &DAT_013a97e0;
  param_1[1] = uVar1;
  param_1[3] = local_130;
  if (local_130 != 0) {
    *(int *)(local_130 + 4) = *(int *)(local_130 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_138);
  local_138 = 0;
  FUN_0064f074(auStack_98,&local_138,3);
  FUN_0126cb58(&local_60);
  FUN_0126cb58(&local_70);
  FUN_0126cb58(&local_80);
  return;
}

