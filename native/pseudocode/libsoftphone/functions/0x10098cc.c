// rea decompile_all
// name: FUN_010098cc
// address: 0x10098cc
// body: available
// range: 0x10098cc-0x1009c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1009918 to 0xff1a08 FUN_00ff1a08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010098cc(long *param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  char *pcVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  undefined8 uVar14;
  long lVar15;
  
  lVar12 = *param_1;
  if (*(char *)(lVar12 + 0x51) == '\0') {
    if (*(long *)(param_2 + 8) == 0) {
      plVar7 = (long *)(param_2 + 0x10);
    }
    else {
      uVar13 = *(uint *)(lVar12 + 0x28);
      if ((int)uVar13 < 1) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0;
        plVar7 = (long *)(*(long *)(lVar12 + 0x20) + 0x18);
        do {
          if (*plVar7 == *(long *)(param_2 + 8)) goto LAB_01009974;
          uVar11 = uVar11 + 1;
          plVar7 = plVar7 + 4;
        } while (uVar13 != uVar11);
        uVar11 = (ulong)uVar13;
      }
LAB_01009974:
      plVar7 = (long *)(*(long *)(lVar12 + 0x20) + (long)(int)uVar11 * 0x20);
    }
    lVar15 = *plVar7;
    uVar14 = *(undefined8 *)(param_2 + 0x18);
    lVar8 = lVar12;
    if (*(char *)(lVar12 + 0xa1) == '\0') {
      iVar5 = FUN_00fc56c0(lVar12,param_1 + 1);
      if (iVar5 != 0) {
        *(int *)(param_1 + 3) = iVar5;
        *(int *)((long)param_1 + 0x4c) = *(int *)((long)param_1 + 0x4c) + 1;
        goto LAB_010098f8;
      }
      lVar8 = *param_1;
    }
    puVar6 = (undefined8 *)FUN_00fc57d8(lVar8,uVar14,lVar15);
    if (puVar6 == (undefined8 *)0x0) {
      if (lVar15 == 0) {
        FUN_00fbc9d8(param_1,"%s: %s","no such table",uVar14);
      }
      else {
        FUN_00fbc9d8(param_1,"%s: %s.%s","no such table",lVar15,uVar14);
      }
      *(undefined1 *)((long)param_1 + 0x1d) = 1;
    }
    else {
      if ((*(byte *)((long)puVar6 + 0x46) >> 4 & 1) == 0) {
        if (puVar6[3] == 0) {
          iVar5 = FUN_01038f24(param_1,*puVar6);
          if (iVar5 == 0) {
            if (puVar6[0xd] == 0) {
              uVar13 = 0xfff0bdc0;
            }
            else {
              uVar13 = *(uint *)(lVar12 + 0x28);
              if ((int)uVar13 < 1) {
                uVar13 = 0;
              }
              else {
                uVar11 = 0;
                plVar7 = (long *)(*(long *)(lVar12 + 0x20) + 0x18);
                do {
                  if (*plVar7 == puVar6[0xd]) {
                    uVar13 = (uint)uVar11;
                    break;
                  }
                  uVar11 = uVar11 + 1;
                  plVar7 = plVar7 + 4;
                } while (uVar13 != uVar11);
              }
            }
            plVar7 = (long *)FUN_00fb9b4c(lVar12,0x78);
            if (plVar7 != (long *)0x0) {
              sVar3 = *(short *)((long)puVar6 + 0x3e);
              param_1[0x44] = (long)plVar7;
              iVar4 = sVar3 + -1;
              *(undefined2 *)(plVar7 + 8) = 1;
              iVar5 = sVar3 + 6;
              if (-1 < iVar4) {
                iVar5 = iVar4;
              }
              *(short *)((long)plVar7 + 0x3e) = sVar3;
              lVar8 = FUN_00fb9b4c(lVar12,(long)((iVar5 >> 3) * 0x180 + 0x180));
              uVar14 = *puVar6;
              plVar7[1] = lVar8;
              lVar8 = FUN_00fbcaf4(lVar12,"sqlite_altertab_%s",uVar14);
              *plVar7 = lVar8;
              if (((void *)plVar7[1] == (void *)0x0) || (lVar8 == 0)) {
                *(undefined1 *)(lVar12 + 0x51) = 1;
              }
              else {
                memcpy((void *)plVar7[1],(void *)puVar6[1],
                       (long)*(short *)((long)plVar7 + 0x3e) * 0x30);
                if (0 < *(short *)((long)plVar7 + 0x3e)) {
                  lVar15 = 0;
                  lVar8 = 0;
                  do {
                    puVar1 = (undefined8 *)(plVar7[1] + lVar15);
                    uVar14 = FUN_00fb9830(lVar12,*puVar1);
                    lVar8 = lVar8 + 1;
                    lVar15 = lVar15 + 0x30;
                    *puVar1 = uVar14;
                    puVar1[2] = 0;
                    puVar1[1] = 0;
                    puVar1[4] = 0;
                    puVar1[3] = 0;
                  } while (lVar8 < *(short *)((long)plVar7 + 0x3e));
                }
                lVar8 = *(long *)(lVar12 + 0x20);
                plVar10 = (long *)param_1[0x38];
                *(undefined4 *)(plVar7 + 9) = *(undefined4 *)(puVar6 + 9);
                *(undefined2 *)(plVar7 + 8) = 1;
                plVar2 = param_1;
                if (plVar10 != (long *)0x0) {
                  plVar2 = plVar10;
                }
                plVar7[0xd] = *(long *)(lVar8 + (long)(int)uVar13 * 0x20 + 0x18);
                FUN_01012794(param_1,uVar13);
                *(uint *)(plVar2 + 0x2d) = *(uint *)(plVar2 + 0x2d) | 1 << (ulong)(uVar13 & 0x1f);
                lVar8 = FUN_0100a3c8(param_1);
                if (lVar8 != 0) {
                  FUN_010142a8(param_1,uVar13);
                }
              }
            }
          }
          goto LAB_010098f8;
        }
        pcVar9 = "Cannot add a column to a view";
      }
      else {
        pcVar9 = "virtual tables may not be altered";
      }
      FUN_00fbc9d8(param_1,pcVar9);
    }
  }
LAB_010098f8:
  FUN_00ff1a08(lVar12,param_2);
  return;
}

