// rea decompile_all
// name: FUN_00f99518
// address: 0xf99518
// body: available
// range: 0xf99518-0xf9983f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf9983c to 0xf9a530 FUN_00f9a530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f99518(long *param_1,uint param_2,int *param_3,undefined4 param_4)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  uint *puVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  
  if (param_2 < 2) {
    iVar5 = FUN_00f99840(param_1,param_2 + 0xc,param_3,&DAT_002fc780);
    if (iVar5 != 0) {
      return;
    }
LAB_00f9956c:
    iVar5 = FUN_00f98c30(param_1,param_3);
    if (((*param_3 == 7) && (((uint)param_3[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x3a) <= param_3[2])) {
      *(char *)((long)param_1 + 0x3c) = *(char *)((long)param_1 + 0x3c) + -1;
    }
    iVar5 = FUN_00f981f8(param_1,param_2 + 0x19 | iVar5 << 0x17);
    param_3[2] = iVar5;
    *param_3 = 0xc;
    *(undefined4 *)(*(long *)(*param_1 + 0x48) + (long)(int)param_1[4] * 4 + -4) = param_4;
    return;
  }
  if (param_2 != 2) {
    if (param_2 != 3) {
      return;
    }
    goto LAB_00f9956c;
  }
  FUN_00f98720(param_1,param_3);
  switch(*param_3) {
  case 1:
  case 3:
    iVar9 = 2;
    break;
  case 2:
  case 4:
  case 5:
  case 6:
    iVar9 = 3;
    break;
  case 7:
switchD_00f99610_caseD_7:
    if ((((uint)param_3[2] >> 8 & 1) == 0) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x3a) <= param_3[2])) {
      *(char *)((long)param_1 + 0x3c) = *(char *)((long)param_1 + 0x3c) + -1;
    }
    goto LAB_00f996c0;
  default:
    goto switchD_00f99610_caseD_8;
  case 0xb:
    puVar1 = (uint *)(*(long *)(*param_1 + 0x38) + (long)param_3[2] * 4);
    if (param_3[2] < 1) {
LAB_00f99650:
      uVar8 = (ulong)*puVar1;
      puVar7 = puVar1;
    }
    else {
      puVar7 = puVar1 + -1;
      uVar8 = (ulong)*puVar7;
      if (-1 < (char)(&DAT_002fc611)[uVar8 & 0x3f]) goto LAB_00f99650;
    }
    *puVar7 = (uint)uVar8 & 0xffffc000 | (uint)uVar8 & 0x3f | (uint)((uVar8 & 0x3fc0) == 0) << 6;
    goto switchD_00f99610_caseD_8;
  case 0xc:
    bVar4 = *(byte *)((long)param_1 + 0x3c);
    bVar2 = bVar4 + 1;
    if (*(byte *)(*param_1 + 0xc) <= bVar4) {
      if (0xfd < bVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_00f9a530(param_1[2],"function or expression needs too many registers");
      }
      *(byte *)(*param_1 + 0xc) = bVar2;
    }
    *(byte *)((long)param_1 + 0x3c) = bVar2;
    FUN_00f9a1c0(param_1,param_3,bVar2 - 1);
    if (*param_3 == 7) goto switchD_00f99610_caseD_7;
LAB_00f996c0:
    iVar5 = FUN_00f981f8(param_1,param_3[2] << 0x17 | 0x1b);
    iVar9 = 0xc;
    param_3[2] = iVar5;
  }
  *param_3 = iVar9;
switchD_00f99610_caseD_8:
  iVar5 = param_3[4];
  iVar9 = param_3[5];
  param_3[4] = iVar9;
  param_3[5] = iVar5;
  if (iVar5 != -1) {
    lVar6 = *(long *)(*param_1 + 0x38);
    do {
      puVar1 = (uint *)(lVar6 + (long)iVar5 * 4);
      if (iVar5 < 1) {
LAB_00f99744:
        uVar10 = *puVar1;
        puVar7 = puVar1;
      }
      else {
        uVar10 = puVar1[-1];
        puVar7 = puVar1 + -1;
        if (-1 < (char)(&DAT_002fc611)[(ulong)uVar10 & 0x3f]) goto LAB_00f99744;
      }
      if ((uVar10 & 0x3f) == 0x23) {
        *puVar7 = uVar10 & 0x7fc000 | uVar10 >> 0x11 & 0x7fc0 | 0x22;
      }
      iVar9 = (*puVar1 >> 0xe) - 0x1ffff;
      iVar3 = iVar5 + iVar9;
      iVar5 = -1;
      if (iVar9 != -1) {
        iVar5 = iVar3 + 1;
      }
    } while (iVar5 != -1);
    iVar9 = param_3[4];
  }
  if (iVar9 != -1) {
    lVar6 = *(long *)(*param_1 + 0x38);
    do {
      puVar1 = (uint *)(lVar6 + (long)iVar9 * 4);
      if (iVar9 < 1) {
LAB_00f997d4:
        uVar10 = *puVar1;
        puVar7 = puVar1;
      }
      else {
        uVar10 = puVar1[-1];
        puVar7 = puVar1 + -1;
        if (-1 < (char)(&DAT_002fc611)[(ulong)uVar10 & 0x3f]) goto LAB_00f997d4;
      }
      if ((uVar10 & 0x3f) == 0x23) {
        *puVar7 = uVar10 & 0x7fc000 | uVar10 >> 0x11 & 0x7fc0 | 0x22;
      }
      iVar5 = (*puVar1 >> 0xe) - 0x1ffff;
      iVar3 = iVar9 + iVar5;
      iVar9 = -1;
      if (iVar5 != -1) {
        iVar9 = iVar3 + 1;
      }
    } while (iVar9 != -1);
  }
  return;
}

