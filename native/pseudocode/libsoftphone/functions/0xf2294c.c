// rea decompile_all
// name: FUN_00f2294c
// address: 0xf2294c
// body: available
// range: 0xf2294c-0xf22e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf22d34 to 0xf230f0 FUN_00f230f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf22dcc to 0xf22e64 FUN_00f22e64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf22e00 to 0xf22fe8 FUN_00f22fe8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f2294c(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined8 *param_3)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  undefined1 auVar12 [16];
  
LAB_00f22978:
  pauVar9 = (undefined1 (*) [16])(param_2[-1] + 8);
  pauVar10 = param_1;
LAB_00f2298c:
  param_1 = pauVar10;
  lVar5 = (long)param_2 - (long)param_1;
  uVar4 = lVar5 >> 3;
  switch(uVar4) {
  case 0:
  case 1:
    goto switchD_00f22cf0_caseD_0;
  case 2:
    uVar4 = (*(code *)*param_3)(*(undefined8 *)(param_2[-1] + 8),*(undefined8 *)*param_1);
    if ((uVar4 & 1) == 0) {
      return;
    }
    uVar6 = *(undefined8 *)*param_1;
    *(undefined8 *)*param_1 = *(undefined8 *)(param_2[-1] + 8);
    *(undefined8 *)(param_2[-1] + 8) = uVar6;
    return;
  case 3:
    uVar4 = (*(code *)*param_3)(*(undefined8 *)(*param_1 + 8),*(undefined8 *)*param_1);
    uVar3 = (*(code *)*param_3)(*(undefined8 *)(param_2[-1] + 8),*(undefined8 *)(*param_1 + 8));
    if ((uVar4 & 1) == 0) {
      if ((uVar3 & 1) == 0) {
        return;
      }
      uVar6 = *(undefined8 *)(*param_1 + 8);
      *(undefined8 *)(*param_1 + 8) = *(undefined8 *)(param_2[-1] + 8);
      *(undefined8 *)(param_2[-1] + 8) = uVar6;
      uVar4 = (*(code *)*param_3)(*(undefined8 *)(*param_1 + 8),*(undefined8 *)*param_1);
      if ((uVar4 & 1) == 0) {
        return;
      }
      auVar12 = NEON_ext(*param_1,*param_1,8,1);
      *(long *)(*param_1 + 8) = auVar12._8_8_;
      *(long *)*param_1 = auVar12._0_8_;
      return;
    }
    uVar6 = *(undefined8 *)*param_1;
    if ((uVar3 & 1) != 0) {
      *(undefined8 *)*param_1 = *(undefined8 *)(param_2[-1] + 8);
      *(undefined8 *)(param_2[-1] + 8) = uVar6;
      return;
    }
    *(undefined8 *)*param_1 = *(undefined8 *)(*param_1 + 8);
    *(undefined8 *)(*param_1 + 8) = uVar6;
    uVar4 = (*(code *)*param_3)(*(undefined8 *)(param_2[-1] + 8));
    if ((uVar4 & 1) == 0) {
      return;
    }
    uVar6 = *(undefined8 *)(*param_1 + 8);
    *(undefined8 *)(*param_1 + 8) = *(undefined8 *)(param_2[-1] + 8);
    *(undefined8 *)(param_2[-1] + 8) = uVar6;
    return;
  case 4:
    FUN_00f22e64(param_1,*param_1 + 8,param_1 + 1,pauVar9,param_3);
    return;
  case 5:
    FUN_00f22fe8(param_1,*param_1 + 8,param_1 + 1,param_1[1] + 8,pauVar9,param_3);
    return;
  default:
    if (lVar5 < 0xf8) {
      FUN_00f230f0(param_1,param_2,param_3);
      return;
    }
    uVar3 = uVar4;
    if ((long)uVar4 < 0) {
      uVar3 = uVar4 + 1;
    }
    pauVar10 = (undefined1 (*) [16])(*param_1 + (uVar3 & 0x3ffffffffffffffe) * 4);
    if (lVar5 < 0x1f39) {
      uVar4 = (*(code *)*param_3)(*(undefined8 *)*pauVar10,*(undefined8 *)*param_1);
      uVar3 = (*(code *)*param_3)(*(undefined8 *)*pauVar9,*(undefined8 *)*pauVar10);
      if ((uVar4 & 1) == 0) {
        if ((uVar3 & 1) == 0) {
          iVar2 = 0;
        }
        else {
          uVar6 = *(undefined8 *)*pauVar10;
          *(undefined8 *)*pauVar10 = *(undefined8 *)*pauVar9;
          *(undefined8 *)*pauVar9 = uVar6;
          uVar4 = (*(code *)*param_3)(*(undefined8 *)*pauVar10,*(undefined8 *)*param_1);
          if ((uVar4 & 1) != 0) {
            uVar6 = *(undefined8 *)*param_1;
            *(undefined8 *)*param_1 = *(undefined8 *)*pauVar10;
            *(undefined8 *)*pauVar10 = uVar6;
            goto LAB_00f22c38;
          }
LAB_00f22c48:
          iVar2 = 1;
        }
      }
      else {
        uVar6 = *(undefined8 *)*param_1;
        if ((uVar3 & 1) == 0) {
          *(undefined8 *)*param_1 = *(undefined8 *)*pauVar10;
          *(undefined8 *)*pauVar10 = uVar6;
          uVar4 = (*(code *)*param_3)(*(undefined8 *)*pauVar9);
          if ((uVar4 & 1) == 0) goto LAB_00f22c48;
          uVar6 = *(undefined8 *)*pauVar10;
          *(undefined8 *)*pauVar10 = *(undefined8 *)*pauVar9;
          *(undefined8 *)*pauVar9 = uVar6;
LAB_00f22c38:
          iVar2 = 2;
        }
        else {
          iVar2 = 1;
          *(undefined8 *)*param_1 = *(undefined8 *)*pauVar9;
          *(undefined8 *)*pauVar9 = uVar6;
        }
      }
    }
    else {
      uVar3 = uVar4 + 3;
      if (-1 < (long)uVar4) {
        uVar3 = uVar4;
      }
      lVar5 = (uVar3 & 0x7ffffffffffffffc) * 2;
      iVar2 = FUN_00f22fe8(param_1,*param_1 + lVar5,pauVar10,*pauVar10 + lVar5,pauVar9,param_3);
    }
    uVar4 = (*(code *)*param_3)(*(undefined8 *)*param_1,*(undefined8 *)*pauVar10);
    if ((uVar4 & 1) == 0) break;
    pauVar11 = pauVar9;
    goto LAB_00f22a90;
  }
  pauVar8 = param_2 + -1;
  while (pauVar11 = pauVar8, param_1 != pauVar11) {
    uVar4 = (*(code *)*param_3)(*(undefined8 *)*pauVar11,*(undefined8 *)*pauVar10);
    pauVar8 = (undefined1 (*) [16])(pauVar11[-1] + 8);
    if ((uVar4 & 1) != 0) goto code_r0x00f22a7c;
  }
  pauVar8 = (undefined1 (*) [16])(*param_1 + 8);
  uVar4 = (*(code *)*param_3)(*(undefined8 *)*param_1,*(undefined8 *)*pauVar9);
  if ((uVar4 & 1) == 0) {
    if (pauVar8 == pauVar9) {
      return;
    }
    pauVar8 = param_1 + 1;
    while (uVar4 = (*(code *)*param_3)(*(undefined8 *)*param_1,*(undefined8 *)(pauVar8[-1] + 8)),
          (uVar4 & 1) == 0) {
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + 8);
      if (param_2 == pauVar8) {
        return;
      }
    }
    uVar6 = *(undefined8 *)(pauVar8[-1] + 8);
    *(undefined8 *)(pauVar8[-1] + 8) = *(undefined8 *)*pauVar9;
    *(undefined8 *)*pauVar9 = uVar6;
  }
  if (pauVar8 == pauVar9) {
    return;
  }
  pauVar11 = pauVar9;
  while( true ) {
    pauVar10 = (undefined1 (*) [16])(pauVar8[-1] + 8);
    do {
      pauVar8 = pauVar10;
      pauVar10 = (undefined1 (*) [16])(*pauVar8 + 8);
      uVar4 = (*(code *)*param_3)(*(undefined8 *)*param_1,*(undefined8 *)*pauVar10);
    } while ((uVar4 & 1) == 0);
    pauVar8 = pauVar8 + 1;
    do {
      pauVar11 = (undefined1 (*) [16])(pauVar11[-1] + 8);
      uVar4 = (*(code *)*param_3)(*(undefined8 *)*param_1,*(undefined8 *)*pauVar11);
    } while ((uVar4 & 1) != 0);
    if (pauVar11 <= pauVar10) break;
    uVar6 = *(undefined8 *)*pauVar10;
    *(undefined8 *)*pauVar10 = *(undefined8 *)*pauVar11;
    *(undefined8 *)*pauVar11 = uVar6;
  }
  goto LAB_00f2298c;
