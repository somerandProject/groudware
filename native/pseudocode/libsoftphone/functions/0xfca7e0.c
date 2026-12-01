// rea decompile_all
// name: FUN_00fca7e0
// address: 0xfca7e0
// body: available
// range: 0xfca7e0-0xfcaaab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fca7e0(long param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar5;
  undefined4 *puVar6;
  long *plVar7;
  long lVar8;
  
  plVar5 = *(long **)(*(long *)(param_1 + 0x10) + 0x20);
  if (plVar5 == (long *)0x0) {
    return;
  }
  if ((int)plVar5[6] != 0) {
    return;
  }
  iVar2 = (*(code *)PTR_FUN_0141c278)();
  iVar3 = iVar2 + 0x7fff;
  if (-1 < iVar2) {
    iVar3 = iVar2;
  }
  iVar3 = iVar3 >> 0xf;
  if (iVar2 < 0x8000) {
    iVar3 = 1;
  }
  if (plVar5[1] != 0) {
    (*DAT_0141bc58)();
  }
  if ((short)plVar5[4] != 0) {
    lVar8 = 0;
    do {
      if ((int)plVar5[3] < 0) {
        plVar7 = *(long **)(plVar5[5] + lVar8 * 8);
        if (plVar7 != (long *)0x0) {
          if (DAT_0141bbd8 == 0) {
            UNRECOVERED_JUMPTABLE = DAT_0141bc08;
          }
          else {
            if (DAT_0146b5c8 != (long *)0x0) {
              (*DAT_0141bc60)();
            }
            iVar2 = (*DAT_0141bc18)(plVar7);
            DAT_0146b520 = DAT_0146b520 - iVar2;
            DAT_0146b568 = DAT_0146b568 + -1;
            (*DAT_0141bc08)(plVar7);
            if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fca8b0;
            plVar7 = DAT_0146b5c8;
            UNRECOVERED_JUMPTABLE = DAT_0141bc70;
          }
          (*UNRECOVERED_JUMPTABLE)(plVar7);
        }
      }
      else {
        (*(code *)PTR_munmap_0141c248)
                  (*(undefined8 *)(plVar5[5] + lVar8 * 8),(long)*(int *)((long)plVar5 + 0x1c));
      }
LAB_00fca8b0:
      lVar8 = lVar8 + iVar3;
    } while (lVar8 < (long)(ulong)*(ushort *)(plVar5 + 4));
  }
  plVar7 = (long *)plVar5[5];
  if (plVar7 != (long *)0x0) {
    if (DAT_0141bbd8 == 0) {
      UNRECOVERED_JUMPTABLE = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != (long *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar3 = (*DAT_0141bc18)(plVar7);
      DAT_0146b520 = DAT_0146b520 - iVar3;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(plVar7);
      if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fca9c0;
      plVar7 = DAT_0146b5c8;
      UNRECOVERED_JUMPTABLE = DAT_0141bc70;
    }
    (*UNRECOVERED_JUMPTABLE)(plVar7);
  }
LAB_00fca9c0:
  if (-1 < (int)plVar5[3]) {
    iVar3 = (*(code *)PTR_close_0141c050)();
    if (iVar3 != 0) {
      puVar6 = (undefined4 *)0x0;
      if (param_1 != 0) {
        puVar6 = *(undefined4 **)(param_1 + 0x38);
      }
      puVar4 = (undefined4 *)__errno();
      puVar1 = &DAT_002bc31a;
      if (puVar6 != (undefined4 *)0x0) {
        puVar1 = puVar6;
      }
      FUN_00fb2bac(0x100a,"os_unix.c:%d: (%d) %s(%s) - %s",0x73ea,*puVar4,"close",puVar1);
    }
    *(undefined4 *)(plVar5 + 3) = 0xffffffff;
  }
  iVar3 = DAT_0141bbd8;
  *(undefined8 *)(*plVar5 + 0x20) = 0;
  if (iVar3 == 0) {
    UNRECOVERED_JUMPTABLE = DAT_0141bc08;
  }
  else {
    if (DAT_0146b5c8 != (long *)0x0) {
      (*DAT_0141bc60)();
    }
    iVar3 = (*DAT_0141bc18)(plVar5);
    DAT_0146b520 = DAT_0146b520 - iVar3;
    DAT_0146b568 = DAT_0146b568 + -1;
    (*DAT_0141bc08)(plVar5);
    if (DAT_0146b5c8 == (long *)0x0) {
      return;
    }
    plVar5 = DAT_0146b5c8;
    UNRECOVERED_JUMPTABLE = DAT_0141bc70;
  }
                    /* WARNING: Could not recover jumptable at 0x00fcaaa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar5);
  return;
}

