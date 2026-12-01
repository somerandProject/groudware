// rea decompile_all
// name: FUN_00f99afc
// address: 0xf99afc
// body: available
// range: 0xf99afc-0xf9a08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf9a078 to 0xf9a530 FUN_00f9a530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf9a088 to 0xf9a530 FUN_00f9a530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f99afc(long *param_1,int param_2,int *param_3,int *param_4,undefined4 param_5)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
    iVar5 = FUN_00f99840(param_1,param_2,param_3,param_4);
    if (iVar5 != 0) {
      return;
    }
    iVar5 = FUN_00f98d5c(param_1,param_4);
    iVar6 = FUN_00f98d5c(param_1,param_3);
    if (*param_3 == 7) {
      uVar11 = param_3[2];
    }
    else {
      uVar11 = 0xffffffff;
    }
    if (*param_4 == 7) {
      uVar4 = param_4[2];
    }
    else {
      uVar4 = 0xffffffff;
    }
    if ((int)uVar4 < (int)uVar11) {
      if (((uVar11 >> 8 & 1) == 0) && ((int)(uint)*(byte *)((long)param_1 + 0x3a) <= (int)uVar11)) {
        *(char *)((long)param_1 + 0x3c) = *(char *)((long)param_1 + 0x3c) + -1;
      }
      if (((uVar4 >> 8 & 1) == 0) && ((int)(uint)*(byte *)((long)param_1 + 0x3a) <= (int)uVar4)) {
LAB_00f99d18:
        *(char *)((long)param_1 + 0x3c) = *(char *)((long)param_1 + 0x3c) + -1;
      }
    }
    else {
      if (((uVar4 >> 8 & 1) == 0) && ((int)(uint)*(byte *)((long)param_1 + 0x3a) <= (int)uVar4)) {
        *(char *)((long)param_1 + 0x3c) = *(char *)((long)param_1 + 0x3c) + -1;
      }
      if (((uVar11 >> 8 & 1) == 0) && ((int)(uint)*(byte *)((long)param_1 + 0x3a) <= (int)uVar11))
      goto LAB_00f99d18;
    }
    uVar11 = param_2 + 0xdU | iVar5 << 0xe | iVar6 << 0x17;
    break;
  case 0xc:
    if (param_4[4] == param_4[5]) {
      FUN_00f98720();
    }
    else {
      FUN_00f98c30(param_1,param_4);
    }
    if (*param_4 == 0xc) {
      lVar10 = (long)param_4[2];
      lVar9 = *(long *)(*param_1 + 0x38);
      uVar11 = *(uint *)(lVar9 + lVar10 * 4);
      if ((uVar11 & 0x3f) == 0x1d) {
        if (((*param_3 == 7) && (((uint)param_3[2] >> 8 & 1) == 0)) &&
           ((int)(uint)*(byte *)((long)param_1 + 0x3a) <= param_3[2])) {
          *(char *)((long)param_1 + 0x3c) = *(char *)((long)param_1 + 0x3c) + -1;
          lVar10 = (long)param_4[2];
          uVar11 = *(uint *)(lVar9 + lVar10 * 4);
        }
        *(uint *)(lVar9 + lVar10 * 4) = uVar11 & 0x7fffff | param_3[2] << 0x17;
        *param_3 = 0xc;
        param_3[2] = param_4[2];
        return;
      }
    }
    FUN_00f98720(param_1,param_4);
    if (((*param_4 == 7) && (((uint)param_4[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x3a) <= param_4[2])) {
      *(char *)((long)param_1 + 0x3c) = *(char *)((long)param_1 + 0x3c) + -1;
    }
    bVar2 = *(byte *)((long)param_1 + 0x3c);
    bVar1 = bVar2 + 1;
    if (*(byte *)(*param_1 + 0xc) <= bVar2) {
      if (0xfd < bVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_00f9a530(param_1[2],"function or expression needs too many registers");
      }
      *(byte *)(*param_1 + 0xc) = bVar1;
    }
    *(byte *)((long)param_1 + 0x3c) = bVar1;
    FUN_00f988d8(param_1,param_4,bVar1 - 1);
    iVar5 = FUN_00f98d5c(param_1,param_4);
    iVar6 = FUN_00f98d5c(param_1,param_3);
    if (*param_3 == 7) {
      uVar11 = param_3[2];
    }
    else {
      uVar11 = 0xffffffff;
    }
    if (*param_4 == 7) {
      uVar4 = param_4[2];
      if ((int)uVar11 <= (int)uVar4) goto LAB_00f99ff0;
LAB_00f99fc0:
      if (((uVar11 >> 8 & 1) == 0) && ((int)(uint)*(byte *)((long)param_1 + 0x3a) <= (int)uVar11)) {
        *(char *)((long)param_1 + 0x3c) = *(char *)((long)param_1 + 0x3c) + -1;
      }
      if (((uVar4 >> 8 & 1) == 0) && ((int)(uint)*(byte *)((long)param_1 + 0x3a) <= (int)uVar4))
      goto LAB_00f9a01c;
    }
    else {
      uVar4 = 0xffffffff;
      if (-1 < (int)uVar11) goto LAB_00f99fc0;
LAB_00f99ff0:
      if (((uVar4 >> 8 & 1) == 0) && ((int)(uint)*(byte *)((long)param_1 + 0x3a) <= (int)uVar4)) {
        *(char *)((long)param_1 + 0x3c) = *(char *)((long)param_1 + 0x3c) + -1;
      }
      if (((uVar11 >> 8 & 1) == 0) && ((int)(uint)*(byte *)((long)param_1 + 0x3a) <= (int)uVar11)) {
LAB_00f9a01c:
        *(char *)((long)param_1 + 0x3c) = *(char *)((long)param_1 + 0x3c) + -1;
      }
    }
    uVar11 = iVar5 << 0xe | iVar6 << 0x17 | 0x1d;
    break;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    uVar4 = param_3[2];
    uVar11 = uVar4 | 0x100;
    if (*param_3 != 4) {
      uVar11 = uVar4;
    }
    uVar4 = FUN_00f98d5c(uVar4,param_1,param_4);
    if (*param_3 == 7) {
      uVar7 = param_3[2];
    }
    else {
      uVar7 = 0xffffffff;
    }
    if (*param_4 == 7) {
      uVar8 = param_4[2];
      if ((int)uVar7 <= (int)uVar8) goto LAB_00f99be4;
LAB_00f99c20:
      if (((uVar7 >> 8 & 1) == 0) && ((int)(uint)*(byte *)((long)param_1 + 0x3a) <= (int)uVar7)) {
        *(char *)((long)param_1 + 0x3c) = *(char *)((long)param_1 + 0x3c) + -1;
      }
      if (((uVar8 >> 8 & 1) != 0) || ((int)uVar8 < (int)(uint)*(byte *)((long)param_1 + 0x3a)))
      goto LAB_00f99c58;
    }
    else {
      uVar8 = 0xffffffff;
      if (-1 < (int)uVar7) goto LAB_00f99c20;
LAB_00f99be4:
      if (((uVar8 >> 8 & 1) == 0) && ((int)(uint)*(byte *)((long)param_1 + 0x3a) <= (int)uVar8)) {
        *(char *)((long)param_1 + 0x3c) = *(char *)((long)param_1 + 0x3c) + -1;
      }
      if (((uVar7 >> 8 & 1) != 0) || ((int)uVar7 < (int)(uint)*(byte *)((long)param_1 + 0x3a)))
      goto LAB_00f99c58;
    }
    *(char *)((long)param_1 + 0x3c) = *(char *)((long)param_1 + 0x3c) + -1;
LAB_00f99c58:
    if (param_2 - 0x11U < 2) {
      param_2 = param_2 + 0xf;
      bVar3 = true;
      uVar7 = uVar11;
      uVar11 = uVar4;
    }
    else {
      bVar3 = param_2 != 0x10;
      if (bVar3) {
        param_2 = param_2 + 0x12;
      }
      else {
        param_2 = 0x1f;
      }
      uVar7 = uVar4;
    }
    iVar5 = FUN_00f9a398(param_1,param_2,bVar3,uVar11,uVar7);
    param_3[2] = iVar5;
    *param_3 = 0xb;
    return;
  case 0x13:
    FUN_00f98720(param_1,param_4);
    iVar5 = param_3[5];
    if (iVar5 != -1) {
      if (param_4[5] == 0xffffffff) {
        param_4[5] = iVar5;
      }
      else {
        lVar9 = *(long *)(*param_1 + 0x38);
        uVar11 = param_4[5];
        do {
          uVar7 = uVar11;
          uVar4 = *(uint *)(lVar9 + (long)(int)uVar7 * 4);
          iVar6 = (uVar4 >> 0xe) - 0x1ffff;
          uVar11 = 0xffffffff;
          if (iVar6 != -1) {
            uVar11 = uVar7 + iVar6 + 1;
          }
        } while (uVar11 != 0xffffffff);
LAB_00f99e44:
        iVar5 = iVar5 + ~uVar7;
        iVar6 = -iVar5;
        if (-1 < iVar5) {
          iVar6 = iVar5;
        }
        if (0x1ffff < iVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_00f9a530(param_1[2],"control structure too long");
        }
        *(uint *)(lVar9 + (long)(int)uVar7 * 4) = (uVar4 & 0x3fff | iVar5 * 0x4000) + 0x7fffc000;
      }
    }
    goto LAB_00f9a048;
  case 0x14:
    FUN_00f98720(param_1,param_4);
    iVar5 = param_3[4];
    if (iVar5 != -1) {
      if (param_4[4] != 0xffffffff) {
        lVar9 = *(long *)(*param_1 + 0x38);
        uVar11 = param_4[4];
        do {
          uVar7 = uVar11;
          uVar4 = *(uint *)(lVar9 + (long)(int)uVar7 * 4);
          iVar6 = (uVar4 >> 0xe) - 0x1ffff;
          uVar11 = 0xffffffff;
          if (iVar6 != -1) {
            uVar11 = uVar7 + iVar6 + 1;
          }
        } while (uVar11 != 0xffffffff);
        goto LAB_00f99e44;
      }
      param_4[4] = iVar5;
    }
LAB_00f9a048:
    uVar13 = *(undefined8 *)(param_4 + 2);
    uVar12 = *(undefined8 *)param_4;
    *(undefined8 *)(param_3 + 4) = *(undefined8 *)(param_4 + 4);
    *(undefined8 *)(param_3 + 2) = uVar13;
    *(undefined8 *)param_3 = uVar12;
  default:
    goto switchD_00f99b44_default;
  }
  iVar5 = FUN_00f981f8(param_1,uVar11);
  param_3[2] = iVar5;
  *param_3 = 0xc;
  *(undefined4 *)(*(long *)(*param_1 + 0x48) + (long)(int)param_1[4] * 4 + -4) = param_5;
switchD_00f99b44_default:
  return;
}

