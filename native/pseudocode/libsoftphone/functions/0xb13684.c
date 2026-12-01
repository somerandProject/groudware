// rea decompile_all
// name: FUN_00b13684
// address: 0xb13684
// body: available
// range: 0xb13684-0xb13a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb13a60 to 0xad157c FUN_00ad157c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b13684(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  
  lVar2 = param_1 + 0x12d8;
  if (0 < *(int *)(param_2 + 0x40)) {
    lVar11 = 0;
    lVar12 = 0;
    lVar10 = param_1 + 0x12f8;
    do {
      lVar3 = *(long *)(param_2 + 0x38) + lVar11;
      if (*(int *)(lVar3 + 0x48) == 0) {
        uVar7 = FUN_00b18a98(lVar3 + 0x30,lVar10);
        if ((uVar7 & 1) != 0) {
          iVar13 = *(int *)(param_1 + 0x12e0);
          lVar3 = *(long *)(param_2 + 0x38) + lVar11;
          if (iVar13 == *(int *)(param_1 + 0x12e4)) {
            FUN_00b16fc4(lVar2,(long)iVar13,0,lVar3,1);
          }
          else {
            FUN_00ad0f80(*(long *)(param_1 + 0x12d8) + (long)iVar13 * 0x78,lVar3);
            *(int *)(param_1 + 0x12e0) = *(int *)(param_1 + 0x12e0) + 1;
          }
          goto LAB_00b136f0;
        }
      }
      else {
        uVar7 = FUN_00b18a98(lVar3 + 0x40,param_1 + 0x1308);
        if ((uVar7 & 1) != 0) {
          iVar13 = *(int *)(param_1 + 0x12e0);
          lVar3 = *(long *)(param_2 + 0x38) + lVar11;
          if (iVar13 == *(int *)(param_1 + 0x12e4)) {
            FUN_00b16fc4(lVar2,(long)iVar13,0,lVar3,1);
          }
          else {
            FUN_00ad0f80(*(long *)(param_1 + 0x12d8) + (long)iVar13 * 0x78,lVar3);
            *(int *)(param_1 + 0x12e0) = *(int *)(param_1 + 0x12e0) + 1;
          }
          FUN_0121cbc8(param_1 + 0x1308,*(long *)(param_2 + 0x38) + lVar11 + 0x40,0,0x7fffffff);
        }
        uVar7 = FUN_00b18a98(*(long *)(param_2 + 0x38) + lVar11 + 0x30,lVar10);
        if ((uVar7 & 1) != 0) {
LAB_00b136f0:
          FUN_0121cbc8(lVar10,*(long *)(param_2 + 0x38) + lVar11 + 0x30,0,0x7fffffff);
        }
      }
      lVar12 = lVar12 + 1;
      lVar11 = lVar11 + 0x78;
    } while (lVar12 < *(int *)(param_2 + 0x40));
  }
  FUN_00ad12e4(param_1 + 0x12e8,*(undefined4 *)(param_1 + 0x12f0));
  if (0 < *(int *)(param_2 + 0x50)) {
    lVar11 = 0;
    lVar12 = 0;
    do {
      lVar10 = *(long *)(param_2 + 0x48) + lVar11;
      lVar3 = lVar10 + 0x30;
      if (*(int *)(lVar10 + 0x48) != 0) {
        lVar3 = lVar10 + 0x40;
      }
      FUN_00b177b4(param_1 + 0x12e8,lVar3);
      lVar12 = lVar12 + 1;
      lVar11 = lVar11 + 0x78;
    } while (lVar12 < *(int *)(param_2 + 0x50));
  }
  uVar4 = *(uint *)(param_1 + 0x12e0);
  if (uVar4 == 0) {
    iVar13 = 0;
  }
  else {
    uVar7 = 0;
    iVar13 = 0;
    lVar12 = *(long *)(param_1 + 0x12d8);
    do {
      lVar11 = lVar12 + uVar7 * 0x78;
      if (*(int *)(lVar11 + 0x48) == 0) {
        uVar8 = *(uint *)(param_1 + 0x12f0);
        lVar11 = lVar12 + uVar7 * 0x78 + 0x30;
        if ((int)uVar8 < 1) goto LAB_00b13a04;
        iVar9 = 0;
        do {
          uVar5 = uVar8 >> 1;
          cVar6 = FUN_00b18b8c(*(long *)(param_1 + 0x12e8) + (long)(int)(uVar5 + iVar9) * 0x88,
                               lVar11);
          uVar1 = uVar8 + ~uVar5;
          uVar8 = uVar5;
          if (cVar6 < '\0') {
            iVar9 = uVar5 + iVar9 + 1;
            uVar8 = uVar1;
          }
        } while (0 < (int)uVar8);
LAB_00b139f0:
        if (iVar9 == *(int *)(param_1 + 0x12f0)) goto LAB_00b13894;
LAB_00b13a10:
        cVar6 = FUN_00b18b8c(*(long *)(param_1 + 0x12e8) + (long)iVar9 * 0x88,lVar11);
        if (cVar6 != '\0') {
          iVar9 = *(int *)(param_1 + 0x12f0);
        }
        if (iVar9 == *(int *)(param_1 + 0x12f0)) goto LAB_00b13894;
      }
      else {
        uVar8 = *(uint *)(param_1 + 0x12f0);
        lVar11 = lVar11 + 0x40;
        if (0 < (int)uVar8) {
          iVar9 = 0;
          do {
            uVar5 = uVar8 >> 1;
            cVar6 = FUN_00b18b8c(*(long *)(param_1 + 0x12e8) + (long)(int)(uVar5 + iVar9) * 0x88,
                                 lVar11);
            uVar1 = uVar8 + ~uVar5;
            uVar8 = uVar5;
            if (cVar6 < '\0') {
              iVar9 = uVar5 + iVar9 + 1;
              uVar8 = uVar1;
            }
          } while (0 < (int)uVar8);
          goto LAB_00b139f0;
        }
LAB_00b13a04:
        iVar9 = 0;
        if (uVar8 != 0) goto LAB_00b13a10;
LAB_00b13894:
        lVar11 = lVar12 + (long)iVar13 * 0x78;
        lVar10 = lVar12 + uVar7 * 0x78;
        iVar13 = iVar13 + 1;
        FUN_0121cd54(lVar11,lVar10,0,0x7fffffff);
        FUN_0121cd54(lVar11 + 0x10,lVar10 + 0x10,0,0x7fffffff);
        FUN_0121cd54(lVar11 + 0x20,lVar10 + 0x20,0,0x7fffffff);
        FUN_0121cd54(lVar11 + 0x30,lVar10 + 0x30,0,0x7fffffff);
        FUN_0121cd54(lVar11 + 0x40,lVar10 + 0x40,0,0x7fffffff);
        *(undefined4 *)(lVar11 + 0x50) = *(undefined4 *)(lVar10 + 0x50);
        FUN_0121cd54(lVar11 + 0x58,lVar10 + 0x58,0,0x7fffffff);
        FUN_0121cd54(lVar11 + 0x68,lVar10 + 0x68,0,0x7fffffff);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != uVar4);
  }
  FUN_00ad157c(lVar2,uVar4 - iVar13);
  return;
}

