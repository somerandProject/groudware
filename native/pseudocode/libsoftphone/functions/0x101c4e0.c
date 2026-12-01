// rea decompile_all
// name: FUN_0101c4e0
// address: 0x101c4e0
// body: available
// range: 0x101c4e0-0x101c84b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101c4e0(long *param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  uint local_44;
  
  if (*(int *)(param_2 + 0xc) != 0) {
    return;
  }
  lVar11 = 0;
  do {
    iVar2 = *(int *)((long)param_1 + lVar11 + 0x94);
    if (iVar2 != 0) {
      if (*(char *)((long)param_1 + lVar11 + 0x8e) != '\0') {
        bVar4 = *(byte *)((long)param_1 + 0x1f);
        if (bVar4 < 8) {
          *(byte *)((long)param_1 + 0x1f) = bVar4 + 1;
          *(int *)((long)param_1 + (ulong)bVar4 * 4 + 0x24) = iVar2;
        }
        *(undefined1 *)((long)param_1 + lVar11 + 0x8e) = 0;
      }
      *(undefined4 *)((long)param_1 + lVar11 + 0x94) = 0;
    }
    lVar11 = lVar11 + 0x14;
  } while ((int)lVar11 != 200);
  if (*(long *)(param_2 + 0x60) == 0) {
    return;
  }
  plVar13 = (long *)param_1[2];
  iVar2 = *(int *)((long)param_1 + 0x54) + 1;
  *(int *)((long)param_1 + 0x54) = iVar2;
  *(int *)(param_2 + 0xc) = iVar2;
  if (plVar13 == (long *)0x0) {
    lVar11 = *param_1;
    plVar13 = (long *)FUN_00fb9b4c(lVar11,0x128);
    if (plVar13 == (long *)0x0) {
      param_1[2] = 0;
      lVar11 = param_1[0x38];
    }
    else {
      lVar12 = *(long *)(lVar11 + 8);
      *plVar13 = lVar11;
      if (lVar12 != 0) {
        *(long **)(lVar12 + 0x50) = plVar13;
      }
      plVar13[10] = 0;
      plVar13[0xb] = lVar12;
      *(long **)(lVar11 + 8) = plVar13;
      *(undefined4 *)((long)plVar13 + 0x44) = 0x26bceaa5;
      plVar13[6] = (long)param_1;
      param_1[2] = (long)plVar13;
      FUN_00ff4408(plVar13,0x9b,0,0,0);
      lVar11 = param_1[0x38];
    }
    if ((lVar11 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
  }
  iVar6 = FUN_01011f64(*(undefined8 *)(param_2 + 0x60),&local_44);
  if (iVar6 == 0) {
    pcVar9 = *(char **)(param_2 + 0x60);
    if ((pcVar9 == (char *)0x0) || (*pcVar9 != -0x61)) {
      iVar6 = FUN_0100b65c(param_1,pcVar9,iVar2);
      if ((iVar6 != iVar2) && (lVar11 = param_1[2], lVar11 != 0)) {
        uVar10 = 0x22;
        goto LAB_0101c6ac;
      }
    }
    else {
      lVar11 = param_1[2];
      iVar6 = *(int *)(pcVar9 + 0x2c);
      uVar10 = 0x21;
LAB_0101c6ac:
      FUN_00ff4408(lVar11,uVar10,iVar6,iVar2,0);
    }
    FUN_00ff4408(plVar13,0x26,iVar2,0,0);
    uVar10 = 0x2e;
    iVar6 = iVar2;
LAB_0101c6ec:
    FUN_00ff4408(plVar13,uVar10,iVar6,param_3,0);
  }
  else {
    uVar14 = (ulong)local_44;
    FUN_00ff4408(plVar13,0x19,uVar14,iVar2,0);
    if (local_44 == 0) {
      uVar10 = 0x10;
      iVar6 = 0;
      goto LAB_0101c6ec;
    }
    if ((-1 < (int)local_44) && (uVar14 < *(ulong *)(param_2 + 0x20))) {
      *(ulong *)(param_2 + 0x20) = uVar14;
    }
  }
  pcVar9 = *(char **)(param_2 + 0x68);
  if (pcVar9 == (char *)0x0) {
    return;
  }
  cVar5 = *pcVar9;
  iVar6 = *(int *)((long)param_1 + 0x54) + 1;
  iVar1 = *(int *)((long)param_1 + 0x54) + 2;
  *(int *)(param_2 + 0x10) = iVar6;
  *(int *)((long)param_1 + 0x54) = iVar1;
  if (cVar5 == -0x61) {
    lVar11 = param_1[2];
    iVar7 = *(int *)(pcVar9 + 0x2c);
    uVar10 = 0x21;
  }
  else {
    iVar7 = FUN_0100b65c(param_1,pcVar9,iVar6);
    if ((iVar7 == iVar6) || (lVar11 = param_1[2], lVar11 == 0)) goto LAB_0101c760;
    uVar10 = 0x22;
  }
  FUN_00ff4408(lVar11,uVar10,iVar7,iVar6,0);
LAB_0101c760:
  FUN_00ff4408(plVar13,0x26,iVar6,0,0);
  uVar8 = FUN_00ff4408(plVar13,0x89,iVar6,0,0);
  FUN_00ff4408(plVar13,0x19,0,iVar6,0);
  uVar3 = *(uint *)((long)plVar13 + 0x3c);
  if (uVar8 < uVar3) {
    *(uint *)(plVar13[1] + (ulong)uVar8 * 0x18 + 8) = uVar3;
  }
  *(uint *)(plVar13[6] + 100) = uVar3 - 1;
  FUN_00ff4408(plVar13,0x59,iVar2,iVar6,iVar1);
  uVar8 = FUN_00ff4408(plVar13,0x89,iVar2,0,0);
  FUN_00ff4408(plVar13,0x19,0xffffffff,iVar1,0);
  uVar3 = *(uint *)((long)plVar13 + 0x3c);
  if (uVar8 < uVar3) {
    *(uint *)(plVar13[1] + (ulong)uVar8 * 0x18 + 8) = uVar3;
  }
  *(uint *)(plVar13[6] + 100) = uVar3 - 1;
  return;
}

