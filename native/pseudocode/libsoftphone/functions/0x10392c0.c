// rea decompile_all
// name: FUN_010392c0
// address: 0x10392c0
// body: available
// range: 0x10392c0-0x10395eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10395cc to 0x1014434 FUN_01014434 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010392c0(long *param_1,long *param_2,undefined8 param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  char cVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  undefined8 *puVar14;
  
  plVar10 = (long *)param_1[2];
  if (plVar10 == (long *)0x0) {
    lVar11 = *param_1;
    plVar10 = (long *)FUN_00fb9b4c(lVar11,0x128);
    if (plVar10 == (long *)0x0) {
      param_1[2] = 0;
      lVar11 = param_1[0x38];
    }
    else {
      lVar8 = *(long *)(lVar11 + 8);
      *plVar10 = lVar11;
      if (lVar8 != 0) {
        *(long **)(lVar8 + 0x50) = plVar10;
      }
      plVar10[10] = 0;
      plVar10[0xb] = lVar8;
      *(long **)(lVar11 + 8) = plVar10;
      *(undefined4 *)((long)plVar10 + 0x44) = 0x26bceaa5;
      plVar10[6] = (long)param_1;
      param_1[2] = (long)plVar10;
      FUN_00ff4408(plVar10,0x9b,0,0,0);
      lVar11 = param_1[0x38];
    }
    if ((lVar11 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
    if (plVar10 == (long *)0x0) {
      return;
    }
  }
  uVar12 = 0xfff0bdc0;
  if (param_2[0xd] != 0) {
    uVar2 = *(uint *)(*param_1 + 0x28);
    if ((int)uVar2 < 1) {
      uVar12 = 0;
    }
    else {
      uVar12 = 0;
      plVar4 = (long *)(*(long *)(*param_1 + 0x20) + 0x18);
      do {
        if (*plVar4 == param_2[0xd]) goto LAB_010393d0;
        uVar12 = uVar12 + 1;
        plVar4 = plVar4 + 4;
      } while (uVar2 != uVar12);
      uVar12 = (ulong)uVar2;
    }
  }
LAB_010393d0:
  plVar4 = (long *)FUN_0101a910(param_1,param_2);
  if (plVar4 != (long *)0x0) {
    do {
      uVar6 = 0xfff0bdc0;
      if (plVar4[5] != 0) {
        uVar2 = *(uint *)(*param_1 + 0x28);
        if ((int)uVar2 < 1) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          plVar9 = (long *)(*(long *)(*param_1 + 0x20) + 0x18);
          do {
            if (*plVar9 == plVar4[5]) goto LAB_01039450;
            uVar6 = uVar6 + 1;
            plVar9 = plVar9 + 4;
          } while (uVar2 != uVar6);
          uVar6 = (ulong)uVar2;
        }
      }
LAB_01039450:
      lVar11 = *plVar4;
      iVar3 = FUN_00ff4408(plVar10,0x7e,uVar6,0,0);
      if ((plVar10[1] != 0) && (*(char *)(*plVar10 + 0x51) == '\0')) {
        if (iVar3 < 0) {
          iVar3 = *(int *)((long)plVar10 + 0x3c) + -1;
        }
        lVar8 = plVar10[1] + (long)iVar3 * 0x18;
        pcVar13 = (char *)(lVar8 + 1);
        puVar14 = (undefined8 *)(lVar8 + 0x10);
        FUN_00fd85b8(*plVar10,(long)*pcVar13,*puVar14);
        *puVar14 = 0;
        if (lVar11 == 0) {
          cVar7 = '\0';
        }
        else {
          lVar8 = 0;
          do {
            pcVar1 = (char *)(lVar11 + lVar8);
            lVar8 = lVar8 + 1;
          } while (*pcVar1 != '\0');
          uVar5 = FUN_00ff4524(*plVar10,lVar11,(int)lVar8 - 1U & 0x3fffffff);
          cVar7 = -1;
          *puVar14 = uVar5;
        }
        *pcVar13 = cVar7;
      }
      plVar4 = (long *)plVar4[8];
    } while (plVar4 != (long *)0x0);
  }
  lVar11 = *param_2;
  iVar3 = FUN_00ff4408(plVar10,0x7c,uVar12 & 0xffffffff,0,0);
  if ((plVar10[1] != 0) && (*(char *)(*plVar10 + 0x51) == '\0')) {
    if (iVar3 < 0) {
      iVar3 = *(int *)((long)plVar10 + 0x3c) + -1;
    }
    lVar8 = plVar10[1] + (long)iVar3 * 0x18;
    pcVar13 = (char *)(lVar8 + 1);
    puVar14 = (undefined8 *)(lVar8 + 0x10);
    FUN_00fd85b8(*plVar10,(long)*pcVar13,*puVar14);
    *puVar14 = 0;
    if (lVar11 == 0) {
      cVar7 = '\0';
    }
    else {
      lVar8 = 0;
      do {
        pcVar1 = (char *)(lVar11 + lVar8);
        lVar8 = lVar8 + 1;
      } while (*pcVar1 != '\0');
      uVar5 = FUN_00ff4524(*plVar10,lVar11,(int)lVar8 - 1U & 0x3fffffff);
      cVar7 = -1;
      *puVar14 = uVar5;
    }
    *pcVar13 = cVar7;
  }
  lVar11 = FUN_00fbcaf4(*param_1,"tbl_name=%Q",param_3);
  if (lVar11 != 0) {
    FUN_01014434(plVar10,uVar12 & 0xffffffff,lVar11);
    lVar11 = FUN_010391c8(param_1,param_2);
    if (lVar11 != 0) {
      FUN_01014434(plVar10,1,lVar11);
      return;
    }
  }
  return;
}

