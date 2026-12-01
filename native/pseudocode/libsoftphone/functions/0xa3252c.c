// rea decompile_all
// name: FUN_00a3252c
// address: 0xa3252c
// body: available
// range: 0xa3252c-0xa326d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00a3252c(long *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  char *pcVar10;
  char *local_60;
  int iStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  ulong local_38;
  
  uVar7 = (**(code **)(*param_1 + 0x88))();
  if ((uVar7 & 1) == 0) {
    iVar5 = *(int *)(param_1[2] + 0x30);
    if (iVar5 == 0) {
      local_60 = (char *)0x0;
    }
    else {
      pcVar10 = *(char **)(param_1[2] + 0x28);
      uStack_48 = CONCAT44(uStack_48._4_4_,iVar5);
      local_50 = "";
      if (pcVar10 != (char *)0x0) {
        local_50 = pcVar10;
      }
      FUN_0096c0d4(&local_60,&local_50);
    }
    pcVar10 = local_60;
    uStack_48 = 0xf;
    local_50 = "owningAccountId";
                    /* try { // try from 00a325ac to 00a325b3 has its CatchHandler @ 00a326dc */
    iVar5 = FUN_006b734c(local_60 + 0x38,&local_50);
    pcVar4 = local_60;
    puVar3 = &DAT_0145a300;
    if (iVar5 != *(int *)(pcVar10 + 0x40)) {
      puVar3 = (undefined4 *)(*(long *)(pcVar10 + 0x38) + (long)iVar5 * 0x28 + 0x10);
    }
    iVar5 = puVar3[4];
    if (local_60 != (char *)0x0) {
      if (*(int *)(local_60 + 100) == 2) {
                    /* try { // try from 00a32600 to 00a32607 has its CatchHandler @ 00a326d8 */
        FUN_0096bf10(local_60);
      }
      iVar1 = *(int *)(pcVar4 + 0x68);
      iVar2 = iVar1 + -1;
      *(int *)(pcVar4 + 0x68) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        FUN_0096cc04(pcVar4);
        operator_delete(pcVar4);
      }
    }
    if (iVar5 == 0) {
      uVar7 = 1;
      goto LAB_00a32630;
    }
  }
  uVar7 = 0x40;
LAB_00a32630:
  local_50 = "genericSmsMaxRecipientCount";
  uStack_48 = CONCAT44(uStack_48._4_4_,0x1b);
  uVar6 = FUN_0122bc3c(param_1 + 0x2d,&local_50,0xffffffff);
  if (((int)uVar6 < 0) || (lVar8 = *(long *)(param_1[0x2d] + (ulong)uVar6 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  pcVar10 = *(char **)(lVar8 + 8);
  local_60 = "";
  if (pcVar10 != (char *)0x0) {
    local_60 = pcVar10;
  }
  iStack_58 = *(int *)(pcVar10 + -4);
  local_38 = 0;
  uStack_48 = CONCAT44(uStack_54,iStack_58);
  local_50 = local_60;
  uVar9 = FUN_01051e1c(&local_38,0xffffffff80000000,0x7fffffff,&local_50,&local_60);
  if (((uVar9 & 1) != 0) && (iStack_58 == 0)) {
    uVar7 = local_38;
  }
  return uVar7 & 0xffffffff;
}

