// rea decompile_all
// name: FUN_00dbe32c
// address: 0xdbe32c
// body: available
// range: 0xdbe32c-0xdbe3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dbe32c(long param_1)

{
  pthread_t pVar1;
  uint uVar2;
  pthread_t __th;
  undefined8 uVar3;
  long *local_30;
  undefined4 local_28;
  pthread_t local_8;
  
  local_30 = (long *)0x282af9;
  local_28 = 0x12;
  FUN_00c30fe4(&local_30);
  FUN_013a0a00(1,param_1);
  local_30 = operator_new(0x18);
  local_30[2] = param_1;
  *local_30 = (long)&PTR_LAB_013e7280;
  local_30[1] = (long)&LAB_00dbe42c;
                    /* try { // try from 00dbe38c to 00dbe397 has its CatchHandler @ 00dbe408 */
  FUN_0132bc68(&local_8,&local_30);
  if (local_30 != (long *)0x0) {
    (**(code **)(*local_30 + 8))();
  }
  pVar1 = local_8;
  local_8 = 0;
  __th = *(pthread_t *)(param_1 + 0x120);
  *(pthread_t *)(param_1 + 0x120) = pVar1;
  if ((__th != pVar1) && (__th != 0)) {
                    /* try { // try from 00dbe3c8 to 00dbe3cb has its CatchHandler @ 00dbe3f4 */
    pthread_detach(__th);
    __th = 0;
    if (local_8 != 0) {
                    /* try { // try from 00dbe3d4 to 00dbe3d7 has its CatchHandler @ 00dbe3f0 */
      uVar2 = pthread_detach(local_8);
      __th = (pthread_t)uVar2;
    }
  }
  uVar3 = FUN_012374b4(__th);
  *(undefined8 *)(param_1 + 0xb0) = uVar3;
  return;
}

