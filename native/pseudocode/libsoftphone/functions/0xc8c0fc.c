// rea decompile_all
// name: FUN_00c8c0fc
// address: 0xc8c0fc
// body: available
// range: 0xc8c0fc-0xc8c25f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c8c0fc(undefined8 *param_1,long param_2)

{
  long *plVar1;
  bool bVar2;
  undefined8 uVar3;
  long *plVar4;
  long *local_70;
  int local_68;
  undefined **local_60;
  undefined8 *puStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  *param_1 = &PTR_FUN_013e2bf8;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x24) = 0;
  param_1[3] = (undefined1 *)((long)param_1 + 0x24);
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[5] = 60000;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  bVar2 = false;
  *(undefined8 *)((long)param_1 + 0x5f) = 0;
  param_1[0xd] = 0;
  local_68 = *(int *)(param_2 + 0x7e8);
  plVar4 = *(long **)(param_2 + 0x7e0);
  if (7 < local_68) {
    plVar1 = (long *)&DAT_002bc31a;
    if (plVar4 != (long *)0x0) {
      plVar1 = plVar4;
    }
    bVar2 = *plVar1 == 0x2f2f3a7370747468;
  }
  local_70 = (long *)&DAT_002bc31a;
  if (plVar4 != (long *)0x0) {
    local_70 = plVar4;
  }
                    /* try { // try from 00c8c1bc to 00c8c1cf has its CatchHandler @ 00c8c274 */
  FUN_00bb0fc4(&local_60,DAT_014693a0,bVar2,1,&local_70,param_2,0);
  FUN_0121cd54(param_1 + 3,&local_60,0,0x7fffffff);
  FUN_0121c4d4(&local_60);
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013e2c48;
  local_50 = &LAB_00c8c290;
  uStack_48 = 0;
                    /* try { // try from 00c8c218 to 00c8c22b has its CatchHandler @ 00c8c264 */
  puStack_58 = param_1;
  local_38 = &local_60;
  uVar3 = FUN_00904750(&local_60,param_1[5],2,param_1,0);
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00c8c240 to 00c8c247 has its CatchHandler @ 00c8c260 */
    (*(code *)(*local_38)[3])(local_38,&local_60);
  }
  param_1[6] = uVar3;
  return;
}

