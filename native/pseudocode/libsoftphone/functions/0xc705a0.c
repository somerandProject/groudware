// rea decompile_all
// name: FUN_00c705a0
// address: 0xc705a0
// body: available
// range: 0xc705a0-0xc7068b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c705a0(undefined8 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined **local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined1 *local_38;
  char *local_30;
  undefined4 local_28;
  
  if (((DAT_0146a990 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0146a990), iVar2 != 0)) {
    uStack_40 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_41 = 0;
    local_30 = "installation";
    local_60 = &PTR_LAB_013e1ec8;
    uStack_58 = 0;
    local_28 = 0xc;
                    /* try { // try from 00c70640 to 00c70653 has its CatchHandler @ 00c7068c */
    local_38 = (undefined1 *)&local_60;
    FUN_00c70094(&DAT_0146a980,&local_30,&local_60);
    FUN_00c70564(&local_60);
    __cxa_atexit(FUN_00658b84,&DAT_0146a980,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_0146a990);
  }
  puVar1 = &DAT_002bc31a;
  if (DAT_0146a980 != (undefined4 *)0x0) {
    puVar1 = DAT_0146a980;
  }
  *(undefined4 *)(param_1 + 1) = DAT_0146a988;
  *param_1 = puVar1;
  return;
}

