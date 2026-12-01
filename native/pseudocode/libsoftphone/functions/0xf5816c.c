// rea decompile_all
// name: FUN_00f5816c
// address: 0xf5816c
// body: available
// range: 0xf5816c-0xf58307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf58304 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5816c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,byte param_4)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined1 auStack_a8 [120];
  
  param_1[8] = param_2;
  param_1[9] = param_3;
  param_1[1] = &PTR_LAB_013ecbc0;
  *param_1 = &PTR_FUN_013ecb70;
  param_1[0xb] = 0xffffffffffffffff;
                    /* try { // try from 00f581ac to 00f581b3 has its CatchHandler @ 00f58330 */
  pvVar3 = operator_new(0x40);
                    /* try { // try from 00f581b8 to 00f581bb has its CatchHandler @ 00f58320 */
  FUN_00f5b228();
  param_1[2] = pvVar3;
  *(byte *)(param_1 + 4) = param_4 & 1;
                    /* try { // try from 00f581c8 to 00f581cf has its CatchHandler @ 00f58330 */
  pvVar3 = operator_new(0x28);
                    /* try { // try from 00f581d4 to 00f581d7 has its CatchHandler @ 00f5831c */
  FUN_00f5b778();
  param_1[3] = pvVar3;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xf) = 1;
  *(undefined1 *)((long)param_1 + 0x21) = 0;
                    /* try { // try from 00f581fc to 00f582af has its CatchHandler @ 00f58334 */
  iVar1 = FUN_00f74e24(param_1[8]);
  if (iVar1 < 0) {
    *(int *)((long)param_1 + 0x34) = iVar1;
    if (iVar1 < -3) {
                    /* try { // try from 00f582c0 to 00f582d3 has its CatchHandler @ 00f58318 */
      FUN_00f7c230(auStack_a8,0x1e,L"Unknown format version: %d");
      uVar4 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f582e0 to 00f582ef has its CatchHandler @ 00f58308 */
      FUN_00f1a370(uVar4,0x10,auStack_a8,0);
                    /* try { // try from 00f582f0 to 00f58307 has its CatchHandler @ 00f58318 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar4,&PTR_PTR_013deb18,FUN_00f1a418);
    }
    uVar4 = FUN_00f74f04(param_1[8]);
    param_1[10] = uVar4;
    if (*(int *)((long)param_1 + 0x34) == -1) {
      if (*(char *)(param_1 + 4) == '\0') {
        uVar2 = FUN_00f74e24(param_1[8]);
        *(undefined4 *)(param_1 + 0xe) = uVar2;
        uVar2 = FUN_00f74e24(param_1[8]);
        *(undefined4 *)(param_1 + 7) = uVar2;
      }
      *(undefined4 *)((long)param_1 + 0x74) = 0x7fffffff;
    }
    else {
      uVar2 = FUN_00f74e24(param_1[8]);
      *(undefined4 *)(param_1 + 0xe) = uVar2;
      uVar2 = FUN_00f74e24(param_1[8]);
      *(undefined4 *)((long)param_1 + 0x74) = uVar2;
      if (*(int *)((long)param_1 + 0x34) == -3) {
        uVar2 = FUN_00f74e24(param_1[8]);
        *(undefined4 *)(param_1 + 0xf) = uVar2;
      }
    }
  }
  else {
    *(undefined4 *)((long)param_1 + 0x34) = 0;
    param_1[10] = (long)iVar1;
    param_1[0xe] = 0x7fffffff00000080;
  }
  return;
}

