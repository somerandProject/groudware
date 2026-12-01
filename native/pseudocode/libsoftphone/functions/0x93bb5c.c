// rea decompile_all
// name: FUN_0093bb5c
// address: 0x93bb5c
// body: available
// range: 0x93bb5c-0x93bd0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0093bb5c(undefined8 param_1,undefined8 *param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  void *local_60;
  int local_58;
  int local_54;
  undefined8 local_50;
  undefined4 local_48;
  
  plVar3 = operator_new(0x60);
  uVar6 = *param_2;
  uVar2 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 0093bb98 to 0093bba3 has its CatchHandler @ 0093be08 */
  FUN_006abc64(&local_60,param_3);
  plVar4 = *(long **)(param_4 + 0x28);
  uStack_70 = 0;
  local_68 = (long *)0x0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_71 = 0;
  uStack_80 = 0;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 0093bbc4 to 0093bbcb has its CatchHandler @ 0093bd24 */
    local_68 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_90);
  }
  *plVar3 = (long)&PTR_LAB_013ce888;
  DAT_01459ec0 = DAT_01459ec0 + 1;
  *(int *)(plVar3 + 1) = DAT_01459ec0;
                    /* try { // try from 0093bbfc to 0093bc07 has its CatchHandler @ 0093bd68 */
  local_50 = uVar6;
  local_48 = uVar2;
  FUN_0121c414(plVar3 + 2,&local_50);
                    /* try { // try from 0093bc0c to 0093bc17 has its CatchHandler @ 0093bd58 */
  FUN_006abc64(plVar3 + 4,&local_60);
  plVar3[7] = 0;
  plVar3[6] = 0;
  *(undefined8 *)((long)plVar3 + 0x4f) = 0;
  plVar3[9] = 0;
  plVar3[8] = 0;
  plVar3[0xb] = 0;
  if (local_68 != (long *)0x0) {
                    /* try { // try from 0093bc40 to 0093bc43 has its CatchHandler @ 0093bd14 */
    lVar5 = (**(code **)(*local_68 + 8))();
    plVar3[0xb] = lVar5;
    if (local_68 != (long *)0x0) {
                    /* try { // try from 0093bc5c to 0093bc63 has its CatchHandler @ 0093bd10 */
      (**(code **)(*local_68 + 0x18))(local_68,&local_90);
      local_68 = (long *)0x0;
    }
  }
  if (local_58 != 0) {
    iVar1 = local_58 + -1;
    local_58 = iVar1;
    FUN_0121c4d4((void *)((long)local_60 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar5 = (long)local_58;
      local_58 = (int)(lVar5 + -1);
      FUN_0121c4d4((void *)((long)local_60 + (lVar5 + -1) * 0x10));
    }
  }
  if (local_54 != 0) {
    memset(local_60,0,(long)local_54 << 4);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
                    /* try { // try from 0093bcd0 to 0093bcdb has its CatchHandler @ 0093bd2c */
  local_98 = plVar3;
  uVar2 = FUN_00939868(param_1,&local_98);
  if (local_98 != (long *)0x0) {
    (**(code **)(*local_98 + 8))();
  }
  return uVar2;
}

