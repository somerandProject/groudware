// rea decompile_all
// name: FUN_00e9c5e4
// address: 0xe9c5e4
// body: available
// range: 0xe9c5e4-0xe9c72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9c5e4(undefined8 *param_1)

{
  int iVar1;
  ulong uVar2;
  undefined8 *local_60;
  undefined4 local_58;
  undefined **local_50;
  undefined8 *puStack_48;
  code *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  local_58 = 0x200;
  local_60 = param_1 + 10;
  iVar1 = FUN_010b9800(*param_1,&local_60);
  if (iVar1 == 0) {
    uStack_2c = 0;
    uStack_30 = 0;
    local_50 = &PTR_LAB_013e9c48;
    local_28 = &local_50;
    local_40 = FUN_00e9c5e4;
    uStack_38 = 0;
                    /* try { // try from 00e9c6c4 to 00e9c6cb has its CatchHandler @ 00e9c73c */
    puStack_48 = param_1;
    FUN_010b952c(*param_1,&local_50);
    if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00e9c6dc to 00e9c6e3 has its CatchHandler @ 00e9c734 */
      (*(code *)(*local_28)[3])(local_28,&local_50);
    }
  }
  else {
    uVar2 = FUN_01226cec(param_1 + 0x4a,param_1 + 10,iVar1,0);
    if ((*(int *)(param_1 + 0x56) == 0) && (*(char *)(param_1 + 0x60) != '\0')) {
      *(undefined1 *)((long)param_1 + 0x11) = 1;
    }
    if ((uVar2 & 1) == 0) {
      *(undefined1 *)((long)param_1 + 0x11) = 1;
    }
    else {
      uStack_2c = 0;
      uStack_30 = 0;
      local_50 = &PTR_LAB_013e9c48;
      local_28 = &local_50;
      local_40 = FUN_00e9c5e4;
      uStack_38 = 0;
                    /* try { // try from 00e9c674 to 00e9c67b has its CatchHandler @ 00e9c738 */
      puStack_48 = param_1;
      FUN_010b952c(*param_1,&local_50);
      if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00e9c68c to 00e9c693 has its CatchHandler @ 00e9c730 */
        (*(code *)(*local_28)[3])(local_28,&local_50);
      }
    }
    if (*(int *)((long)param_1 + 0x2cc) == *(int *)(param_1 + 0x59)) {
      if (*(char *)((long)param_1 + 0x11) == '\0') {
        return;
      }
      if (*(char *)(param_1 + 0x60) == '\0') {
        return;
      }
      param_1 = param_1 + 6;
    }
    else {
      param_1 = param_1 + 3;
    }
    FUN_0109f05c(param_1);
  }
  return;
}

