// rea decompile_all
// name: FUN_00fce248
// address: 0xfce248
// body: available
// range: 0xfce248-0xfce4cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fce248(long *param_1,long param_2,undefined8 param_3,long param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  ulong uVar13;
  int iVar14;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  
  uVar1 = *(undefined4 *)(param_2 + 0x28);
  lVar8 = *param_1;
  puVar12 = *(uint **)(param_2 + 8);
  local_50 = *(undefined8 *)(lVar8 + 0x68);
  local_58._3_1_ = (undefined1)uVar1;
  local_58._0_3_ =
       CONCAT12((char)((uint)uVar1 >> 8),
                CONCAT11((char)((uint)uVar1 >> 0x10),(char)((uint)uVar1 >> 0x18)));
  iVar5 = *(int *)(lVar8 + 100);
  local_54._0_3_ =
       CONCAT12((char)((ulong)param_3 >> 8),
                CONCAT11((char)((ulong)param_3 >> 0x10),(char)((ulong)param_3 >> 0x18)));
  local_54 = CONCAT13((char)param_3,(uint3)local_54);
  if (*(char *)(lVar8 + 0x55) == '\0') {
    iVar6 = iVar5 + *(int *)(lVar8 + 0x60) + local_58;
    iVar5 = local_54 + iVar5 + iVar6;
    *(int *)(lVar8 + 0x60) = iVar6;
    *(int *)(lVar8 + 100) = iVar5;
    puVar11 = puVar12;
    do {
      puVar10 = puVar11 + 2;
      iVar6 = iVar6 + iVar5 + *puVar11;
      iVar5 = puVar11[1] + iVar5 + iVar6;
      puVar11 = puVar10;
    } while (puVar10 < (uint *)((long)puVar12 + (long)*(int *)(lVar8 + 0x38)));
  }
  else {
    uVar2 = (local_58 & 0xff00ff00) >> 8 | ((uint3)local_58 & 0xff00ff) << 8;
    uVar3 = (local_54 & 0xff00ff00) >> 8 | ((uint3)local_54 & 0xff00ff) << 8;
    iVar6 = iVar5 + *(int *)(lVar8 + 0x60) + (uVar2 >> 0x10 | uVar2 << 0x10);
    iVar5 = (uVar3 >> 0x10 | uVar3 << 0x10) + iVar5 + iVar6;
    *(int *)(lVar8 + 0x60) = iVar6;
    *(int *)(lVar8 + 100) = iVar5;
    puVar11 = puVar12;
    do {
      puVar10 = puVar11 + 2;
      uVar2 = (*puVar11 & 0xff00ff00) >> 8 | (*puVar11 & 0xff00ff) << 8;
      uVar3 = (puVar11[1] & 0xff00ff00) >> 8 | (puVar11[1] & 0xff00ff) << 8;
      iVar6 = iVar6 + iVar5 + (uVar2 >> 0x10 | uVar2 << 0x10);
      iVar5 = (uVar3 >> 0x10 | uVar3 << 0x10) + iVar5 + iVar6;
      puVar11 = puVar10;
    } while (puVar10 < (uint *)((long)puVar12 + (long)*(int *)(lVar8 + 0x38)));
  }
  *(int *)(lVar8 + 0x60) = iVar6;
  *(int *)(lVar8 + 100) = iVar5;
  puVar7 = &local_58;
  local_45 = (undefined1)iVar6;
  local_46 = (undefined1)((uint)iVar6 >> 8);
  lVar9 = param_1[2];
  local_48 = (undefined1)((uint)iVar6 >> 0x18);
  local_47 = (undefined1)((uint)iVar6 >> 0x10);
  lVar8 = param_4 + 0x18;
  iVar6 = 0x18;
  uVar4 = lVar9 - param_4;
  local_44 = (undefined1)((uint)iVar5 >> 0x18);
  local_43 = (undefined1)((uint)iVar5 >> 0x10);
  local_42 = (undefined1)((uint)iVar5 >> 8);
  local_41 = (undefined1)iVar5;
  if ((uVar4 != 0 && param_4 <= lVar9) && (lVar9 <= lVar8)) {
    iVar5 = (**(code **)(*(long *)param_1[1] + 0x18))
                      ((long *)param_1[1],&local_58,uVar4 & 0xffffffff,param_4);
    if (iVar5 != 0) {
      return;
    }
    iVar5 = (**(code **)(*(long *)param_1[1] + 0x28))
                      ((long *)param_1[1],*(uint *)(param_1 + 3) & 0x13);
    iVar14 = (int)uVar4;
    if ((iVar14 == 0x18) || (iVar5 != 0)) goto LAB_00fce424;
    param_4 = iVar14 + param_4;
    iVar6 = 0x18 - iVar14;
    puVar7 = (undefined4 *)((long)&local_58 + (long)iVar14);
  }
  iVar5 = (**(code **)(*(long *)param_1[1] + 0x18))((long *)param_1[1],puVar7,iVar6,param_4);
LAB_00fce424:
  if (iVar5 != 0) {
    return;
  }
  lVar9 = param_1[2];
  iVar5 = *(int *)((long)param_1 + 0x1c);
  uVar13 = (ulong)iVar5;
  uVar4 = lVar9 - lVar8;
  if ((uVar4 != 0 && lVar8 <= lVar9) && (lVar9 <= (long)(lVar8 + uVar13))) {
    iVar6 = (**(code **)(*(long *)param_1[1] + 0x18))
                      ((long *)param_1[1],puVar12,uVar4 & 0xffffffff,lVar8);
    if (iVar6 != 0) {
      return;
    }
    iVar6 = (int)uVar4;
    uVar2 = iVar5 - iVar6;
    uVar13 = (ulong)uVar2;
    iVar5 = (**(code **)(*(long *)param_1[1] + 0x28))
                      ((long *)param_1[1],*(uint *)(param_1 + 3) & 0x13);
    if (uVar2 == 0) {
      return;
    }
    if (iVar5 != 0) {
      return;
    }
    lVar8 = iVar6 + lVar8;
    puVar12 = (uint *)((long)puVar12 + (long)iVar6);
  }
  (**(code **)(*(long *)param_1[1] + 0x18))((long *)param_1[1],puVar12,uVar13 & 0xffffffff,lVar8);
  return;
}

