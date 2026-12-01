// rea decompile_all
// name: FUN_00f184fc
// address: 0xf184fc
// body: available
// range: 0xf184fc-0xf188ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f184fc(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  bool bVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  
  plVar2 = (long *)*param_2;
  plVar4 = param_2;
  if (plVar2 == (long *)0x0) {
LAB_00f1851c:
    plVar2 = (long *)plVar4[1];
    if (plVar2 == (long *)0x0) {
      bVar5 = false;
      goto LAB_00f1853c;
    }
  }
  else {
    plVar1 = (long *)param_2[1];
    if ((long *)param_2[1] != (long *)0x0) {
      do {
        plVar4 = plVar1;
        plVar1 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
      goto LAB_00f1851c;
    }
  }
  bVar5 = true;
  plVar2[2] = plVar4[2];
LAB_00f1853c:
  puVar8 = (undefined8 *)plVar4[2];
  plVar1 = (long *)*puVar8;
  if (plVar1 == plVar4) {
    *puVar8 = plVar2;
    if (plVar4 == param_1) {
      plVar1 = (long *)0x0;
      param_1 = plVar2;
    }
    else {
      plVar1 = (long *)puVar8[1];
    }
  }
  else {
    puVar8[1] = plVar2;
  }
  lVar3 = plVar4[3];
  plVar6 = param_1;
  if (plVar4 != param_2) {
    lVar9 = param_2[2];
    plVar4[2] = lVar9;
    *(long **)(lVar9 + (ulong)(*(long **)param_2[2] != param_2) * 8) = plVar4;
    lVar9 = *param_2;
    *plVar4 = lVar9;
    *(long **)(lVar9 + 0x10) = plVar4;
    lVar9 = param_2[1];
    plVar4[1] = lVar9;
    if (lVar9 != 0) {
      *(long **)(lVar9 + 0x10) = plVar4;
    }
    plVar6 = plVar4;
    if (param_1 != param_2) {
      plVar6 = param_1;
    }
    *(char *)(plVar4 + 3) = (char)param_2[3];
  }
  if (((char)lVar3 != '\0') && (plVar6 != (long *)0x0)) {
    if (!bVar5) {
      while( true ) {
        plVar2 = (long *)plVar1[2];
        plVar4 = plVar6;
        if ((long *)*plVar2 != plVar1) break;
        if ((char)plVar1[3] != '\0') {
          plVar2 = (long *)*plVar1;
          plVar7 = plVar1;
          if (plVar2 == (long *)0x0) goto LAB_00f18640;
LAB_00f18638:
          if ((char)plVar2[3] != '\0') goto LAB_00f18640;
LAB_00f187fc:
          plVar1 = plVar7;
LAB_00f18800:
          plVar4 = (long *)plVar1[2];
          *(char *)(plVar1 + 3) = (char)plVar4[3];
          *(undefined1 *)(plVar4 + 3) = 1;
          *(undefined1 *)(plVar2 + 3) = 1;
          lVar3 = *plVar4;
          lVar9 = *(long *)(lVar3 + 8);
          *plVar4 = lVar9;
          if (lVar9 != 0) {
            *(long **)(lVar9 + 0x10) = plVar4;
          }
          *(long *)(lVar3 + 0x10) = plVar4[2];
          ((undefined8 *)plVar4[2])[*(long **)plVar4[2] != plVar4] = lVar3;
          *(long **)(lVar3 + 8) = plVar4;
          plVar4[2] = lVar3;
          return;
        }
        *(undefined1 *)(plVar1 + 3) = 1;
        *(undefined1 *)(plVar2 + 3) = 0;
        plVar7 = (long *)plVar1[1];
        *plVar2 = (long)plVar7;
        if (plVar7 != (long *)0x0) {
          plVar7[2] = (long)plVar2;
        }
        plVar1[2] = plVar2[2];
        puVar8 = (undefined8 *)plVar2[2];
        if ((long *)*puVar8 == plVar2) {
          *puVar8 = plVar1;
          plVar7 = (long *)*plVar2;
        }
        else {
          puVar8[1] = plVar1;
        }
        plVar1[1] = (long)plVar2;
        plVar2[2] = (long)plVar1;
        plVar4 = plVar1;
        if (plVar6 != plVar2) {
          plVar4 = plVar6;
        }
        plVar2 = (long *)*plVar7;
        if (plVar2 != (long *)0x0) goto LAB_00f18638;
LAB_00f18640:
        plVar1 = (long *)plVar7[1];
        if ((plVar1 != (long *)0x0) && ((char)plVar1[3] == '\0')) {
          if (plVar2 != (long *)0x0) {
            if ((char)plVar2[3] == '\0') goto LAB_00f187fc;
            plVar1 = (long *)plVar7[1];
          }
          *(undefined1 *)(plVar1 + 3) = 1;
          *(undefined1 *)(plVar7 + 3) = 0;
          lVar3 = *plVar1;
          plVar7[1] = lVar3;
          if (lVar3 != 0) {
            *(long **)(lVar3 + 0x10) = plVar7;
          }
          plVar1[2] = plVar7[2];
          ((undefined8 *)plVar7[2])[*(long **)plVar7[2] != plVar7] = plVar1;
          *plVar1 = (long)plVar7;
          plVar7[2] = (long)plVar1;
          plVar2 = plVar7;
          goto LAB_00f18800;
        }
        plVar2 = (long *)plVar7[2];
        *(undefined1 *)(plVar7 + 3) = 0;
        if (plVar2 == plVar4) goto LAB_00f18740;
LAB_00f18660:
        if ((char)plVar2[3] == '\0') goto LAB_00f18740;
        plVar1 = (long *)((undefined8 *)plVar2[2])[*(long **)plVar2[2] == plVar2];
        plVar6 = plVar4;
      }
      if ((char)plVar1[3] == '\0') {
        *(undefined1 *)(plVar1 + 3) = 1;
        plVar4 = (long *)plVar2[1];
        *(undefined1 *)(plVar2 + 3) = 0;
        lVar3 = *plVar4;
        plVar2[1] = lVar3;
        if (lVar3 != 0) {
          *(long **)(lVar3 + 0x10) = plVar2;
        }
        plVar4[2] = plVar2[2];
        ((undefined8 *)plVar2[2])[*(long **)plVar2[2] != plVar2] = plVar4;
        *plVar4 = (long)plVar2;
        plVar2[2] = (long)plVar4;
        plVar4 = plVar1;
        if (plVar6 != (long *)*plVar1) {
          plVar4 = plVar6;
        }
        plVar1 = (long *)((long *)*plVar1)[1];
        plVar2 = (long *)*plVar1;
        if (plVar2 == (long *)0x0) goto LAB_00f18608;
LAB_00f18600:
        if ((char)plVar2[3] != '\0') goto LAB_00f18608;
        plVar6 = (long *)plVar1[1];
        if (plVar6 != (long *)0x0) goto LAB_00f18754;
      }
      else {
        plVar2 = (long *)*plVar1;
        if (plVar2 != (long *)0x0) goto LAB_00f18600;
LAB_00f18608:
        plVar6 = (long *)plVar1[1];
        if ((plVar6 == (long *)0x0) || ((char)plVar6[3] != '\0')) {
          plVar2 = (long *)plVar1[2];
          *(undefined1 *)(plVar1 + 3) = 0;
          if (plVar2 != plVar4) goto LAB_00f18660;
          plVar2 = plVar4;
LAB_00f18740:
          *(undefined1 *)(plVar2 + 3) = 1;
          return;
        }
LAB_00f18754:
        if ((char)plVar6[3] == '\0') {
          plVar2 = plVar1;
          goto LAB_00f18858;
        }
      }
      *(undefined1 *)(plVar2 + 3) = 1;
      *(undefined1 *)(plVar1 + 3) = 0;
      lVar3 = plVar2[1];
      *plVar1 = lVar3;
      if (lVar3 != 0) {
        *(long **)(lVar3 + 0x10) = plVar1;
      }
      plVar2[2] = plVar1[2];
      ((undefined8 *)plVar1[2])[*(long **)plVar1[2] != plVar1] = plVar2;
      plVar2[1] = (long)plVar1;
      plVar1[2] = (long)plVar2;
      plVar6 = plVar1;
LAB_00f18858:
      lVar3 = plVar2[2];
      *(undefined1 *)(plVar2 + 3) = *(undefined1 *)(lVar3 + 0x18);
      *(undefined1 *)(lVar3 + 0x18) = 1;
      *(undefined1 *)(plVar6 + 3) = 1;
      plVar4 = *(long **)(lVar3 + 8);
      lVar9 = *plVar4;
      *(long *)(lVar3 + 8) = lVar9;
      if (lVar9 != 0) {
        *(long *)(lVar9 + 0x10) = lVar3;
      }
      plVar4[2] = *(long *)(lVar3 + 0x10);
      (*(long **)(lVar3 + 0x10))[**(long **)(lVar3 + 0x10) != lVar3] = (long)plVar4;
      *plVar4 = lVar3;
      *(long **)(lVar3 + 0x10) = plVar4;
      return;
    }
    *(undefined1 *)(plVar2 + 3) = 1;
  }
  return;
}

