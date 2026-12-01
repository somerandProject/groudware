// rea decompile_all
// name: FUN_00e7f474
// address: 0xe7f474
// body: available
// range: 0xe7f474-0xe7f6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7f474(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined **local_60;
  long lStack_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  long *local_18;
  
  local_38 = (long *)&local_60;
  uVar9 = *(undefined8 *)(param_1 + 0x88);
  uStack_3c = 0;
  local_60 = &PTR_LAB_013e96b8;
  uStack_40 = 0;
  local_50 = FUN_00e7f474;
  uStack_48 = 0;
  lStack_58 = param_1;
                    /* try { // try from 00e7f4b8 to 00e7f4bf has its CatchHandler @ 00e7f708 */
  plVar2 = operator_new(0x48);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  plVar2[8] = 0;
  *plVar2 = (long)&PTR_LAB_013ccaa8;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  *(undefined8 *)((long)plVar2 + 0x37) = 0;
  if (local_38 != (long *)0x0) {
                    /* try { // try from 00e7f50c to 00e7f50f has its CatchHandler @ 00e7f6cc */
    lVar3 = (**(code **)(*local_38 + 0x10))();
    plVar2[8] = lVar3;
  }
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar2[2] = 0x10cc0000002e;
                    /* try { // try from 00e7f52c to 00e7f537 has its CatchHandler @ 00e7f6dc */
  local_18 = plVar2;
  FUN_00dd668c(uVar9,&local_18);
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 8))();
  }
  lVar3 = *(long *)(param_1 + 0x88);
  uVar4 = *(uint *)(lVar3 + 0x6bc);
  iVar5 = (*(int *)(lVar3 + 0x6b8) - uVar4) + 0x80;
  iVar8 = (int)uVar4 % 0x80;
  iVar1 = 0x80 - iVar8;
  if (iVar5 <= 0x80 - iVar8) {
    iVar1 = iVar5;
  }
  local_18 = (long *)0xffffffffffffffff;
  uVar6 = uVar4;
  if ((iVar1 == 0) &&
     (iVar5 = *(int *)(lVar3 + 0x6b8) + 1, *(int *)(lVar3 + 0x6b8) = iVar5, iVar5 == 0x80)) {
    uVar6 = uVar4 - 0x80;
    *(undefined4 *)(lVar3 + 0x6b8) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar6) {
      uVar4 = uVar6;
    }
    iVar8 = uVar6 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar3 + (long)iVar8 * 8 + 0x6c0) = "state";
  *(uint *)(lVar3 + 0x6bc) = uVar6 + 1;
  switch(*(undefined4 *)(lVar3 + 0x100)) {
  case 0:
    iVar5 = *(int *)(param_1 + 0x288);
    if (iVar5 == 0) {
      return;
    }
    uVar7 = 9;
    break;
  case 1:
    uVar4 = *(uint *)(param_1 + 0x288);
    if (uVar4 < 2) {
LAB_00e7f650:
      if (uVar4 == 1) {
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x28c) = 9;
      if (uVar4 != 4) {
        *(undefined4 *)(param_1 + 0x288) = 4;
        FUN_00e7d210(param_1);
        FUN_0109f05c(param_1 + 0x290);
        uVar4 = *(uint *)(param_1 + 0x288);
        goto LAB_00e7f650;
      }
    }
    uVar7 = 1;
    goto LAB_00e7f6a4;
  case 2:
    FUN_00e7f7ec(param_1);
    return;
  case 3:
    *(undefined4 *)(param_1 + 0x28c) = 0;
    if (*(int *)(param_1 + 0x288) == 4) {
      return;
    }
    goto LAB_00e7f6a0;
  case 4:
    iVar5 = *(int *)(param_1 + 0x288);
    uVar7 = 1;
    break;
  case 5:
  case 6:
    iVar5 = *(int *)(param_1 + 0x288);
    uVar7 = 2;
    break;
  case 7:
    iVar5 = *(int *)(param_1 + 0x288);
    uVar7 = 8;
    break;
  default:
    goto switchD_00e7f5f8_default;
  }
  *(undefined4 *)(param_1 + 0x28c) = uVar7;
  if (iVar5 != 4) {
LAB_00e7f6a0:
    uVar7 = 4;
LAB_00e7f6a4:
    *(undefined4 *)(param_1 + 0x288) = uVar7;
    FUN_00e7d210(param_1);
    FUN_0109f05c(param_1 + 0x290);
  }
switchD_00e7f5f8_default:
  return;
}

