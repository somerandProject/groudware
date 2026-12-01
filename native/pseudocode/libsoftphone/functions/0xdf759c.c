// rea decompile_all
// name: FUN_00df759c
// address: 0xdf759c
// body: available
// range: 0xdf759c-0xdf776f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df759c(long *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  long *plVar5;
  long *plVar6;
  undefined8 in_x7;
  uint uVar7;
  int iVar8;
  long lVar9;
  void *local_60;
  undefined4 *local_58;
  undefined4 local_50;
  undefined1 auStack_48 [16];
  void *local_38;
  long *local_30;
  undefined4 local_28;
  
  lVar9 = *param_1;
  local_30 = (long *)0x278b22;
  local_28 = 8;
  FUN_0121c414(auStack_48,&local_30);
  uVar3 = *(uint *)(lVar9 + 0x914);
  iVar1 = (*(int *)(lVar9 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar9 + 0x910) + 1, *(int *)(lVar9 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(lVar9 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar9 + (long)iVar8 * 8 + 0x918) = "newRequest";
  *(uint *)(lVar9 + 0x914) = uVar7 + 1;
                    /* try { // try from 00df7658 to 00df766b has its CatchHandler @ 00df7794 */
  FUN_00e12e44(&local_38,lVar9,lVar9 + 0x330,auStack_48,0);
  FUN_0121c4d4(auStack_48);
  local_58 = &DAT_002bc31a;
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    local_58 = (undefined4 *)param_1[3];
  }
  local_50 = (undefined4)param_1[4];
                    /* try { // try from 00df7698 to 00df76a3 has its CatchHandler @ 00df7780 */
  FUN_00df870c(param_1,local_38,&local_58);
  local_60 = local_38;
  local_38 = (void *)0x0;
                    /* try { // try from 00df76b4 to 00df76e7 has its CatchHandler @ 00df7770 */
  FUN_00df8f6c(&local_30,*param_1,&local_60,param_1,&LAB_00df9070,0,&LAB_00df9084,0,in_x7,
               &LAB_00df9bac,0);
  plVar5 = local_30;
  local_30 = (long *)0x0;
  plVar6 = (long *)param_1[0x17];
  param_1[0x17] = (long)plVar5;
  if (((plVar6 != plVar5) && (plVar6 != (long *)0x0)) &&
     ((**(code **)(*plVar6 + 8))(), local_30 != (long *)0x0)) {
    (**(code **)(*local_30 + 8))();
  }
  pvVar4 = local_60;
  local_30 = (long *)0xffffffffffffffff;
  if (local_60 != (void *)0x0) {
    FUN_0122c6f4(local_60);
    operator_delete(pvVar4);
  }
  pvVar4 = local_38;
  local_60 = (void *)0xffffffffffffffff;
  if (local_38 != (void *)0x0) {
    FUN_0122c6f4(local_38);
    operator_delete(pvVar4);
  }
  return;
}

