// rea decompile_all
// name: FUN_00ff7704
// address: 0xff7704
// body: available
// range: 0xff7704-0xff7bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff7704(long *param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  int *piVar14;
  long *plVar15;
  char *pcVar16;
  long lVar17;
  long *plVar18;
  
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    return;
  }
  lVar11 = *param_1;
  if ((*(char *)(lVar11 + 0x51) != '\0') || (*(int *)((long)param_1 + 0x4c) != 0)) {
    if ((int)param_1[3] == 0) {
      *(undefined4 *)(param_1 + 3) = 1;
      return;
    }
    return;
  }
  plVar12 = (long *)param_1[2];
  if (plVar12 == (long *)0x0) {
    plVar12 = (long *)FUN_00fb9b4c(lVar11,0x128);
    if (plVar12 == (long *)0x0) {
      param_1[2] = 0;
    }
    else {
      lVar10 = *(long *)(lVar11 + 8);
      *plVar12 = lVar11;
      if (lVar10 != 0) {
        *(long **)(lVar10 + 0x50) = plVar12;
      }
      plVar12[10] = 0;
      plVar12[0xb] = lVar10;
      *(long **)(lVar11 + 8) = plVar12;
      *(undefined4 *)((long)plVar12 + 0x44) = 0x26bceaa5;
      plVar12[6] = (long)param_1;
      param_1[2] = (long)plVar12;
      FUN_00ff4408(plVar12,0x9b,0,0,0);
    }
    if ((param_1[0x38] == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
    if (plVar12 != (long *)0x0) goto LAB_00ff77dc;
  }
  else {
LAB_00ff77dc:
    iVar4 = *(int *)((long)plVar12 + 0x3c);
    iVar5 = iVar4 + -1;
    if (*(int *)(plVar12[6] + 100) < iVar5) {
      do {
        pcVar16 = (char *)(plVar12[1] + (long)iVar5 * 0x18);
        if (*pcVar16 != '=') break;
        lVar10 = plVar12[1] + (long)iVar5 * 0x18;
        FUN_00fd85b8(*plVar12,(long)*(char *)(lVar10 + 1),*(undefined8 *)(lVar10 + 0x10));
        pcVar16[0] = '\0';
        pcVar16[1] = '\0';
        pcVar16[2] = '\0';
        pcVar16[3] = '\0';
        pcVar16[4] = '\0';
        pcVar16[5] = '\0';
        pcVar16[6] = '\0';
        pcVar16[7] = '\0';
        pcVar16[8] = '\0';
        pcVar16[9] = '\0';
        pcVar16[10] = '\0';
        pcVar16[0xb] = '\0';
        pcVar16[0xc] = '\0';
        pcVar16[0xd] = '\0';
        pcVar16[0xe] = '\0';
        pcVar16[0xf] = '\0';
        pcVar16[0x10] = '\0';
        pcVar16[0x11] = '\0';
        pcVar16[0x12] = '\0';
        pcVar16[0x13] = '\0';
        pcVar16[0x14] = '\0';
        pcVar16[0x15] = '\0';
        pcVar16[0x16] = '\0';
        pcVar16[0x17] = '\0';
        iVar1 = *(int *)((long)plVar12 + 0x3c);
        *pcVar16 = -100;
        bVar3 = iVar1 == iVar4;
        iVar4 = iVar1;
        if (bVar3) {
          *(int *)((long)plVar12 + 0x3c) = iVar5;
          iVar4 = iVar5;
        }
        iVar5 = iVar4 + -1;
      } while (*(int *)(plVar12[6] + 100) < iVar5);
    }
    FUN_00ff4408(plVar12,0x18,0,0,0);
    if ((*(char *)(lVar11 + 0x51) == '\0') &&
       ((uVar8 = *(uint *)((long)param_1 + 0x16c), uVar8 != 0 || (param_1[0x2a] != 0)))) {
      iVar4 = *(int *)((long)plVar12 + 0x3c);
      if (iVar4 != 0) {
        *(int *)(plVar12[1] + 8) = iVar4;
      }
      iVar5 = *(int *)(lVar11 + 0x28);
      *(int *)(plVar12[6] + 100) = iVar4 + -1;
      if (0 < iVar5) {
        lVar10 = 0;
        uVar13 = 0;
        while( true ) {
          uVar2 = 1 << (ulong)((uint)uVar13 & 0x1f);
          if ((uVar2 & uVar8) != 0) {
            *(uint *)((long)plVar12 + 0x94) = *(uint *)((long)plVar12 + 0x94) | uVar2;
            if ((uVar13 != 1) &&
               (*(char *)(*(long *)(*(long *)(*plVar12 + 0x20) + lVar10 + 8) + 0x11) != '\0')) {
              *(uint *)(plVar12 + 0x13) = *(uint *)(plVar12 + 0x13) | uVar2;
            }
            uVar9 = *(undefined4 *)(*(long *)(*(long *)(lVar11 + 0x20) + lVar10 + 0x18) + 4);
            iVar4 = FUN_00ff4408(plVar12,4,uVar13 & 0xffffffff,
                                 *(uint *)(param_1 + 0x2d) >> (ulong)((uint)uVar13 & 0x1f) & 1,
                                 *(undefined4 *)((long)param_1 + uVar13 * 4 + 0x170));
            if ((plVar12[1] != 0) && (*(char *)(*plVar12 + 0x51) == '\0')) {
              if (iVar4 < 0) {
                iVar4 = *(int *)((long)plVar12 + 0x3c) + -1;
              }
              lVar17 = plVar12[1] + (long)iVar4 * 0x18;
              FUN_00fd85b8(*plVar12,(long)*(char *)(lVar17 + 1),*(undefined8 *)(lVar17 + 0x10));
              *(undefined8 *)(lVar17 + 0x10) = 0;
              *(undefined4 *)(lVar17 + 0x10) = uVar9;
              *(undefined1 *)(lVar17 + 1) = 0xf2;
            }
            if ((*(char *)(lVar11 + 0xa1) == '\0') && (plVar12[1] != 0)) {
              *(undefined1 *)(plVar12[1] + (long)*(int *)((long)plVar12 + 0x3c) * 0x18 + -0x15) = 1;
            }
          }
          uVar13 = uVar13 + 1;
          if ((long)*(int *)(lVar11 + 0x28) <= (long)uVar13) break;
          uVar8 = *(uint *)((long)param_1 + 0x16c);
          lVar10 = lVar10 + 0x20;
        }
      }
      if (0 < *(int *)((long)param_1 + 500)) {
        lVar10 = 0;
        do {
          for (plVar15 = *(long **)(*(long *)(param_1[0x4d] + lVar10 * 8) + 0x58);
              (plVar15 != (long *)0x0 && (*plVar15 != lVar11)); plVar15 = (long *)plVar15[5]) {
          }
          iVar4 = FUN_00ff4408(plVar12,0x92,0,0,0);
          if ((plVar12[1] != 0) && (*(char *)(*plVar12 + 0x51) == '\0')) {
            if (iVar4 < 0) {
              iVar4 = *(int *)((long)plVar12 + 0x3c) + -1;
            }
            lVar17 = plVar12[1] + (long)iVar4 * 0x18;
            pcVar16 = (char *)(lVar17 + 1);
            plVar18 = (long *)(lVar17 + 0x10);
            FUN_00fd85b8(*plVar12,(long)*pcVar16,*plVar18);
            *plVar18 = 0;
            if (plVar15 == (long *)0x0) {
              *pcVar16 = '\0';
            }
            else {
              *plVar18 = (long)plVar15;
              lVar17 = plVar15[3];
              *pcVar16 = -10;
              *(int *)(plVar15 + 3) = (int)lVar17 + 1;
            }
          }
          lVar10 = lVar10 + 1;
        } while (lVar10 < *(int *)((long)param_1 + 500));
      }
      *(undefined4 *)((long)param_1 + 500) = 0;
      FUN_0100a480(param_1);
      FUN_0100a5e0(param_1);
      piVar14 = (int *)param_1[0x2a];
      if ((piVar14 != (int *)0x0) &&
         (iVar4 = *piVar14, *(undefined1 *)((long)param_1 + 0x23) = 0, 0 < iVar4)) {
        lVar17 = 0;
        lVar10 = 0;
        do {
          pcVar16 = *(char **)(*(long *)(piVar14 + 2) + lVar17);
          iVar4 = *(int *)((long)(*(long *)(piVar14 + 2) + lVar17) + 0x1c);
          if ((pcVar16 == (char *)0x0) || (*pcVar16 != -0x61)) {
            iVar5 = FUN_0100b65c(param_1,pcVar16,iVar4);
            if ((iVar5 != iVar4) && (lVar6 = param_1[2], lVar6 != 0)) {
              uVar7 = 0x22;
              goto LAB_00ff7ad8;
            }
          }
          else {
            lVar6 = param_1[2];
            iVar5 = *(int *)(pcVar16 + 0x2c);
            uVar7 = 0x21;
LAB_00ff7ad8:
            FUN_00ff4408(lVar6,uVar7,iVar5,iVar4,0);
          }
          lVar10 = lVar10 + 1;
          lVar17 = lVar17 + 0x20;
        } while (lVar10 < *piVar14);
      }
      FUN_00ff4408(plVar12,0x10,0,1,0);
    }
    if ((*(int *)((long)param_1 + 0x4c) == 0) && (*(char *)(lVar11 + 0x51) == '\0')) {
      if ((param_1[0x37] != 0) && ((int)param_1[10] == 0)) {
        *(undefined4 *)(param_1 + 10) = 1;
      }
      FUN_00fbcf74(plVar12,param_1);
      uVar9 = 0x65;
      *(undefined1 *)((long)param_1 + 0x1c) = 0;
      goto LAB_00ff7b6c;
    }
  }
  uVar9 = 1;
LAB_00ff7b6c:
  *(undefined4 *)(param_1 + 3) = uVar9;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)(param_1 + 0x3d) = 0;
  *(undefined4 *)((long)param_1 + 0x16c) = 0;
  return;
}

