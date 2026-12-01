// rea decompile_all
// name: FUN_00e981b8
// address: 0xe981b8
// body: available
// range: 0xe981b8-0xe983df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e981b8(long param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  bVar2 = false;
  if (((param_2 & 1) != 0) && (*(int *)(param_1 + 0x94) != 0)) {
    bVar2 = *(long *)(param_1 + 0xb0) != 0;
  }
  *(undefined4 *)(param_1 + 0x4e8) = 0;
  **(undefined1 **)(param_1 + 0x4e0) = 0;
  *(undefined4 *)(param_1 + 0x4f8) = 0;
  **(undefined1 **)(param_1 + 0x4f0) = 0;
  *(undefined4 *)(param_1 + 0x508) = 0;
  **(undefined1 **)(param_1 + 0x500) = 0;
  iVar1 = *(int *)(param_1 + 0x4d8);
  while (iVar1 != 0) {
    lVar4 = *(long *)(param_1 + 0x4d0);
    lVar6 = (long)iVar1 + -1;
    lVar8 = lVar4 + lVar6 * 0x18;
    plVar3 = *(long **)(lVar8 + 0x10);
    *(undefined8 *)(lVar8 + 0x10) = 0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
      lVar4 = *(long *)(param_1 + 0x4d0);
      lVar6 = (long)*(int *)(param_1 + 0x4d8) + -1;
    }
    *(int *)(param_1 + 0x4d8) = (int)lVar6;
    FUN_0121c4d4(lVar4 + lVar6 * 0x18);
    iVar1 = *(int *)(param_1 + 0x4d8);
  }
  plVar3 = *(long **)(param_1 + 0x4c8);
  *(undefined8 *)(param_1 + 0x4c8) = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  FUN_0122c3b8(&local_70);
  uVar7 = *(undefined8 *)(param_1 + 0x4a8);
  uVar10 = *(undefined8 *)(param_1 + 0x4b0);
  uVar12 = *(undefined8 *)(param_1 + 0x4a0);
  uVar11 = *(undefined8 *)(param_1 + 0x498);
  *(undefined8 *)(param_1 + 0x4a0) = uStack_68;
  *(undefined8 *)(param_1 + 0x498) = local_70;
  *(undefined8 *)(param_1 + 0x4a8) = local_60;
  uVar5 = *(undefined8 *)(param_1 + 0x4b8);
  *(undefined8 *)(param_1 + 0x4b0) = local_58;
  uVar9 = *(undefined8 *)(param_1 + 0x4c0);
  *(undefined8 *)(param_1 + 0x4b8) = local_50;
  *(undefined8 *)(param_1 + 0x4c0) = local_48;
  local_70 = uVar11;
  uStack_68 = uVar12;
  local_60 = uVar7;
  local_58 = uVar10;
  local_50 = uVar5;
  local_48 = uVar9;
  FUN_0122c6f4(&local_70);
  *(undefined ***)(param_1 + 0x490) = &PTR_LAB_013e9a58;
  FUN_00e97fbc(param_1 + 0x188);
  FUN_010b9e24(param_1 + 0xd0);
  plVar3 = *(long **)(param_1 + 200);
  *(undefined8 *)(param_1 + 200) = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar1 = *(int *)(param_1 + 0xc0) + -1;
    lVar4 = *(long *)(param_1 + 0xb8) + (long)iVar1 * 0x38;
    *(int *)(param_1 + 0xc0) = iVar1;
    FUN_0121c4d4(lVar4 + 0x28);
    FUN_0121c4d4(lVar4);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)*(int *)(param_1 + 0xc0) + -1;
      lVar6 = *(long *)(param_1 + 0xb8) + lVar4 * 0x38;
      *(int *)(param_1 + 0xc0) = (int)lVar4;
      FUN_0121c4d4(lVar6 + 0x28);
      FUN_0121c4d4(lVar6);
    }
  }
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  (**(code **)(*(long *)(param_1 + 0x740) + 0x18))(param_1 + 0x740);
  (**(code **)(*(long *)(param_1 + 0x750) + 0x18))(param_1 + 0x750);
  (**(code **)(*(long *)(param_1 + 0xaf0) + 0x18))(param_1 + 0xaf0);
  if (bVar2) {
    FUN_0109f05c();
  }
  else {
    FUN_0109f158(param_1 + 0xa0);
  }
  return;
}

