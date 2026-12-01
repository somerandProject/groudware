// rea decompile_all
// name: FUN_00fda638
// address: 0xfda638
// body: available
// range: 0xfda638-0xfdaac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fda638(undefined8 param_1,long param_2)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  code *pcVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  
  uVar3 = (ulong)*(byte *)(param_2 + 0x5b);
  if (uVar3 != 0) {
    uVar5 = uVar3 + 1;
    lVar8 = param_2 + uVar3 * 0x68 + -8;
    do {
      FUN_00fdaee0(lVar8);
      uVar5 = uVar5 - 1;
      lVar8 = lVar8 + -0x68;
    } while (1 < uVar5);
  }
  if (*(long *)(param_2 + 0x10) != 0) {
    FUN_00fdaac8();
    FUN_00faf0e0(param_1,*(undefined8 *)(param_2 + 0x10));
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  plVar9 = *(long **)(param_2 + 0x18);
  if (plVar9 != (long *)0x0) {
    if (0 < (int)*plVar9) {
      lVar6 = 0;
      lVar8 = 0;
      do {
        FUN_00fdaac8(plVar9[3] + lVar6);
        lVar8 = lVar8 + 1;
        lVar6 = lVar6 + 0x50;
      } while (lVar8 < (int)*plVar9);
    }
    if (DAT_0141bbd8 == 0) {
      pcVar4 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != (long *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar2 = (*DAT_0141bc18)(plVar9);
      DAT_0146b520 = DAT_0146b520 - iVar2;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(plVar9);
      if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fda770;
      plVar9 = DAT_0146b5c8;
      pcVar4 = DAT_0141bc70;
    }
    (*pcVar4)(plVar9);
  }
LAB_00fda770:
  *(undefined8 *)(param_2 + 0x18) = 0;
  if (*(char *)(param_2 + 0x5b) != '\0') {
    uVar3 = 0;
    do {
      lVar8 = param_2 + uVar3 * 0x68;
      FUN_00faf0e0(param_1,*(undefined8 *)(lVar8 + 0x78));
      plVar9 = *(long **)(lVar8 + 0x88);
      if (plVar9 == (long *)0x0) {
        plVar9 = *(long **)(param_2 + uVar3 * 0x68 + 0x80);
        pcVar4 = DAT_0141bc08;
joined_r0x00fda848:
        DAT_0141bc08 = pcVar4;
        if (plVar9 != (long *)0x0) {
          plVar7 = (long *)plVar9[1];
          if (DAT_0141bbd8 != 0) goto code_r0x00fda874;
          goto LAB_00fda85c;
        }
        goto LAB_00fda8dc;
      }
      if (DAT_0141bbd8 == 0) {
        pcVar4 = DAT_0141bc08;
LAB_00fda8d8:
        (*pcVar4)(plVar9);
      }
      else {
        if (DAT_0146b5c8 != (long *)0x0) {
          (*DAT_0141bc60)();
        }
        iVar2 = (*DAT_0141bc18)(plVar9);
        DAT_0146b520 = DAT_0146b520 - iVar2;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(plVar9);
        if (DAT_0146b5c8 != (long *)0x0) {
          plVar9 = DAT_0146b5c8;
          pcVar4 = DAT_0141bc70;
          goto LAB_00fda8d8;
        }
      }
LAB_00fda8dc:
      plVar9 = *(long **)(param_2 + uVar3 * 0x68 + 0xa8);
      if (plVar9 != (long *)0x0) {
        if (*plVar9 != 0) {
          (**(code **)(*plVar9 + 8))(plVar9);
          *plVar9 = 0;
        }
        if (DAT_0141bbd8 == 0) {
          pcVar4 = DAT_0141bc08;
        }
        else {
          if (DAT_0146b5c8 != (long *)0x0) {
            (*DAT_0141bc60)();
          }
          iVar2 = (*DAT_0141bc18)(plVar9);
          DAT_0146b520 = DAT_0146b520 - iVar2;
          DAT_0146b568 = DAT_0146b568 + -1;
          (*DAT_0141bc08)(plVar9);
          if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fda970;
          plVar9 = DAT_0146b5c8;
          pcVar4 = DAT_0141bc70;
        }
        (*pcVar4)(plVar9);
      }
LAB_00fda970:
      plVar9 = *(long **)(param_2 + uVar3 * 0x68 + 0xb8);
      if (plVar9 != (long *)0x0) {
        if (*plVar9 != 0) {
          (**(code **)(*plVar9 + 8))(plVar9);
          *plVar9 = 0;
        }
        if (DAT_0141bbd8 == 0) {
          pcVar4 = DAT_0141bc08;
        }
        else {
          if (DAT_0146b5c8 != (long *)0x0) {
            (*DAT_0141bc60)();
          }
          iVar2 = (*DAT_0141bc18)(plVar9);
          DAT_0146b520 = DAT_0146b520 - iVar2;
          DAT_0146b568 = DAT_0146b568 + -1;
          (*DAT_0141bc08)(plVar9);
          if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fda798;
          plVar9 = DAT_0146b5c8;
          pcVar4 = DAT_0141bc70;
        }
        (*pcVar4)(plVar9);
      }
LAB_00fda798:
      lVar6 = uVar3 * 0x68;
      bVar1 = *(byte *)(param_2 + 0x5b);
      uVar3 = uVar3 + 1;
      *(undefined8 *)(lVar8 + 0xc0) = 0;
      *(undefined8 *)(lVar8 + 0xa8) = 0;
      *(undefined8 *)(lVar8 + 0xa0) = 0;
      *(undefined8 *)(lVar8 + 0xb8) = 0;
      *(undefined8 *)(lVar8 + 0xb0) = 0;
      *(undefined8 *)(lVar8 + 0x88) = 0;
      *(undefined8 *)(lVar8 + 0x80) = 0;
      *(undefined8 *)(lVar8 + 0x98) = 0;
      *(undefined8 *)(lVar8 + 0x90) = 0;
      *(undefined8 *)(lVar8 + 0x68) = 0;
      *(undefined8 *)(lVar8 + 0x60) = 0;
      *(undefined8 *)(lVar8 + 0x78) = 0;
      *(undefined8 *)(lVar8 + 0x70) = 0;
      *(long *)(param_2 + lVar6 + 0x70) = param_2;
    } while (uVar3 < bVar1);
  }
  if (*(long *)(param_2 + 0x40) == 0) {
    plVar9 = *(long **)(param_2 + 0x38);
    pcVar4 = DAT_0141bc08;
joined_r0x00fdaa44:
    DAT_0141bc08 = pcVar4;
    if (plVar9 != (long *)0x0) {
      plVar7 = (long *)plVar9[1];
      if (DAT_0141bbd8 != 0) goto code_r0x00fdaa78;
      goto LAB_00fdaa60;
    }
  }
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined1 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  FUN_00faf0e0(param_1,*(undefined8 *)(param_2 + 0x30));
  *(undefined8 *)(param_2 + 0x30) = 0;
  return;
code_r0x00fda874:
  if (DAT_0146b5c8 != (long *)0x0) {
    (*DAT_0141bc60)();
  }
  iVar2 = (*DAT_0141bc18)(plVar9);
  DAT_0146b520 = DAT_0146b520 - iVar2;
  DAT_0146b568 = DAT_0146b568 + -1;
  (*DAT_0141bc08)(plVar9);
  plVar9 = plVar7;
  pcVar4 = DAT_0141bc08;
  if (DAT_0146b5c8 != (long *)0x0) {
    plVar9 = DAT_0146b5c8;
    pcVar4 = DAT_0141bc70;
LAB_00fda85c:
    (*pcVar4)(plVar9);
    plVar9 = plVar7;
    pcVar4 = DAT_0141bc08;
  }
  goto joined_r0x00fda848;
code_r0x00fdaa78:
  if (DAT_0146b5c8 != (long *)0x0) {
    (*DAT_0141bc60)();
  }
  iVar2 = (*DAT_0141bc18)(plVar9);
  DAT_0146b520 = DAT_0146b520 - iVar2;
  DAT_0146b568 = DAT_0146b568 + -1;
  (*DAT_0141bc08)(plVar9);
  plVar9 = plVar7;
  pcVar4 = DAT_0141bc08;
  if (DAT_0146b5c8 != (long *)0x0) {
    plVar9 = DAT_0146b5c8;
    pcVar4 = DAT_0141bc70;
LAB_00fdaa60:
    (*pcVar4)(plVar9);
    plVar9 = plVar7;
    pcVar4 = DAT_0141bc08;
  }
  goto joined_r0x00fdaa44;
}

