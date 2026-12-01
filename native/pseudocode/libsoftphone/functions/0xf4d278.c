// rea decompile_all
// name: FUN_00f4d278
// address: 0xf4d278
// body: available
// range: 0xf4d278-0xf4d447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf4d444 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_00f4d278(long param_1,int param_2)

{
  ulong uVar1;
  void *pvVar2;
  byte bVar3;
  ulong *puVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  byte local_a0 [8];
  ulong local_98;
  void *local_90;
  byte local_88 [16];
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  
  if (*(long *)(param_1 + 0x48) == 0) {
    if (*(char *)(param_1 + 0x30) == '\0') {
      bVar3 = 0;
      goto LAB_00f4d3f8;
    }
  }
  else {
    if (*(ulong *)(param_1 + 0x50) <= (ulong)(long)param_2) {
      uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f4d41c to 00f4d42f has its CatchHandler @ 00f4d448 */
      FUN_00f1a31c(uVar5,4,"vector subscript out of range",0);
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
    }
    lVar6 = *(long *)(*(long *)(param_1 + 0x48) + (long)param_2 * 8);
    if (lVar6 != 0) {
      return lVar6 != -1;
    }
  }
  plVar7 = *(long **)(param_1 + 0x28);
  FUN_00f1c8c0(local_88,&DAT_002b8410);
  uVar1 = (ulong)(*(byte *)(param_1 + 8) >> 1);
  lVar6 = param_1 + 9;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 0x10);
    lVar6 = *(long *)(param_1 + 0x18);
  }
                    /* try { // try from 00f4d2f8 to 00f4d303 has its CatchHandler @ 00f4d4e8 */
  puVar4 = (ulong *)FUN_00f22828(local_88,0,lVar6,uVar1);
  local_60 = (void *)puVar4[2];
  uStack_68 = puVar4[1];
  local_70 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00f4d31c to 00f4d32b has its CatchHandler @ 00f4d4bc */
  FUN_00f7d464(local_a0,param_2);
  uVar1 = (ulong)(local_a0[0] >> 1);
  pvVar2 = (void *)((ulong)local_a0 | 1);
  if ((local_a0[0] & 1) != 0) {
    uVar1 = local_98;
    pvVar2 = local_90;
  }
                    /* try { // try from 00f4d348 to 00f4d34f has its CatchHandler @ 00f4d49c */
  puVar4 = (ulong *)FUN_00f1cf34(&local_70,pvVar2,uVar1);
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  pvVar2 = (void *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    pvVar2 = local_40;
  }
                    /* try { // try from 00f4d388 to 00f4d38f has its CatchHandler @ 00f4d45c */
  bVar3 = (**(code **)(*plVar7 + 0x20))(plVar7,pvVar2);
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
LAB_00f4d3f8:
  return (bool)(bVar3 & 1);
}

