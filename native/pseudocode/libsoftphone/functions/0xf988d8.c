// rea decompile_all
// name: FUN_00f988d8
// address: 0xf988d8
// body: available
// range: 0xf988d8-0xf98c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf98c2c to 0xf9a530 FUN_00f9a530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f988d8(long *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  
  FUN_00f9a1c0();
  iVar4 = *param_2;
  if ((iVar4 == 0xb) && (iVar13 = param_2[2], iVar13 != -1)) {
    if (param_2[4] == 0xffffffff) {
      param_2[4] = iVar13;
    }
    else {
      uVar6 = param_2[4];
      do {
        uVar10 = uVar6;
        uVar11 = *(uint *)(*(long *)(*param_1 + 0x38) + (long)(int)uVar10 * 4);
        iVar14 = (uVar11 >> 0xe) - 0x1ffff;
        uVar6 = 0xffffffff;
        if (iVar14 != -1) {
          uVar6 = uVar10 + iVar14 + 1;
        }
      } while (uVar6 != 0xffffffff);
      iVar13 = iVar13 + ~uVar10;
      iVar14 = -iVar13;
      if (-1 < iVar13) {
        iVar14 = iVar13;
      }
      if (0x1ffff < iVar14) goto LAB_00f98c20;
      *(uint *)(*(long *)(*param_1 + 0x38) + (long)(int)uVar10 * 4) =
           (uVar11 & 0x3fff | iVar13 * 0x4000) + 0x7fffc000;
    }
  }
  iVar13 = param_2[4];
  iVar14 = param_2[5];
  if (iVar13 == iVar14) goto LAB_00f98bf8;
  if (iVar13 != -1) {
    do {
      puVar1 = (uint *)(*(long *)(*param_1 + 0x38) + (long)iVar13 * 4);
      if ((iVar13 < 1) || (uVar6 = puVar1[-1], -1 < (char)(&DAT_002fc611)[(ulong)uVar6 & 0x3f])) {
        uVar6 = *puVar1;
      }
      if ((uVar6 & 0x3f) != 0x23) goto LAB_00f98a5c;
      iVar2 = (*puVar1 >> 0xe) - 0x1ffff;
      iVar3 = iVar13 + iVar2;
      iVar13 = -1;
      if (iVar2 != -1) {
        iVar13 = iVar3 + 1;
      }
    } while (iVar13 != -1);
  }
  if (iVar14 == -1) {
    uVar8 = 0xffffffff;
    uVar7 = 0xffffffff;
  }
  else {
    uVar8 = 0xffffffff;
    do {
      puVar1 = (uint *)(*(long *)(*param_1 + 0x38) + (long)iVar14 * 4);
      if ((iVar14 < 1) || (uVar6 = puVar1[-1], -1 < (char)(&DAT_002fc611)[(ulong)uVar6 & 0x3f])) {
        uVar6 = *puVar1;
      }
      if ((uVar6 & 0x3f) != 0x23) goto LAB_00f98a5c;
      iVar13 = (*puVar1 >> 0xe) - 0x1ffff;
      iVar2 = iVar14 + iVar13;
      iVar14 = -1;
      if (iVar13 != -1) {
        iVar14 = iVar2 + 1;
      }
    } while (iVar14 != -1);
    uVar7 = 0xffffffff;
  }
LAB_00f98bc0:
  uVar5 = (undefined4)param_1[4];
  *(undefined4 *)((long)param_1 + 0x24) = uVar5;
  FUN_00f980b4(param_1,param_2[5],uVar5,param_3,uVar7);
  FUN_00f980b4(param_1,param_2[4],uVar5,param_3,uVar8);
LAB_00f98bf8:
  param_2[2] = param_3;
  param_2[4] = -1;
  param_2[5] = -1;
  *param_2 = 7;
  return;
LAB_00f98a5c:
  uVar6 = 0xffffffff;
  if (iVar4 != 0xb) {
    uVar11 = *(uint *)(param_1 + 5);
    *(undefined4 *)(param_1 + 5) = 0xffffffff;
    uVar6 = FUN_00f981f8(param_1,0x7fff801e);
    if (uVar11 != 0xffffffff) {
      if (uVar6 == 0xffffffff) {
        uVar6 = uVar11;
      }
      else {
        uVar10 = uVar6;
        do {
          uVar12 = uVar10;
          uVar9 = *(uint *)(*(long *)(*param_1 + 0x38) + (long)(int)uVar12 * 4);
          iVar4 = (uVar9 >> 0xe) - 0x1ffff;
          uVar10 = 0xffffffff;
          if (iVar4 != -1) {
            uVar10 = uVar12 + iVar4 + 1;
          }
        } while (uVar10 != 0xffffffff);
        iVar4 = uVar11 + ~uVar12;
        iVar13 = -iVar4;
        if (-1 < iVar4) {
          iVar13 = iVar4;
        }
        if (0x1ffff < iVar13) goto LAB_00f98c20;
        *(uint *)(*(long *)(*param_1 + 0x38) + (long)(int)uVar12 * 4) =
             (uVar9 & 0x3fff | iVar4 * 0x4000) + 0x7fffc000;
      }
    }
  }
  *(int *)((long)param_1 + 0x24) = (int)param_1[4];
  uVar7 = FUN_00f981f8(param_1,param_3 << 6 | 0x4003);
  *(int *)((long)param_1 + 0x24) = (int)param_1[4];
  uVar8 = FUN_00f981f8(param_1,param_3 << 6 | 0x800003);
  *(int *)((long)param_1 + 0x24) = (int)param_1[4];
  if (uVar6 != 0xffffffff) {
    if (*(uint *)(param_1 + 5) == 0xffffffff) {
      *(uint *)(param_1 + 5) = uVar6;
    }
    else {
      uVar11 = *(uint *)(param_1 + 5);
      do {
        uVar9 = uVar11;
        uVar10 = *(uint *)(*(long *)(*param_1 + 0x38) + (long)(int)uVar9 * 4);
        iVar4 = (uVar10 >> 0xe) - 0x1ffff;
        uVar11 = 0xffffffff;
        if (iVar4 != -1) {
          uVar11 = uVar9 + iVar4 + 1;
        }
      } while (uVar11 != 0xffffffff);
      iVar4 = uVar6 + ~uVar9;
      iVar13 = -iVar4;
      if (-1 < iVar4) {
        iVar13 = iVar4;
      }
      if (0x1ffff < iVar13) {
LAB_00f98c20:
                    /* WARNING: Subroutine does not return */
        FUN_00f9a530(param_1[2],"control structure too long");
      }
      *(uint *)(*(long *)(*param_1 + 0x38) + (long)(int)uVar9 * 4) =
           (uVar10 & 0x3fff | iVar4 * 0x4000) + 0x7fffc000;
    }
  }
  goto LAB_00f98bc0;
}

