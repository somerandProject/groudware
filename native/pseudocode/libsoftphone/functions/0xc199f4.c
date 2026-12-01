// rea decompile_all
// name: FUN_00c199f4
// address: 0xc199f4
// body: available
// range: 0xc199f4-0xc19b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c199f4(long param_1,undefined8 param_2,undefined8 *param_3)

{
  void *pvVar1;
  void *local_68;
  undefined8 local_60;
  void *local_58;
  undefined8 *local_50;
  int local_48;
  undefined8 *local_40;
  int local_38;
  
  FUN_0132b7a4();
  local_58 = (void *)*param_3;
  *param_3 = 0;
                    /* try { // try from 00c19a28 to 00c19a37 has its CatchHandler @ 00c19b20 */
  FUN_009ad7a4(param_1 + 0xd0,param_2,&local_58);
  pvVar1 = local_58;
  if (local_58 != (void *)0x0) {
    FUN_0121c4d4((long)local_58 + 0x10);
    FUN_009af034(pvVar1);
    operator_delete(pvVar1);
  }
  local_58 = (void *)0xffffffffffffffff;
                    /* try { // try from 00c19a60 to 00c19a6b has its CatchHandler @ 00c19b18 */
  FUN_00c1bee8(param_1,param_2);
  if (0x20 < *(int *)(param_1 + 0xd8)) {
    local_50 = *(undefined8 **)(param_1 + 0xc0);
    local_48 = *(int *)(param_1 + 200);
    local_60 = *local_50;
    local_40 = local_50 + 1;
    local_38 = local_48 + -1;
    FUN_009b6134(&local_50,&local_40);
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
                    /* try { // try from 00c19ab8 to 00c19ac7 has its CatchHandler @ 00c19b0c */
    FUN_00c1bfe8(&local_68,param_1 + 0xd0,&local_60);
    if (local_68 != (void *)0x0) {
      FUN_0121c4d4((long)local_68 + 0x10);
      FUN_009af034(local_68);
      operator_delete(local_68);
    }
    local_68 = (void *)0xffffffffffffffff;
  }
                    /* try { // try from 00c19af0 to 00c19af7 has its CatchHandler @ 00c19b14 */
  FUN_0132b91c(param_1);
  return;
}

