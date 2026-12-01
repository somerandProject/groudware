// rea decompile_all
// name: FUN_00b22774
// address: 0xb22774
// body: available
// range: 0xb22774-0xb228d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b22774(undefined8 *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_44;
  
  local_58 = 0;
  uStack_50 = 0;
  param_1[4] = &PTR_LAB_013d9b28;
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_013d9ab0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = &PTR_LAB_013d9af0;
  local_44 = param_2;
                    /* try { // try from 00b227c0 to 00b227c7 has its CatchHandler @ 00b2294c */
  puVar1 = operator_new(0x58);
  puVar1[1] = 0x100000001;
  *puVar1 = &PTR_LAB_013d9b88;
  puVar4 = puVar1 + 2;
  puVar1[3] = 0;
  *puVar4 = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  *(undefined8 *)((long)puVar1 + 0x4f) = 0;
                    /* try { // try from 00b227f8 to 00b2280b has its CatchHandler @ 00b2293c */
  FUN_00b26b64(puVar4,&local_58,&local_44,param_3);
  param_1[7] = puVar4;
  param_1[8] = puVar1;
  FUN_006772d4(&local_58);
                    /* try { // try from 00b2281c to 00b22827 has its CatchHandler @ 00b2292c */
  FUN_00b229e4(&local_58,param_1 + 7);
  param_1[9] = local_58;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = local_44;
  param_1[0xc] = *param_3;
  param_1[0xd] = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  *(undefined8 *)((long)param_1 + 0x8f) = 0;
  param_1[0x13] = 0;
  plVar2 = (long *)param_3[7];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00b22874 to 00b2287b has its CatchHandler @ 00b228e8 */
    uVar3 = (**(code **)(*plVar2 + 0x10))(plVar2,param_1 + 0xe);
    param_1[0x13] = uVar3;
    param_3[7] = 0;
  }
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  *(undefined8 *)((long)param_1 + 0xbf) = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  if ((long *)param_3[0xd] != (long *)0x0) {
                    /* try { // try from 00b228ac to 00b228af has its CatchHandler @ 00b228d8 */
    uVar3 = (**(code **)(*(long *)param_3[0xd] + 0x10))();
    param_1[0x19] = uVar3;
    param_3[0xd] = 0;
  }
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  return;
}