code_r0x00f22a7c:
  uVar6 = *(undefined8 *)*param_1;
  iVar2 = iVar2 + 1;
  *(undefined8 *)*param_1 = *(undefined8 *)*pauVar11;
  *(undefined8 *)*pauVar11 = uVar6;
LAB_00f22a90:
  pauVar8 = (undefined1 (*) [16])(*param_1 + 8);
  pauVar7 = pauVar8;
  if (pauVar8 < pauVar11) {
    while( true ) {
      pauVar8 = (undefined1 (*) [16])(pauVar7[-1] + 8);
      do {
        pauVar7 = pauVar8;
        pauVar8 = (undefined1 (*) [16])(*pauVar7 + 8);
        uVar4 = (*(code *)*param_3)(*(undefined8 *)*pauVar8,*(undefined8 *)*pauVar10);
      } while ((uVar4 & 1) != 0);
      pauVar7 = pauVar7 + 1;
      do {
        pauVar11 = (undefined1 (*) [16])(pauVar11[-1] + 8);
        uVar4 = (*(code *)*param_3)(*(undefined8 *)*pauVar11,*(undefined8 *)*pauVar10);
      } while ((uVar4 & 1) == 0);
      if (pauVar11 < pauVar8) break;
      uVar6 = *(undefined8 *)*pauVar8;
      iVar2 = iVar2 + 1;
      *(undefined8 *)*pauVar8 = *(undefined8 *)*pauVar11;
      *(undefined8 *)*pauVar11 = uVar6;
      pauVar1 = pauVar11;
      if (pauVar10 != pauVar8) {
        pauVar1 = pauVar10;
      }
      pauVar10 = pauVar1;
    }
  }
  if ((pauVar8 != pauVar10) &&
     (uVar4 = (*(code *)*param_3)(*(undefined8 *)*pauVar10,*(undefined8 *)*pauVar8),
     (uVar4 & 1) != 0)) {
    uVar6 = *(undefined8 *)*pauVar8;
    iVar2 = iVar2 + 1;
    *(undefined8 *)*pauVar8 = *(undefined8 *)*pauVar10;
    *(undefined8 *)*pauVar10 = uVar6;
  }
  if (iVar2 == 0) {
    uVar4 = FUN_00f2324c(param_1,pauVar8,param_3);
    uVar3 = FUN_00f2324c((undefined1 (*) [16])(*pauVar8 + 8),param_2,param_3);
    if ((uVar3 & 1) != 0) goto LAB_00f22cd0;
    pauVar10 = (undefined1 (*) [16])(*pauVar8 + 8);
    if ((uVar4 & 1) != 0) goto LAB_00f2298c;
  }
  if ((long)param_2 - (long)pauVar8 <= (long)pauVar8 - (long)param_1) {
    FUN_00f2294c((long)*pauVar8 + 8,param_2,param_3);
    param_2 = pauVar8;
    goto LAB_00f22978;
  }
  FUN_00f2294c(param_1,pauVar8,param_3);
  pauVar10 = (undefined1 (*) [16])(*pauVar8 + 8);
  goto LAB_00f2298c;
LAB_00f22cd0:
  param_2 = pauVar8;
  if ((uVar4 & 1) != 0) {
switchD_00f22cf0_caseD_0:
    return;
  }
  goto LAB_00f22978;
}

