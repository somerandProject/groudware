// rea decompile_all
// name: FUN_007cee40
// address: 0x7cee40
// body: available
// range: 0x7cee40-0x7cef2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007cee40(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  undefined1 auStack_78 [40];
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  
                    /* try { // try from 007cee58 to 007cee5f has its CatchHandler @ 007cef68 */
  FUN_007d113c(auStack_78);
                    /* try { // try from 007cee60 to 007cee67 has its CatchHandler @ 007cef44 */
  lVar1 = FUN_012a15a4(auStack_78);
  lVar1 = *(long *)(lVar1 + 0x128);
                    /* try { // try from 007cee70 to 007cee77 has its CatchHandler @ 007cef40 */
  FUN_00674d90(&local_98,param_1 + 8);
  plVar2 = (long *)(lVar1 + 0x60);
  local_88 = &DAT_002bc31a;
  if (local_98 != (undefined4 *)0x0) {
    local_88 = local_98;
  }
  local_80 = local_90;
                    /* try { // try from 007ceea4 to 007ceeab has its CatchHandler @ 007cef2c */
  plVar2 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2,&local_88);
  FUN_0121c4d4(&local_98);
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
  if (plVar2 != (long *)0x0) {
    local_a0 = (undefined4)plVar2[6];
    local_a8 = &DAT_002bc31a;
    if ((undefined4 *)plVar2[5] != (undefined4 *)0x0) {
      local_a8 = (undefined4 *)plVar2[5];
    }
                    /* try { // try from 007ceef4 to 007cef17 has its CatchHandler @ 007cef6c */
    (**(code **)(*plVar2 + 0x20))(plVar2,&local_a8);
    if ((char)plVar2[7] != '\0') {
      FUN_00bad8bc(DAT_014693a0);
    }
  }
  return;
}

