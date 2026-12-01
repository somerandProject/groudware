// rea decompile_all
// name: FUN_00939a3c
// address: 0x939a3c
// body: available
// range: 0x939a3c-0x939ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00939a3c(undefined8 param_1,long param_2,undefined8 *param_3,undefined4 param_4,long param_5)

{
  undefined4 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  long *local_38;
  
  plVar2 = operator_new(0x60);
  local_60 = *param_3;
  uVar5 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  plVar3 = *(long **)(param_5 + 0x28);
  local_78 = (long *)0x0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  local_70 = local_60;
  local_68 = uVar5;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00939ab0 to 00939ab7 has its CatchHandler @ 00939bb8 */
    local_78 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_a0);
  }
  plVar2[2] = param_2;
  *plVar2 = (long)&PTR_LAB_013ce248;
  plVar2[3] = 0;
  plVar2[4] = 0;
  DAT_01459ec0 = DAT_01459ec0 + 1;
  local_58 = (undefined4)uVar5;
  *(int *)(plVar2 + 1) = DAT_01459ec0;
                    /* try { // try from 00939af4 to 00939aff has its CatchHandler @ 00939bec */
  FUN_00852c8c(plVar2 + 3,&local_60);
  plVar2[7] = 0;
  plVar2[6] = 0;
  *(undefined4 *)(plVar2 + 5) = param_4;
  plVar2[9] = 0;
  plVar2[8] = 0;
  *(undefined8 *)((long)plVar2 + 0x4f) = 0;
  plVar2[0xb] = 0;
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00939b2c to 00939b2f has its CatchHandler @ 00939ba8 */
    lVar4 = (**(code **)(*local_78 + 8))();
    plVar2[0xb] = lVar4;
    if (local_78 != (long *)0x0) {
                    /* try { // try from 00939b48 to 00939b4f has its CatchHandler @ 00939ba4 */
      (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
      local_78 = (long *)0x0;
    }
  }
  FUN_00852bdc(&local_70);
                    /* try { // try from 00939b60 to 00939b6b has its CatchHandler @ 00939bc0 */
  local_38 = plVar2;
  uVar1 = FUN_00939868(param_1,&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  return uVar1;
}

