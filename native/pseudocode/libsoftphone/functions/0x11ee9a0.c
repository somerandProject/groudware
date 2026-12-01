// rea decompile_all
// name: FUN_011ee9a0
// address: 0x11ee9a0
// body: available
// range: 0x11ee9a0-0x11eea87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011ee9a0(long param_1,undefined1 *param_2)

{
  int iVar1;
  void *__s;
  undefined1 auStack_68 [8];
  undefined4 local_60;
  void *local_58;
  undefined1 local_50;
  undefined1 *local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  FUN_0107ccd8();
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
                    /* try { // try from 011ee9cc to 011ee9d7 has its CatchHandler @ 011eeaac */
  FUN_0107ccd8(auStack_68);
  local_60 = 0;
  local_58 = (void *)0x0;
  if (auStack_68 != param_2) {
    local_48 = auStack_68;
    local_50 = 0;
                    /* try { // try from 011ee9f4 to 011ee9ff has its CatchHandler @ 011eea8c */
    FUN_011eeac8(param_2,auStack_68);
    local_40 = local_58;
    local_38 = local_60;
                    /* try { // try from 011eea10 to 011eea1b has its CatchHandler @ 011eea88 */
    FUN_0107cea8(auStack_68,&local_40);
  }
                    /* try { // try from 011eea1c to 011eea27 has its CatchHandler @ 011eea9c */
  FUN_0107d284(param_1,auStack_68);
  iVar1 = *(int *)(param_1 + 8);
  __s = *(void **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = local_60;
  *(void **)(param_1 + 0x10) = local_58;
  local_58 = __s;
  if (iVar1 != 0) {
    memset(__s,0,(long)iVar1);
  }
  local_60 = 0x7fffffff;
  if (local_58 != (void *)0x0) {
    operator_delete__(local_58);
  }
  local_58 = (void *)0xffffffffffffffff;
  FUN_0107cde0(auStack_68);
  return;
}

