// rea decompile_all
// name: FUN_00e1f8f0
// address: 0xe1f8f0
// body: available
// range: 0xe1f8f0-0xe1fa6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e1f8f0(long param_1)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  undefined1 *local_50;
  undefined4 local_48;
  void *local_28;
  
  uVar4 = *(uint *)(param_1 + 0x914);
  iVar5 = (*(int *)(param_1 + 0x910) - uVar4) + 0x80;
  iVar8 = (int)uVar4 % 0x80;
  iVar3 = 0x80 - iVar8;
  if (iVar5 <= 0x80 - iVar8) {
    iVar3 = iVar5;
  }
  uVar7 = uVar4;
  if ((iVar3 == 0) &&
     (iVar5 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar5, iVar5 == 0x80)) {
    uVar7 = uVar4 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar7) {
      uVar4 = uVar7;
    }
    iVar8 = uVar7 - (uVar4 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x918) = "authMemberChanged";
  *(uint *)(param_1 + 0x914) = uVar7 + 1;
  if (*(int *)(param_1 + 0x88) == 2) {
    plVar1 = (long *)(param_1 + 0x340);
    local_50 = &DAT_002874cf;
    local_48 = 1;
    iVar5 = FUN_00e429dc(plVar1,&local_50);
    if ((iVar5 == *(int *)(param_1 + 0x348)) ||
       (*(long *)(*plVar1 + (long)iVar5 * 0x18 + 0x10) == 0)) {
      local_50 = &DAT_002874cf;
      local_48 = 1;
      pvVar6 = operator_new(0x30);
                    /* try { // try from 00e1f9fc to 00e1fa0b has its CatchHandler @ 00e1fa80 */
      FUN_00e44080(pvVar6,0,param_1 + 0x28,param_1 + 0x10);
                    /* try { // try from 00e1fa10 to 00e1fa1f has its CatchHandler @ 00e1fa6c */
      local_28 = pvVar6;
      FUN_00e334f4(plVar1,&local_50,&local_28);
      pvVar6 = local_28;
      if (local_28 != (void *)0x0) {
        lVar2 = (long)local_28 + 0x20;
        FUN_00e42b30(lVar2);
        FUN_00e42c2c(lVar2);
        FUN_0121c4d4((long)pvVar6 + 0x10);
        operator_delete(pvVar6);
      }
    }
  }
  return;
}

