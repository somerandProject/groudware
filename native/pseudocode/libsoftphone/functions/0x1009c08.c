// rea decompile_all
// name: FUN_01009c08
// address: 0x1009c08
// body: available
// range: 0x1009c08-0x1009f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1009f3c to 0xff4408 FUN_00ff4408 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01009c08(long *param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  char cVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  char *pcVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  
  plVar11 = (long *)param_1[0x44];
  if (plVar11 == (long *)0x0) {
    return;
  }
  lVar12 = *param_1;
  if (param_1[0x4b] != 0) {
    uVar4 = FUN_00ff4524(lVar12,param_1[0x4b],(long)(int)param_1[0x4c]);
    FUN_010399d4(lVar12,plVar11,uVar4);
  }
  iVar2 = *(int *)((long)plVar11 + 0x4c);
  param_1[0x4b] = 0;
  if (iVar2 < 1) {
    return;
  }
  if (*(char *)(lVar12 + 0xa1) != '\0') {
    lVar5 = FUN_00ff1158(plVar11[0xd] + 8,*plVar11,plVar11);
    if (lVar5 == 0) {
      param_1[0x44] = 0;
      return;
    }
    *(undefined1 *)(lVar12 + 0x51) = 1;
    return;
  }
  if (param_2 != (int *)0x0) {
    *(int *)(param_1 + 0x48) = param_2[2] + (*param_2 - (int)param_1[0x47]);
  }
  uVar4 = FUN_00fbcaf4(lVar12,"CREATE VIRTUAL TABLE %T",param_1 + 0x47);
  if (plVar11[0xd] == 0) {
    uVar8 = 0xfff0bdc0;
  }
  else {
    uVar8 = (ulong)*(uint *)(lVar12 + 0x28);
    if (0 < (int)*(uint *)(lVar12 + 0x28)) {
      uVar9 = 0;
      plVar13 = (long *)(*(long *)(lVar12 + 0x20) + 0x18);
      do {
        if (*plVar13 == plVar11[0xd]) {
          uVar8 = uVar9 & 0xffffffff;
          break;
        }
        uVar9 = uVar9 + 1;
        plVar13 = plVar13 + 4;
      } while (uVar8 != uVar9);
      puVar14 = (undefined8 *)(*(long *)(lVar12 + 0x20) + (long)(int)uVar8 * 0x20);
      pcVar10 = "sqlite_temp_master";
      if ((int)uVar8 != 1) {
        pcVar10 = "sqlite_master";
      }
      goto LAB_01009d6c;
    }
    uVar8 = 0;
  }
  pcVar10 = "sqlite_master";
  puVar14 = (undefined8 *)(*(long *)(lVar12 + 0x20) + (long)(int)uVar8 * 0x20);
LAB_01009d6c:
  FUN_01014110(param_1,
               "UPDATE %Q.%s SET type=\'table\', name=%Q, tbl_name=%Q, rootpage=0, sql=%Q WHERE rowid=#%d"
               ,*puVar14,pcVar10,*plVar11,*plVar11,uVar4,(int)param_1[0x34]);
  FUN_00faf0e0(lVar12,uVar4);
  plVar13 = (long *)param_1[2];
  if (plVar13 == (long *)0x0) {
    lVar5 = *param_1;
    plVar13 = (long *)FUN_00fb9b4c(lVar5,0x128);
    if (plVar13 == (long *)0x0) {
      param_1[2] = 0;
      lVar5 = param_1[0x38];
    }
    else {
      lVar7 = *(long *)(lVar5 + 8);
      *plVar13 = lVar5;
      if (lVar7 != 0) {
        *(long **)(lVar7 + 0x50) = plVar13;
      }
      plVar13[10] = 0;
      plVar13[0xb] = lVar7;
      *(long **)(lVar5 + 8) = plVar13;
      *(undefined4 *)((long)plVar13 + 0x44) = 0x26bceaa5;
      plVar13[6] = (long)param_1;
      param_1[2] = (long)plVar13;
      FUN_00ff4408(plVar13,0x9b,0,0,0);
      lVar5 = param_1[0x38];
    }
    if ((lVar5 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
  }
  FUN_010142a8(param_1,uVar8);
  FUN_00ff4408(plVar13,0x90,0,0,0);
  uVar4 = FUN_00fbcaf4(lVar12,"name=\'%q\' AND type=\'table\'",*plVar11);
  FUN_01014434(plVar13,uVar8,uVar4);
  lVar12 = *plVar11;
  iVar2 = *(int *)((long)param_1 + 0x54) + 1;
  *(int *)((long)param_1 + 0x54) = iVar2;
  iVar3 = FUN_00ff4408(plVar13,0x61,0,iVar2,0);
  if ((plVar13[1] != 0) && (*(char *)(*plVar13 + 0x51) == '\0')) {
    if (iVar3 < 0) {
      iVar3 = *(int *)((long)plVar13 + 0x3c) + -1;
    }
    lVar5 = plVar13[1] + (long)iVar3 * 0x18;
    pcVar10 = (char *)(lVar5 + 1);
    puVar14 = (undefined8 *)(lVar5 + 0x10);
    FUN_00fd85b8(*plVar13,(long)*pcVar10,*puVar14);
    *puVar14 = 0;
    if (lVar12 == 0) {
      cVar6 = '\0';
    }
    else {
      lVar5 = 0;
      do {
        pcVar1 = (char *)(lVar12 + lVar5);
        lVar5 = lVar5 + 1;
      } while (*pcVar1 != '\0');
      uVar4 = FUN_00ff4524(*plVar13,lVar12,(int)lVar5 - 1U & 0x3fffffff);
      cVar6 = -1;
      *puVar14 = uVar4;
    }
    *pcVar10 = cVar6;
  }
  FUN_00ff4408(plVar13,0x93,uVar8,iVar2,0);
  return;
}

