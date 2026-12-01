// rea decompile_all
// name: FUN_00c3ee44
// address: 0xc3ee44
// body: available
// range: 0xc3ee44-0xc3ef4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c3ee44(undefined8 *param_1,undefined8 param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  undefined **local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  long *local_28;
  undefined8 *local_8;
  
  *param_1 = &PTR_LAB_013df908;
  param_1[1] = param_2;
  lVar4 = (**(code **)(*DAT_014693a0 + 0x358))();
  local_40 = 0;
  uStack_38 = 0;
  local_31 = 0;
  uStack_30 = 0;
  local_28 = (long *)&local_50;
  uVar2 = *(uint *)(lVar4 + 0x10);
  plVar1 = (long *)(lVar4 + 8);
  local_50 = &PTR_LAB_013df958;
  puStack_48 = param_1;
  uVar5 = 0;
  local_8 = param_1;
  if (0 < (int)uVar2) {
    uVar6 = uVar2;
    do {
      uVar3 = uVar6 >> 1;
      if (*(undefined8 **)(*plVar1 + (long)(int)(uVar3 + uVar5) * 0x38) < param_1) {
        uVar5 = uVar3 + uVar5 + 1;
        uVar3 = uVar6 + ~uVar3;
      }
      uVar6 = uVar3;
    } while (0 < (int)uVar3);
  }
                    /* try { // try from 00c3ef0c to 00c3ef17 has its CatchHandler @ 00c3ef50 */
  if (((uVar5 != uVar2) && (*(undefined8 **)(*plVar1 + (long)(int)uVar5 * 0x38) == param_1)) ||
     (FUN_007ee408(plVar1,&local_8,&local_50), local_28 != (long *)0x0)) {
                    /* try { // try from 00c3ef30 to 00c3ef37 has its CatchHandler @ 00c3ef4c */
    (**(code **)(*local_28 + 0x18))(local_28,&local_50);
  }
  return;
}

