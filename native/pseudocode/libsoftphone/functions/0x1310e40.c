// rea decompile_all
// name: FUN_01310e40
// address: 0x1310e40
// body: available
// range: 0x1310e40-0x1310f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_01310e40(long param_1)

{
  pthread_t pVar1;
  long *plVar2;
  pthread_t __th;
  undefined8 *puVar3;
  undefined **local_78;
  long lStack_70;
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined3 uStack_54;
  undefined ***local_50;
  pthread_t local_48;
  long *local_28;
  
  local_58 = 0;
  uStack_54 = 0;
  local_50 = &local_78;
  local_78 = &PTR_LAB_013ff320;
  local_68 = &LAB_01311f88;
  uStack_60 = 0;
  lStack_70 = param_1;
                    /* try { // try from 01310e84 to 01310e8b has its CatchHandler @ 01310fac */
  plVar2 = operator_new(0x38);
  plVar2[6] = 0;
  *plVar2 = (long)&PTR_LAB_013fefe0;
  puVar3 = (undefined8 *)((long)plVar2 + 0xfU & 0xfffffffffffffff8);
  plVar2[2] = 0;
  plVar2[1] = 0;
  plVar2[4] = 0;
  plVar2[3] = 0;
  *(undefined8 *)((long)plVar2 + 0x27) = 0;
  *puVar3 = &PTR_LAB_013ff320;
  puVar3[1] = param_1;
  puVar3[2] = &LAB_01311f88;
  puVar3[3] = 0;
  (*(code *)local_78[4])(&local_78);
  plVar2[6] = (long)puVar3;
  local_50 = (undefined ***)0x0;
                    /* try { // try from 01310edc to 01310ee7 has its CatchHandler @ 01310f84 */
  local_28 = plVar2;
  FUN_0132bc68(&local_48,&local_28);
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 8))();
  }
  pVar1 = local_48;
  local_48 = 0;
  __th = *(pthread_t *)(param_1 + 8);
  *(pthread_t *)(param_1 + 8) = pVar1;
  if ((__th != pVar1) && (__th != 0)) {
                    /* try { // try from 01310f18 to 01310f1b has its CatchHandler @ 01310f70 */
    pthread_detach(__th);
    if (local_48 != 0) {
                    /* try { // try from 01310f24 to 01310f27 has its CatchHandler @ 01310f6c */
      pthread_detach(local_48);
    }
  }
  local_48 = 0;
  if (local_50 != (undefined ***)0x0) {
                    /* try { // try from 01310f3c to 01310f43 has its CatchHandler @ 01310f80 */
    (**(code **)((long)*local_50 + 0x18))(local_50,&local_78);
  }
  return *(long *)(param_1 + 8) != 0;
}

