// rea decompile_all
// name: FUN_0103517c
// address: 0x103517c
// body: available
// range: 0x103517c-0x10353d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10353c8 to 0xff4408 FUN_00ff4408 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0103517c(long *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  char *pcVar10;
  long *plVar11;
  
  plVar7 = (long *)param_1[2];
  if (plVar7 == (long *)0x0) {
    lVar8 = *param_1;
    plVar7 = (long *)FUN_00fb9b4c(lVar8,0x128);
    if (plVar7 == (long *)0x0) {
      param_1[2] = 0;
      lVar8 = param_1[0x38];
    }
    else {
      lVar5 = *(long *)(lVar8 + 8);
      *plVar7 = lVar8;
      if (lVar5 != 0) {
        *(long **)(lVar5 + 0x50) = plVar7;
      }
      plVar7[10] = 0;
      plVar7[0xb] = lVar5;
      *(long **)(lVar8 + 8) = plVar7;
      *(undefined4 *)((long)plVar7 + 0x44) = 0x26bceaa5;
      plVar7[6] = (long)param_1;
      param_1[2] = (long)plVar7;
      FUN_00ff4408(plVar7,0x9b,0,0,0);
      lVar8 = param_1[0x38];
    }
    if ((lVar8 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
  }
  lVar8 = *param_1;
  iVar1 = *(int *)((long)param_1 + 0x54) + 1;
  *(int *)((long)param_1 + 0x54) = iVar1;
  if (lVar8 == 0) {
    puVar9 = (undefined8 *)FUN_00fafe64(8);
LAB_01035264:
    if (puVar9 == (undefined8 *)0x0) {
      bVar3 = true;
      goto LAB_010352f4;
    }
  }
  else {
    if (*(char *)(lVar8 + 0x51) != '\0') {
      puVar9 = (undefined8 *)0x0;
      bVar3 = true;
      goto LAB_010352f4;
    }
    if (*(char *)(lVar8 + 0x152) != '\0') {
      if (*(ushort *)(lVar8 + 0x150) < 8) {
        piVar6 = (int *)(lVar8 + 0x160);
      }
      else {
        puVar9 = *(undefined8 **)(lVar8 + 0x168);
        if (puVar9 != (undefined8 *)0x0) {
          iVar2 = *(int *)(lVar8 + 0x154);
          iVar4 = iVar2 + 1;
          *(undefined8 *)(lVar8 + 0x168) = *puVar9;
          *(int *)(lVar8 + 0x154) = iVar4;
          *(int *)(lVar8 + 0x15c) = *(int *)(lVar8 + 0x15c) + 1;
          if (*(int *)(lVar8 + 0x158) <= iVar2) {
            *(int *)(lVar8 + 0x158) = iVar4;
          }
          goto LAB_01035264;
        }
        piVar6 = (int *)(lVar8 + 0x164);
      }
      *piVar6 = *piVar6 + 1;
    }
    puVar9 = (undefined8 *)FUN_00fafe64(8);
    if (puVar9 == (undefined8 *)0x0) {
      bVar3 = true;
      *(undefined1 *)(lVar8 + 0x51) = 1;
      goto LAB_010352f4;
    }
  }
  bVar3 = false;
  *puVar9 = param_3;
LAB_010352f4:
  iVar4 = FUN_00ff4408(plVar7,0x1a,0,iVar1,0);
  lVar8 = *plVar7;
  if ((plVar7[1] == 0) || (*(char *)(lVar8 + 0x51) != '\0')) {
    if (!bVar3) {
      FUN_00faf0e0(lVar8,puVar9);
    }
  }
  else {
    if (iVar4 < 0) {
      iVar4 = *(int *)((long)plVar7 + 0x3c) + -1;
    }
    lVar5 = plVar7[1] + (long)iVar4 * 0x18;
    pcVar10 = (char *)(lVar5 + 1);
    plVar11 = (long *)(lVar5 + 0x10);
    FUN_00fd85b8(lVar8,(long)*pcVar10,*plVar11);
    *plVar11 = 0;
    if (bVar3) {
      *pcVar10 = '\0';
    }
    else {
      *plVar11 = (long)puVar9;
      *pcVar10 = -0xd;
    }
  }
  FUN_00ff5194(plVar7,1);
  if (*(char *)(*plVar7 + 0x51) == '\0') {
    FUN_00fb8048(plVar7[4],param_2,0xffffffff,1,0);
  }
  FUN_00ff4408(plVar7,0x23,iVar1,1,0);
  return;
}

