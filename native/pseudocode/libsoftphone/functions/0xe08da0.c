// rea decompile_all
// name: FUN_00e08da0
// address: 0xe08da0
// body: available
// range: 0xe08da0-0xe08e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e08da0(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  char *local_50;
  undefined4 local_48;
  long local_28;
  
  *(undefined4 *)(param_1 + 1) = 0;
  local_50 = "1";
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  *(undefined4 *)(param_1 + 3) = 0;
  local_48 = 1;
                    /* try { // try from 00e08df8 to 00e08e03 has its CatchHandler @ 00e08ebc */
  FUN_0121c414(param_1 + 4,&local_50);
  local_48 = 0xc;
  local_50 = "Contact-List";
                    /* try { // try from 00e08e18 to 00e08e1f has its CatchHandler @ 00e08eac */
  local_28 = FUN_0121b4a8(&local_50);
                    /* try { // try from 00e08e28 to 00e08e33 has its CatchHandler @ 00e08e78 */
  FUN_0122c578(param_1 + 6,&local_28);
  if (*(int *)(local_28 + -4) != 0) {
    pvVar2 = (void *)(local_28 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar2);
    if (iVar1 == 1) {
      operator_delete__(pvVar2);
    }
  }
  return;
}

