// rea decompile_all
// name: FUN_010908cc
// address: 0x10908cc
// body: available
// range: 0x10908cc-0x1090a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_010908cc(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  void *pvVar4;
  long *plVar5;
  void *local_60;
  void *local_58;
  pthread_mutex_t *local_50;
  long *local_48;
  
  FUN_0132b0e0(&local_50,&DAT_0148bb48);
  iVar2 = *(int *)(param_1 + 0xd);
  iVar1 = *(int *)((long)param_1 + 0x6c);
  pvVar4 = (void *)param_1[0xe];
  if (pvVar4 != (void *)0x0) {
    param_1[0xe] = 0;
                    /* try { // try from 01090914 to 0109091f has its CatchHandler @ 01090a80 */
    local_58 = pvVar4;
    FUN_01090ab0(param_1 + 0xb,&local_58);
    pvVar4 = local_58;
    if (local_58 != (void *)0x0) {
      FUN_0121c4d4((long)local_58 + 0x60);
      FUN_00805638((long)pvVar4 + 0x50);
      FUN_0121c4d4((long)pvVar4 + 0x40);
      FUN_0121c4d4((long)pvVar4 + 0x10);
      FUN_0121c4d4(pvVar4);
      operator_delete(pvVar4);
    }
    local_58 = (void *)0xffffffffffffffff;
  }
  local_60 = (void *)*param_2;
  *param_2 = 0;
                    /* try { // try from 0109096c to 01090977 has its CatchHandler @ 01090a90 */
  FUN_01090ab0(param_1 + 0xb,&local_60);
  pvVar4 = local_60;
  if (local_60 != (void *)0x0) {
    FUN_0121c4d4((long)local_60 + 0x60);
    FUN_00805638((long)pvVar4 + 0x50);
    FUN_0121c4d4((long)pvVar4 + 0x40);
    FUN_0121c4d4((long)pvVar4 + 0x10);
    FUN_0121c4d4(pvVar4);
    operator_delete(pvVar4);
  }
  local_60 = (void *)0xffffffffffffffff;
  if (iVar1 == iVar2) {
    plVar5 = (long *)*param_1;
                    /* try { // try from 010909c4 to 010909cb has its CatchHandler @ 01090a78 */
    plVar3 = operator_new(0x20);
    *plVar3 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar3 + 1);
    *plVar3 = (long)&PTR_LAB_013f2c10;
    plVar3[1] = (long)"/builds/master/acrobits/ali/src/ali_incident.cpp";
    plVar3[2] = 0x29600000030;
    plVar3[3] = (long)&LAB_01090c34;
                    /* try { // try from 01090a18 to 01090a23 has its CatchHandler @ 01090a58 */
    local_48 = plVar3;
    (**(code **)(*plVar5 + 0x10))(plVar5,&local_48);
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
  }
                    /* try { // try from 01090a3c to 01090a3f has its CatchHandler @ 01090a8c */
  iVar2 = pthread_mutex_unlock(local_50);
  return iVar2;
}

