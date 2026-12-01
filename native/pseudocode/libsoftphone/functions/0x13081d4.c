// rea decompile_all
// name: FUN_013081d4
// address: 0x13081d4
// body: available
// range: 0x13081d4-0x13082f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013081d4(undefined8 param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  pthread_t local_38;
  long *local_18;
  
  plVar1 = *(long **)(param_2 + 0x28);
  uStack_50 = 0;
  local_48 = (long *)0x0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_51 = 0;
  uStack_60 = 0;
  if (plVar1 != (long *)0x0) {
    local_48 = (long *)(**(code **)(*plVar1 + 0x10))(plVar1,&local_70);
    *(undefined8 *)(param_2 + 0x28) = 0;
  }
                    /* try { // try from 0130822c to 01308233 has its CatchHandler @ 01308348 */
  plVar1 = local_48;
  local_18 = operator_new(0x38);
  local_18[6] = 0;
  local_18[2] = 0;
  local_18[1] = 0;
  *local_18 = (long)&PTR_LAB_013fefe0;
  local_18[4] = 0;
  local_18[3] = 0;
  *(undefined8 *)((long)local_18 + 0x27) = 0;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 01308268 to 0130826f has its CatchHandler @ 01308300 */
    lVar2 = (**(code **)(*plVar1 + 0x10))(plVar1);
    local_18[6] = lVar2;
    local_48 = (long *)0x0;
  }
                    /* try { // try from 0130827c to 01308287 has its CatchHandler @ 01308320 */
  FUN_0132bc68(&local_38,&local_18);
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 8))();
  }
                    /* try { // try from 0130829c to 013082b7 has its CatchHandler @ 01308310 */
  FUN_011816dc(param_1,&local_38,"/builds/master/acrobits/ali/src/ali_process.h",0x860000002d);
  if (local_38 != 0) {
                    /* try { // try from 013082c0 to 013082c3 has its CatchHandler @ 013082fc */
    pthread_detach(local_38);
  }
  local_38 = 0;
  if (local_48 != (long *)0x0) {
                    /* try { // try from 013082d8 to 013082df has its CatchHandler @ 013082f8 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
  }
  return;
}

