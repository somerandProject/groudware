// rea decompile_all
// name: FUN_00fb6fbc
// address: 0xfb6fbc
// body: available
// range: 0xfb6fbc-0xfb74d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fb6fbc(long *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  
  if ((*(int *)((long)param_1 + 0x5c) == 0x64cffc7f) && (param_1[1] == 0)) {
    uVar3 = (ulong)*(uint *)(param_1 + 5);
    if (0 < (int)*(uint *)(param_1 + 5)) {
      plVar11 = (long *)(param_1[4] + 8);
      do {
        if ((*plVar11 != 0) && (*(int *)(*plVar11 + 0x18) != 0)) goto LAB_00fb6ff0;
        uVar3 = uVar3 - 1;
        plVar11 = plVar11 + 4;
      } while (uVar3 != 0);
    }
    FUN_00fd91ac(param_1,0);
    lVar2 = param_1[0x60];
    while (lVar2 != 0) {
      param_1[0x60] = *(long *)(lVar2 + 0x18);
      FUN_00faf0e0(param_1);
      lVar2 = param_1[0x60];
    }
    iVar1 = (int)param_1[5];
    *(undefined1 *)((long)param_1 + 0x56) = 0;
    *(undefined8 *)((long)param_1 + 0x30c) = 0;
    if (0 < iVar1) {
      lVar2 = param_1[4];
      if (*(long *)(lVar2 + 8) != 0) {
        FUN_00fda094();
        iVar1 = (int)param_1[5];
        *(undefined8 *)(lVar2 + 8) = 0;
        *(undefined8 *)(lVar2 + 0x18) = 0;
      }
      if (1 < iVar1) {
        lVar2 = param_1[4];
        if (*(long *)(lVar2 + 0x28) != 0) {
          FUN_00fda094();
          iVar1 = (int)param_1[5];
          *(undefined8 *)(lVar2 + 0x28) = 0;
        }
        if (2 < iVar1) {
          lVar4 = 0;
          lVar2 = 2;
          do {
            lVar6 = param_1[4] + lVar4;
            if (*(long *)(lVar6 + 0x48) != 0) {
              FUN_00fda094();
              iVar1 = (int)param_1[5];
              *(undefined8 *)(lVar6 + 0x48) = 0;
              *(undefined8 *)(lVar6 + 0x58) = 0;
            }
            lVar2 = lVar2 + 1;
            lVar4 = lVar4 + 0x20;
          } while (lVar2 < iVar1);
        }
      }
    }
    if (*(long *)(param_1[4] + 0x38) != 0) {
      FUN_00fea454();
    }
    puVar5 = (undefined8 *)param_1[0x3a];
    param_1[0x3a] = 0;
    if (puVar5 != (undefined8 *)0x0) {
      for (lVar2 = param_1[1]; lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x58)) {
        *(ushort *)(lVar2 + 0x8c) = *(ushort *)(lVar2 + 0x8c) | 8;
      }
      do {
        iVar1 = *(int *)(puVar5 + 3);
        puVar10 = (undefined8 *)puVar5[5];
        uVar7 = *puVar5;
        *(int *)(puVar5 + 3) = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          if ((long *)puVar5[2] != (long *)0x0) {
            (**(code **)(*(long *)puVar5[2] + 0x20))();
          }
          FUN_00faf0e0(uVar7,puVar5);
        }
        puVar5 = puVar10;
      } while (puVar10 != (undefined8 *)0x0);
    }
    FUN_00ff47b4(param_1);
    lVar2 = 0;
    do {
      lVar4 = param_1[lVar2 + 0x3b];
      while (lVar4 != 0) {
        lVar12 = *(long *)(lVar4 + 0x38);
        lVar6 = lVar4;
        do {
          piVar9 = *(int **)(lVar6 + 0x40);
          if ((piVar9 != (int *)0x0) && (iVar1 = *piVar9, *piVar9 = iVar1 + -1, iVar1 + -1 == 0)) {
            (**(code **)(piVar9 + 2))(*(undefined8 *)(piVar9 + 4));
            FUN_00faf0e0(param_1,piVar9);
          }
          lVar8 = *(long *)(lVar6 + 0x10);
          FUN_00faf0e0(param_1,lVar6);
          lVar6 = lVar8;
          lVar4 = lVar12;
        } while (lVar8 != 0);
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x17);
    for (plVar11 = (long *)param_1[0x53]; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
      lVar2 = plVar11[2];
      if (*(code **)(lVar2 + 0x20) != (code *)0x0) {
        (**(code **)(lVar2 + 0x20))(*(undefined8 *)(lVar2 + 0x10));
      }
      if (*(code **)(lVar2 + 0x48) != (code *)0x0) {
        (**(code **)(lVar2 + 0x48))(*(undefined8 *)(lVar2 + 0x38));
      }
      if (*(code **)(lVar2 + 0x70) != (code *)0x0) {
        (**(code **)(lVar2 + 0x70))(*(undefined8 *)(lVar2 + 0x60));
      }
      FUN_00faf0e0(param_1,lVar2);
    }
    FUN_00fea52c(param_1 + 0x52);
    for (plVar11 = (long *)param_1[0x36]; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
      lVar2 = plVar11[2];
      if (*(code **)(lVar2 + 0x18) != (code *)0x0) {
        (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x10));
      }
      FUN_00faf0e0(param_1,lVar2);
    }
    FUN_00fea52c(param_1 + 0x35);
    lVar2 = param_1[0x28];
    *(undefined4 *)((long)param_1 + 0x44) = 0;
    if (lVar2 != 0) {
      if ((*(ushort *)(lVar2 + 8) & 0x2460) == 0) {
        *(undefined2 *)(lVar2 + 8) = 1;
LAB_00fb72fc:
        if (*(int *)(lVar2 + 0x20) != 0) {
LAB_00fb7304:
          FUN_00fdb6ec(lVar2);
        }
        FUN_00faf0e0(*(undefined8 *)(lVar2 + 0x28),lVar2);
      }
      else {
        FUN_00fdb73c(lVar2);
        lVar2 = param_1[0x28];
        if (lVar2 != 0) {
          if ((*(ushort *)(lVar2 + 8) & 0x2460) == 0) goto LAB_00fb72fc;
          goto LAB_00fb7304;
        }
      }
    }
    if (0 < (int)param_1[0x17]) {
      lVar2 = 0;
      do {
        (**(code **)(*param_1 + 0x60))(*param_1,*(undefined8 *)(param_1[0x18] + lVar2 * 8));
        lVar2 = lVar2 + 1;
      } while (lVar2 < (int)param_1[0x17]);
    }
    FUN_00faf0e0(param_1,param_1[0x18]);
    uVar7 = *(undefined8 *)(param_1[4] + 0x38);
    *(undefined4 *)((long)param_1 + 0x5c) = 0xb5357930;
    FUN_00faf0e0(param_1,uVar7);
    if (param_1[3] == 0) {
      *(undefined4 *)((long)param_1 + 0x5c) = 0x9f3c2d33;
    }
    else {
      (*DAT_0141bc70)();
      *(undefined4 *)((long)param_1 + 0x5c) = 0x9f3c2d33;
      if (param_1[3] != 0) {
        (*DAT_0141bc58)();
      }
    }
    if ((*(char *)((long)param_1 + 0x153) != '\0') &&
       (plVar11 = (long *)param_1[0x2e], plVar11 != (long *)0x0)) {
      if (DAT_0141bbd8 == 0) {
        UNRECOVERED_JUMPTABLE = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != (long *)0x0) {
          (*DAT_0141bc60)();
        }
        iVar1 = (*DAT_0141bc18)(plVar11);
        DAT_0146b520 = DAT_0146b520 - iVar1;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(plVar11);
        if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fb7448;
        plVar11 = DAT_0146b5c8;
        UNRECOVERED_JUMPTABLE = DAT_0141bc70;
      }
      (*UNRECOVERED_JUMPTABLE)(plVar11);
    }
LAB_00fb7448:
    if (DAT_0141bbd8 == 0) {
      UNRECOVERED_JUMPTABLE = DAT_0141bc08;
      goto LAB_00fb7000;
    }
    if (DAT_0146b5c8 != (long *)0x0) {
      (*DAT_0141bc60)();
    }
    iVar1 = (*DAT_0141bc18)(param_1);
    DAT_0146b520 = DAT_0146b520 - iVar1;
    DAT_0146b568 = DAT_0146b568 + -1;
    (*DAT_0141bc08)(param_1);
    param_1 = DAT_0146b5c8;
  }
  else {
LAB_00fb6ff0:
    param_1 = (long *)param_1[3];
  }
  if (param_1 == (long *)0x0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = DAT_0141bc70;
LAB_00fb7000:
                    /* WARNING: Could not recover jumptable at 0x00fb7010. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}

