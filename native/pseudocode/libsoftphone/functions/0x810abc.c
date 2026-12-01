// rea decompile_all
// name: FUN_00810abc
// address: 0x810abc
// body: available
// range: 0x810abc-0x810c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00810abc(undefined8 param_1,long *param_2,undefined8 *param_3,long *param_4,long *param_5)

{
  undefined **local_138;
  undefined **ppuStack_130;
  undefined **local_128;
  undefined8 local_120;
  undefined **local_118;
  long local_110;
  undefined **local_108 [7];
  undefined **local_d0;
  undefined8 uStack_c8;
  undefined **local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_98 [24];
  undefined **local_80;
  undefined8 local_78;
  undefined **local_70;
  undefined8 uStack_68;
  undefined **local_60;
  undefined8 uStack_58;
  undefined8 local_38;
  
  local_78 = 0;
  uStack_a8 = param_3[1];
  local_b0 = *param_3;
  local_80 = &PTR_FUN_013f7730;
  local_70 = &PTR_FUN_013f7730;
  uStack_68 = 0;
  local_60 = &PTR_FUN_013f7730;
  uStack_58 = 0;
  uStack_c8 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_b8 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  local_d0 = (undefined **)&DAT_013a97e0;
  if (local_b8 != 0) {
    *(int *)(local_b8 + 4) = *(int *)(local_b8 + 4) + 1;
  }
  local_c0 = &PTR_FUN_013a97c0;
                    /* try { // try from 00810b50 to 00810b6b has its CatchHandler @ 00810ca8 */
  FUN_006baa78(local_108,&PTR_PTR_013aadc0,param_4);
  local_108[0] = &PTR_LAB_013aad80;
  local_d0 = &PTR_LAB_013aada8;
  local_120 = *(undefined8 *)((long)param_5 + *(long *)(*param_5 + -0x18) + 8);
  local_110 = *(long *)((long)param_5 + *(long *)(*param_5 + -0x18) + 0x18);
  if (local_110 != 0) {
    *(int *)(local_110 + 4) = *(int *)(local_110 + 4) + 1;
  }
  local_118 = &PTR_FUN_013a97c0;
  local_138 = &PTR_LAB_013aece8;
  ppuStack_130 = &PTR_LAB_013aed18;
  local_128 = &PTR_LAB_013aed40;
                    /* try { // try from 00810bd4 to 00810bf3 has its CatchHandler @ 00810c80 */
  FUN_008159e8(&local_80,auStack_98,&local_b0,local_108,&local_138);
  local_128 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_118);
  local_d0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c0);
                    /* try { // try from 00810c1c to 00810c27 has its CatchHandler @ 00810c74 */
  FUN_0064f3cc((long)param_2 + *(long *)(*param_2 + -0x18),param_1,auStack_98);
  local_38 = 0;
  FUN_0064f074(auStack_98,&local_38,3);
  FUN_0126cb58(&local_60);
  FUN_0126cb58(&local_70);
  FUN_0126cb58(&local_80);
  return;
}

