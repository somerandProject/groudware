// rea decompile_all
// name: FUN_007fb634
// address: 0x7fb634
// body: available
// range: 0x7fb634-0x7fb753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_007fb634(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined **local_90;
  undefined8 *local_88;
  undefined **local_80;
  long local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined **local_60;
  long local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  
  puVar4 = (undefined4 *)*param_2;
  uVar1 = *param_1;
  uVar2 = param_1[1];
  local_68 = puVar4[-1];
  local_70 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_70 = puVar4;
  }
                    /* try { // try from 007fb674 to 007fb67f has its CatchHandler @ 007fb788 */
  uVar3 = FUN_012cc900(&local_70);
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_60 = &PTR_FUN_013a97c0;
                    /* try { // try from 007fb698 to 007fb6a7 has its CatchHandler @ 007fb774 */
  FUN_0126c7c8(&local_60,uVar3,&uStack_50,3);
  local_88 = &DAT_014a30c8;
  local_60 = &PTR_FUN_013a9c00;
  local_78 = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_80 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_60);
  local_90 = &PTR_LAB_013a9be0;
                    /* try { // try from 007fb710 to 007fb71f has its CatchHandler @ 007fb754 */
  FUN_0126e884(uVar2,uVar1,&local_90);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
  return param_1;
}

