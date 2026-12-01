// rea decompile_all
// name: FUN_00e267a8
// address: 0xe267a8
// body: available
// range: 0xe267a8-0xe26993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e267a8(long param_1,undefined8 param_2,long param_3,int *param_4)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  void *local_40;
  void *local_38;
  
  uVar4 = *(uint *)(param_1 + 0x914);
  iVar1 = (*(int *)(param_1 + 0x910) - uVar4) + 0x80;
  iVar9 = (int)uVar4 % 0x80;
  iVar3 = 0x80 - iVar9;
  if (iVar1 <= 0x80 - iVar9) {
    iVar3 = iVar1;
  }
  uVar8 = uVar4;
  if ((iVar3 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar8 = uVar4 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar8) {
      uVar4 = uVar8;
    }
    iVar9 = uVar8 - (uVar4 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar9 * 8 + 0x918) = "createAndWriteCancelRequestFor";
  *(uint *)(param_1 + 0x914) = uVar8 + 1;
  FUN_01133200(&local_38,param_1 + 0x598);
  if (local_38 == (void *)0x0) {
    return;
  }
  if (((*(int *)(param_3 + 8) != 0) || (*(int *)(param_3 + 0x18) != 0)) ||
     (*(int *)(param_3 + 0x28) != 0)) {
                    /* try { // try from 00e26878 to 00e2689b has its CatchHandler @ 00e26994 */
    FUN_00e21308(local_38,param_3);
  }
  if (*param_4 != 0 || param_4[4] != 0) {
    FUN_00e2234c(local_38,param_4);
  }
  local_40 = local_38;
  local_38 = (void *)0x0;
                    /* try { // try from 00e268a4 to 00e26947 has its CatchHandler @ 00e2699c */
  uVar7 = FUN_00e26678(param_1 + 0x598,&local_40);
  uVar4 = *(uint *)(param_1 + 0x508);
  plVar2 = (long *)(param_1 + 0x500);
  if ((int)uVar4 < 1) {
    uVar8 = 0;
    if (uVar4 != 0) goto LAB_00e26910;
  }
  else {
    uVar8 = 0;
    uVar10 = uVar4;
    do {
      uVar5 = uVar10 >> 1;
      if (*(ulong *)(*plVar2 + (long)(int)(uVar5 + uVar8) * 8) < uVar7) {
        uVar8 = uVar5 + uVar8 + 1;
        uVar5 = uVar10 + ~uVar5;
      }
      uVar10 = uVar5;
    } while (0 < (int)uVar5);
    if (uVar8 != uVar4) {
LAB_00e26910:
      if (*(ulong *)(*plVar2 + (long)(int)uVar8 * 8) == uVar7) goto LAB_00e26948;
    }
  }
  if ((int)uVar4 < *(int *)(param_1 + 0x50c)) {
    FUN_006b1b58(plVar2,uVar8,0,uVar7,1);
  }
  else {
    FUN_006b1ea4(plVar2,uVar8,0,uVar7,1);
  }
LAB_00e26948:
  pvVar6 = local_40;
  if (local_40 != (void *)0x0) {
    FUN_0122c6f4(local_40);
    operator_delete(pvVar6);
  }
  pvVar6 = local_38;
  local_40 = (void *)0xffffffffffffffff;
  if (local_38 != (void *)0x0) {
    FUN_0122c6f4(local_38);
    operator_delete(pvVar6);
  }
  return;
}

