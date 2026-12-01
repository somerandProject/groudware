// rea decompile_all
// name: FUN_00fd8210
// address: 0xfd8210
// body: available
// range: 0xfd8210-0xfd84fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fd8210(long param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  short sVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((*(char *)(param_1 + 0x11) != '\0') &&
     (*(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1, *(char *)(param_1 + 0x12) == '\0')) {
    FUN_00fd3bb8(param_1);
  }
  pcVar4 = DAT_0141bc08;
  for (lVar7 = *(long *)(*(long *)(param_1 + 8) + 0x10); DAT_0141bc08 = pcVar4, lVar7 != 0;
      lVar7 = *(long *)(lVar7 + 0x10)) {
    if ((param_3 == 0) || ((*(byte *)(lVar7 + 0x6c) & 1) != 0)) {
      lVar6 = *(long *)(lVar7 + 0x58);
      if (lVar6 != 0) {
        if (DAT_0141bbd8 != 0) {
          if (DAT_0146b5c8 != 0) {
            (*DAT_0141bc60)();
          }
          iVar1 = (*DAT_0141bc18)(lVar6);
          DAT_0146b520 = DAT_0146b520 - iVar1;
          DAT_0146b568 = DAT_0146b568 + -1;
          (*DAT_0141bc08)(lVar6);
          if (DAT_0146b5c8 == 0) goto LAB_00fd8338;
          lVar6 = DAT_0146b5c8;
          pcVar4 = DAT_0141bc70;
        }
        (*pcVar4)(lVar6);
      }
LAB_00fd8338:
      *(undefined8 *)(lVar7 + 0x58) = 0;
      *(undefined1 *)(lVar7 + 0x6d) = 4;
      *(undefined4 *)(lVar7 + 0x68) = param_2;
    }
    else if ((*(byte *)(lVar7 + 0x6d) - 1 < 2) && (iVar1 = FUN_00fd5e3c(lVar7), iVar1 != 0)) {
      if ((*(char *)(param_1 + 0x11) != '\0') &&
         (*(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1, *(char *)(param_1 + 0x12) == '\0'
         )) {
        FUN_00fd3bb8(param_1);
      }
      lVar7 = *(long *)(*(long *)(param_1 + 8) + 0x10);
      pcVar4 = DAT_0141bc08;
      goto joined_r0x00fd8400;
    }
    sVar3 = *(short *)(lVar7 + 0x70);
    if (-1 < sVar3) {
      lVar6 = 0x14;
      do {
        lVar5 = *(long *)(lVar7 + lVar6 * 8);
        if (lVar5 != 0) {
          FUN_00fd35fc(*(undefined8 *)(lVar5 + 0x68));
          sVar3 = *(short *)(lVar7 + 0x70);
        }
        *(undefined8 *)(lVar7 + lVar6 * 8) = 0;
        lVar5 = lVar6 + -0x14;
        lVar6 = lVar6 + 1;
      } while (lVar5 < sVar3);
    }
    pcVar4 = DAT_0141bc08;
  }
  iVar1 = 0;
LAB_00fd8388:
  if ((*(char *)(param_1 + 0x11) != '\0') &&
     (iVar2 = *(int *)(param_1 + 0x14) + -1, *(int *)(param_1 + 0x14) = iVar2, iVar2 == 0)) {
    FUN_00fd3ca0(param_1);
  }
  return iVar1;
joined_r0x00fd8400:
  DAT_0141bc08 = pcVar4;
  if (lVar7 == 0) goto LAB_00fd84d8;
  lVar6 = *(long *)(lVar7 + 0x58);
  if (lVar6 != 0) {
    if (DAT_0141bbd8 != 0) {
      if (DAT_0146b5c8 != 0) {
        (*DAT_0141bc60)();
      }
      iVar2 = (*DAT_0141bc18)(lVar6);
      DAT_0146b520 = DAT_0146b520 - iVar2;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(lVar6);
      if (DAT_0146b5c8 == 0) goto LAB_00fd848c;
      lVar6 = DAT_0146b5c8;
      pcVar4 = DAT_0141bc70;
    }
    (*pcVar4)(lVar6);
  }
LAB_00fd848c:
  sVar3 = *(short *)(lVar7 + 0x70);
  *(undefined8 *)(lVar7 + 0x58) = 0;
  *(undefined1 *)(lVar7 + 0x6d) = 4;
  *(int *)(lVar7 + 0x68) = iVar1;
  if (-1 < sVar3) {
    lVar6 = 0x14;
    do {
      lVar5 = *(long *)(lVar7 + lVar6 * 8);
      if (lVar5 != 0) {
        FUN_00fd35fc(*(undefined8 *)(lVar5 + 0x68));
        sVar3 = *(short *)(lVar7 + 0x70);
      }
      *(undefined8 *)(lVar7 + lVar6 * 8) = 0;
      lVar5 = lVar6 + -0x14;
      lVar6 = lVar6 + 1;
    } while (lVar5 < sVar3);
  }
  lVar7 = *(long *)(lVar7 + 0x10);
  pcVar4 = DAT_0141bc08;
  goto joined_r0x00fd8400;
LAB_00fd84d8:
  if (*(char *)(param_1 + 0x11) == '\0') {
    return iVar1;
  }
  iVar2 = *(int *)(param_1 + 0x14) + -1;
  *(int *)(param_1 + 0x14) = iVar2;
  if (iVar2 == 0) {
    FUN_00fd3ca0(param_1);
  }
  goto LAB_00fd8388;
}

