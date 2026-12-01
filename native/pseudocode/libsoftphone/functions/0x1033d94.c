// rea decompile_all
// name: FUN_01033d94
// address: 0x1033d94
// body: available
// range: 0x1033d94-0x1034103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01033d94(long *param_1,long *param_2,undefined4 param_3,int param_4,int param_5,
                 int *param_6,int param_7,int param_8,int param_9)

{
  char *pcVar1;
  int iVar2;
  short sVar3;
  bool bVar4;
  undefined8 uVar5;
  byte bVar6;
  char cVar7;
  long *plVar8;
  char *pcVar9;
  long lVar10;
  undefined8 *puVar11;
  int iVar12;
  long lVar13;
  
  plVar8 = (long *)param_1[2];
  if (plVar8 == (long *)0x0) {
    lVar13 = *param_1;
    plVar8 = (long *)FUN_00fb9b4c(lVar13,0x128);
    if (plVar8 == (long *)0x0) {
      param_1[2] = 0;
      lVar13 = param_1[0x38];
    }
    else {
      lVar10 = *(long *)(lVar13 + 8);
      *plVar8 = lVar13;
      if (lVar10 != 0) {
        *(long **)(lVar10 + 0x50) = plVar8;
      }
      plVar8[10] = 0;
      plVar8[0xb] = lVar10;
      *(long **)(lVar13 + 8) = plVar8;
      *(undefined4 *)((long)plVar8 + 0x44) = 0x26bceaa5;
      plVar8[6] = (long)param_1;
      param_1[2] = (long)plVar8;
      FUN_00ff4408(plVar8,0x9b,0,0,0);
      lVar13 = param_1[0x38];
    }
    if ((lVar13 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
  }
  lVar13 = param_2[2];
  bVar4 = false;
  if (lVar13 != 0) {
    do {
      iVar12 = *param_6;
      if (iVar12 != 0) {
        if (*(long *)(lVar13 + 0x48) != 0) {
          FUN_00ff4408(plVar8,0x4c,iVar12,*(int *)((long)plVar8 + 0x3c) + 2,0);
          iVar12 = *param_6;
        }
        FUN_00ff4408(plVar8,0x6e,param_4,iVar12,0);
        if ((*(byte *)(lVar13 + 0x5b) & 3) == 2) {
          bVar6 = (param_9 != 0) << 4 | (byte)((*(byte *)((long)param_2 + 0x46) & 0x20) >> 5);
          if ((param_9 != 0) || ((*(byte *)((long)param_2 + 0x46) & 0x20) != 0)) {
LAB_01033e84:
            if (plVar8[1] != 0) {
              bVar4 = true;
              *(byte *)(plVar8[1] + (long)*(int *)((long)plVar8 + 0x3c) * 0x18 + -0x15) = bVar6;
              goto LAB_01033dfc;
            }
          }
        }
        else if (param_9 != 0) {
          bVar6 = 0x10;
          goto LAB_01033e84;
        }
        bVar4 = true;
      }
LAB_01033dfc:
      lVar13 = *(long *)(lVar13 + 0x28);
      param_4 = param_4 + 1;
      param_6 = param_6 + 1;
    } while (lVar13 != 0);
  }
  if ((*(byte *)((long)param_2 + 0x46) >> 5 & 1) == 0) {
    if (*(char *)((long)param_1 + 0x1f) == '\0') {
      iVar12 = *(int *)((long)param_1 + 0x54) + 1;
      *(int *)((long)param_1 + 0x54) = iVar12;
    }
    else {
      bVar6 = *(char *)((long)param_1 + 0x1f) - 1;
      *(byte *)((long)param_1 + 0x1f) = bVar6;
      iVar12 = *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24);
    }
    FUN_00ff4408(plVar8,0x31,param_5 + 1,(long)*(short *)((long)param_2 + 0x3e),iVar12);
    if (!bVar4) {
      FUN_01032aa4(plVar8,param_2,0);
    }
    sVar3 = *(short *)((long)param_2 + 0x3e);
    lVar13 = 0;
    do {
      iVar2 = *(int *)((long)param_1 + lVar13 + 0x94);
      if (param_5 < iVar2 && iVar2 < param_5 + 1 + (int)sVar3) {
        if (*(char *)((long)param_1 + lVar13 + 0x8e) != '\0') {
          bVar6 = *(byte *)((long)param_1 + 0x1f);
          if (bVar6 < 8) {
            *(byte *)((long)param_1 + 0x1f) = bVar6 + 1;
            *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24) = iVar2;
          }
          *(undefined1 *)((long)param_1 + lVar13 + 0x8e) = 0;
        }
        *(undefined4 *)((long)param_1 + lVar13 + 0x94) = 0;
      }
      lVar13 = lVar13 + 0x14;
    } while ((int)lVar13 != 200);
    bVar6 = 3;
    if (param_7 != 0) {
      bVar6 = 5;
    }
    if (*(char *)((long)param_1 + 0x1e) != '\0') {
      bVar6 = 0;
    }
    if (param_8 != 0) {
      bVar6 = bVar6 | 8;
    }
    if (param_9 != 0) {
      bVar6 = bVar6 | 0x10;
    }
    FUN_00ff4408(plVar8,0x4b,param_3,iVar12,param_5);
    if (*(char *)((long)param_1 + 0x1e) == '\0') {
      if (plVar8[1] == 0) {
        return;
      }
      if (*(char *)(*plVar8 + 0x51) == '\0') {
        lVar13 = *param_2;
        lVar10 = plVar8[1] + (long)*(int *)((long)plVar8 + 0x3c) * 0x18;
        puVar11 = (undefined8 *)(lVar10 + -8);
        pcVar9 = (char *)(lVar10 + -0x17);
        FUN_00fd85b8(*plVar8,(long)*pcVar9,*puVar11);
        *puVar11 = 0;
        if (lVar13 == 0) {
          cVar7 = '\0';
        }
        else {
          lVar10 = 0;
          do {
            pcVar1 = (char *)(lVar13 + lVar10);
            lVar10 = lVar10 + 1;
          } while (*pcVar1 != '\0');
          uVar5 = FUN_00ff4524(*plVar8,lVar13,(int)lVar10 - 1U & 0x3fffffff);
          cVar7 = -1;
          *puVar11 = uVar5;
        }
        *pcVar9 = cVar7;
      }
    }
    if (plVar8[1] != 0) {
      *(byte *)(plVar8[1] + (long)*(int *)((long)plVar8 + 0x3c) * 0x18 + -0x15) = bVar6;
    }
  }
  return;
}

