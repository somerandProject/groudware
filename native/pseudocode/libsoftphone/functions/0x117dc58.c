// rea decompile_all
// name: FUN_0117dc58
// address: 0x117dc58
// body: available
// range: 0x117dc58-0x117df1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0117dc58(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long local_90;
  int local_88;
  undefined *local_80;
  undefined4 local_78;
  long local_70;
  int local_68;
  
  iVar5 = (int)param_2[1];
  if (iVar5 == 0) {
LAB_0117de68:
    *(undefined4 *)(param_2 + 1) = 0;
    *param_2 = 0;
    return param_1;
  }
  iVar11 = 0;
  lVar10 = 0;
LAB_0117dca4:
  lVar2 = 0;
  lVar8 = *param_2;
  iVar7 = -2;
  iVar3 = iVar5;
  do {
    iVar3 = iVar3 + -1;
    if (iVar7 == 0) {
      if (*(char *)(lVar8 + lVar2) == '{') {
        iVar7 = 1;
      }
      else {
        if (*(char *)(lVar8 + lVar2) == '}') break;
        iVar7 = 0;
      }
    }
    else if (iVar7 == -1) {
      if (*(char *)(lVar8 + lVar2) == '{') {
        iVar7 = 0;
        iVar11 = (int)lVar2 + -1;
        lVar10 = lVar8;
      }
      else {
        iVar7 = -2;
      }
    }
    else if (iVar7 == -2) {
      iVar7 = -2;
      if (*(char *)(lVar8 + lVar2) == '%') {
        iVar7 = -1;
      }
    }
    else if (*(char *)(lVar8 + lVar2) == '}') {
      iVar7 = iVar7 + -1;
    }
    else if (*(char *)(lVar8 + lVar2) == '{') {
      iVar7 = iVar7 + 1;
    }
    lVar9 = lVar8 + lVar2;
    *(int *)(param_2 + 1) = iVar3;
    lVar2 = lVar2 + 1;
    *param_2 = lVar9 + 1;
    if (iVar5 == (int)lVar2) {
      *(undefined4 *)(param_2 + 1) = 0;
      *param_2 = 0;
      goto LAB_0117de9c;
    }
  } while( true );
  *(int *)(param_2 + 1) = iVar3;
  *param_2 = lVar8 + lVar2 + 1;
  if (iVar11 != 0) {
    lVar9 = lVar10;
    iVar5 = iVar11;
    do {
      iVar7 = iVar5;
      if (2 < iVar5) {
        iVar7 = 0;
        uVar6 = 3;
        do {
          uVar4 = (long)(int)uVar6 - 1;
          if (*(char *)(lVar9 + (long)(int)uVar4 + (long)iVar7) != (&UNK_002b89f6)[(int)uVar6]) {
            if (iVar7 == iVar5 + -3) {
              iVar7 = iVar5;
              break;
            }
            iVar7 = iVar7 + 1;
            uVar4 = 3;
          }
          uVar6 = uVar4 & 0xffffffff;
        } while ((int)uVar4 != 0);
      }
      local_70 = lVar9;
      local_68 = iVar7;
      FUN_0121d03c(param_1,&local_70);
      if (iVar5 - iVar7 == 0) break;
      iVar5 = (iVar5 - iVar7) + -1;
      lVar9 = lVar9 + iVar7 + 1;
    } while( true );
  }
  local_80 = &DAT_00289a78;
  local_78 = 2;
  uVar1 = FUN_0121d03c(param_1,&local_80);
  local_90 = lVar8 + (iVar11 + 2);
  local_88 = ((int)lVar2 - iVar11) + -2;
  uVar1 = FUN_0121d03c(uVar1,&local_90);
  FUN_0121d138(uVar1,0x7d,1);
  iVar5 = (int)param_2[1];
  if (iVar5 == 0) goto LAB_0117de68;
  goto LAB_0117dca4;
LAB_0117de9c:
  iVar11 = iVar5;
  if (2 < iVar5) {
    iVar11 = 0;
    uVar6 = 3;
    do {
      uVar4 = (long)(int)uVar6 - 1;
      if (*(char *)(lVar8 + (long)(int)uVar4 + (long)iVar11) != (&UNK_002b89f6)[(int)uVar6]) {
        if (iVar11 == iVar5 + -3) {
          iVar11 = iVar5;
          break;
        }
        iVar11 = iVar11 + 1;
        uVar4 = 3;
      }
      uVar6 = uVar4 & 0xffffffff;
    } while ((int)uVar4 != 0);
  }
  local_70 = lVar8;
  local_68 = iVar11;
  FUN_0121d03c(param_1,&local_70);
  if (iVar5 - iVar11 == 0) {
    return param_1;
  }
  iVar5 = (iVar5 - iVar11) + -1;
  lVar8 = lVar8 + iVar11 + 1;
  goto LAB_0117de9c;
}

