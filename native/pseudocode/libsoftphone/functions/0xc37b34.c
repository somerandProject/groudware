// rea decompile_all
// name: FUN_00c37b34
// address: 0xc37b34
// body: available
// range: 0xc37b34-0xc37cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c37b34(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined8 local_38;
  
  *param_1 = &PTR_FUN_013df128;
  local_60 = param_1;
                    /* try { // try from 00c37b6c to 00c37b87 has its CatchHandler @ 00c37cf0 */
  FUN_0092284c(DAT_014693a0 + 0x4b8,&local_60);
  local_60 = param_1;
  FUN_00c3a604(DAT_014693a0 + 0x4c8,&local_60);
  lVar3 = DAT_014693a0;
  uStack_40 = 0;
  local_38 = 0;
  plVar4 = *(long **)(DAT_014693a0 + 0x540);
  uStack_58 = 0;
  local_60 = (undefined8 *)0x0;
  uStack_48 = 0;
  local_41 = 0;
  uStack_50 = 0;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 00c37bb0 to 00c37bb3 has its CatchHandler @ 00c37ce0 */
    (**(code **)(*plVar4 + 0x18))(plVar4,DAT_014693a0 + 0x518);
    *(undefined8 *)(lVar3 + 0x540) = 0;
  }
                    /* try { // try from 00c37bc0 to 00c37bc7 has its CatchHandler @ 00c37cf0 */
  FUN_0090afac(DAT_014693a0 + 0x358,param_1);
  lVar3 = DAT_014693a0;
  uStack_40 = 0;
  local_38 = 0;
  plVar4 = *(long **)(DAT_014693a0 + 0x510);
  uStack_58 = 0;
  local_60 = (undefined8 *)0x0;
  uStack_48 = 0;
  local_41 = 0;
  uStack_50 = 0;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 00c37bf0 to 00c37bf3 has its CatchHandler @ 00c37cdc */
    (**(code **)(*plVar4 + 0x18))(plVar4,DAT_014693a0 + 0x4e8);
    *(undefined8 *)(lVar3 + 0x510) = 0;
  }
  local_60 = param_1;
                    /* try { // try from 00c37c04 to 00c37c9f has its CatchHandler @ 00c37cf0 */
  FUN_00c3a718(DAT_014693a0 + 0x4d8,&local_60);
  FUN_009096d0(DAT_014693a0 + 0x358,param_1);
  uVar1 = *(uint *)(DAT_014693a0 + 0x990);
  plVar4 = (long *)(DAT_014693a0 + 0x988);
  uVar5 = 0;
  if (0 < (int)uVar1) {
    uVar6 = uVar1;
    do {
      uVar2 = uVar6 >> 1;
      if (*(undefined8 **)(*plVar4 + (long)(int)(uVar2 + uVar5) * 0x38) < param_1) {
        uVar5 = uVar2 + uVar5 + 1;
        uVar2 = uVar6 + ~uVar2;
      }
      uVar6 = uVar2;
    } while (0 < (int)uVar2);
  }
  local_60 = param_1;
  if ((uVar5 != uVar1) && (*(undefined8 **)(*plVar4 + (long)(int)uVar5 * 0x38) == param_1)) {
    FUN_007eed4c(plVar4,&local_60);
  }
  FUN_0130ace0(param_1);
  *param_1 = &PTR_FUN_013df2a0;
  if ((long *)param_1[1] != (long *)0x0) {
    (**(code **)(*(long *)param_1[1] + 8))();
  }
  param_1[1] = 0xffffffffffffffff;
  return;
}

