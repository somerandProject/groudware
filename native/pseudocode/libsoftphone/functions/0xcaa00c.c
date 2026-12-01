// rea decompile_all
// name: FUN_00caa00c
// address: 0xcaa00c
// body: available
// range: 0xcaa00c-0xcaa0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00caa00c(undefined8 *param_1,undefined8 param_2)

{
  int *piVar1;
  undefined8 uVar2;
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined8 local_40;
  undefined8 uStack_38;
  char *local_30;
  undefined4 local_28;
  
  piVar1 = (int *)*param_1;
  if (*piVar1 != 3) {
    if (*piVar1 == 1) {
      FUN_0109ef70(piVar1 + 0x7e);
    }
    *piVar1 = 3;
    FUN_0109f05c(piVar1 + 0x72);
  }
  uVar2 = *(undefined8 *)(piVar1 + 0x6e);
  local_28 = 0x22;
  local_30 = "application/x-as-feature-event+xml";
  FUN_0121c414(auStack_60,&local_30);
  local_50 = local_44;
  local_48 = 0;
  local_44[0] = 0;
  FUN_0121c688(&local_50,auStack_60);
  local_40 = 0;
  uStack_38 = 0;
                    /* try { // try from 00caa098 to 00caa0ab has its CatchHandler @ 00caa100 */
  FUN_0122cb4c(&local_30,param_2,2,0);
                    /* try { // try from 00caa0ac to 00caa0bf has its CatchHandler @ 00caa0f0 */
  FUN_00e4cd78(uVar2,&local_50,&local_30);
  FUN_0121c4d4(&local_30);
  FUN_00805638(&local_40);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(auStack_60);
  return;
}

