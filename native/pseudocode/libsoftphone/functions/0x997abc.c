// rea decompile_all
// name: FUN_00997abc
// address: 0x997abc
// body: available
// range: 0x997abc-0x997b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00997abc(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  void *pvVar1;
  ulong uVar2;
  undefined1 auStack_58 [16];
  void *local_48;
  char *local_40;
  undefined4 local_38;
  
  pvVar1 = operator_new(8);
                    /* try { // try from 00997ae8 to 00997aeb has its CatchHandler @ 00997b9c */
  FUN_00997e18();
  local_48 = pvVar1;
                    /* try { // try from 00997af0 to 00997b0b has its CatchHandler @ 00997bb0 */
  FUN_00997548(pvVar1,param_3);
  uVar2 = FUN_009980b8(pvVar1,param_2,0);
  if ((uVar2 & 1) != 0) {
    local_38 = 0x10;
    local_40 = "return extProv()";
                    /* try { // try from 00997b24 to 00997b2f has its CatchHandler @ 00997b98 */
    FUN_0121c414(auStack_58,&local_40);
                    /* try { // try from 00997b30 to 00997b3f has its CatchHandler @ 00997b88 */
    uVar2 = FUN_009980b8(pvVar1,auStack_58,0);
    FUN_0121c4d4(auStack_58);
    if ((uVar2 & 1) != 0) {
                    /* try { // try from 00997b50 to 00997b5b has its CatchHandler @ 00997bb0 */
      FUN_009976ac(param_1,pvVar1);
      goto LAB_00997b64;
    }
  }
  *param_1 = 0;
LAB_00997b64:
  FUN_00998098(pvVar1);
  operator_delete(pvVar1);
  return;
}

