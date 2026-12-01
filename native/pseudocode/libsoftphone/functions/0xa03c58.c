// rea decompile_all
// name: FUN_00a03c58
// address: 0xa03c58
// body: available
// range: 0xa03c58-0xa03fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a03c58(ulong *param_1,int param_2,uint param_3,ulong param_4,uint param_5)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined2 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  
  iVar3 = (int)param_1[1];
  lVar10 = (long)param_2;
  uVar4 = param_5 - param_3;
  uVar11 = (ulong)uVar4;
  uVar14 = lVar10 + (int)param_3;
  iVar12 = (int)uVar14;
  if (iVar12 == iVar3) {
    while (uVar4 != 0) {
      lVar6 = *param_1 + (long)(int)uVar14 * 0x18;
      FUN_0121c350(lVar6,param_4,0,0x7fffffff);
      uVar4 = (int)uVar11 - 1;
      uVar11 = (ulong)uVar4;
      *(undefined2 *)(lVar6 + 0x10) = *(undefined2 *)(param_4 + 0x10);
      uVar1 = (int)param_1[1] + 1;
      uVar14 = (ulong)uVar1;
      *(uint *)(param_1 + 1) = uVar1;
    }
    uVar11 = *param_1 + lVar10 * 0x18;
    param_5 = param_3;
  }
  else {
    if (uVar4 != 0) {
      uVar5 = *param_1;
      lVar6 = uVar5 + (long)(int)(iVar3 - uVar4) * 0x18;
      while( true ) {
        uVar11 = uVar11 - 1;
        lVar9 = uVar5 + (long)iVar3 * 0x18;
        FUN_0121c350(lVar9,lVar6,0,0x7fffffff);
        *(undefined2 *)(lVar9 + 0x10) = *(undefined2 *)(lVar6 + 0x10);
        iVar3 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar3;
        if (uVar11 == 0) break;
        uVar5 = *param_1;
        lVar6 = lVar6 + 0x18;
      }
    }
    uVar11 = *param_1;
    if ((int)(uVar4 * 2) < iVar3 - iVar12) {
      lVar6 = lVar10 + (int)param_5;
      uVar1 = iVar3 - (uVar4 * 2 + iVar12);
      uVar13 = iVar3 - (int)lVar6;
      if ((int)uVar13 <= (int)uVar1) {
        uVar1 = uVar13;
      }
      uVar5 = (ulong)uVar1;
      if ((int)param_5 < (int)param_3) {
        if (uVar1 != 0) {
          lVar9 = uVar11 + uVar14 * 0x18;
          lVar8 = uVar11 + lVar6 * 0x18;
          do {
            FUN_0121cbc8(lVar8,lVar9,0,0x7fffffff);
            puVar7 = (undefined2 *)(lVar9 + 0x10);
            uVar5 = uVar5 - 1;
            lVar9 = lVar9 + 0x18;
            *(undefined2 *)(lVar8 + 0x10) = *puVar7;
            lVar8 = lVar8 + 0x18;
          } while (uVar5 != 0);
        }
      }
      else if ((param_5 != param_3) && (uVar1 != 0)) {
        lVar9 = uVar11 + (long)(int)uVar1 * 0x18;
        do {
          lVar8 = lVar9 + lVar6 * 0x18;
          lVar2 = lVar9 + uVar14 * 0x18;
          FUN_0121cbc8(lVar8 + -0x18,lVar2 + -0x18,0,0x7fffffff);
          uVar1 = (int)uVar5 - 1;
          uVar5 = (ulong)uVar1;
          lVar9 = lVar9 + -0x18;
          *(undefined2 *)(lVar8 + -8) = *(undefined2 *)(lVar2 + -8);
        } while (uVar1 != 0);
      }
      uVar11 = *param_1;
      if ((((uVar11 != 0) && (uVar11 <= param_4)) &&
          (param_4 < uVar11 + (long)(int)param_1[1] * 0x18)) &&
         (iVar3 = (int)(param_4 - uVar11 >> 3) * -0x55555555, -1 < iVar3)) {
        uVar1 = 0;
        if ((int)lVar6 <= iVar3) {
          uVar1 = uVar4;
        }
        param_4 = uVar11 + (long)(int)(uVar1 + iVar3) * 0x18;
      }
      uVar11 = uVar11 + lVar10 * 0x18;
    }
    else {
      uVar11 = uVar11 + lVar10 * 0x18;
    }
  }
  if (param_5 != 0) {
    if (uVar11 != param_4) {
      FUN_0121cbc8(uVar11,param_4,0,0x7fffffff);
      *(undefined2 *)(uVar11 + 0x10) = *(undefined2 *)(param_4 + 0x10);
    }
    if (param_5 != 1) {
      uVar4 = 1;
      do {
        uVar1 = uVar4;
        if ((int)(param_5 - uVar4) <= (int)uVar4) {
          uVar1 = param_5 - uVar4;
        }
        uVar14 = (ulong)uVar1;
        if ((int)uVar4 < 0) {
          if (uVar1 != 0) {
            uVar5 = uVar11;
            do {
              lVar10 = uVar5 + (long)(int)uVar4 * 0x18;
              FUN_0121cbc8(lVar10,uVar5,0,0x7fffffff);
              puVar7 = (undefined2 *)(uVar5 + 0x10);
              uVar14 = uVar14 - 1;
              uVar5 = uVar5 + 0x18;
              *(undefined2 *)(lVar10 + 0x10) = *puVar7;
            } while (uVar14 != 0);
          }
        }
        else if ((uVar4 != 0) && (uVar1 != 0)) {
          puVar7 = (undefined2 *)((uVar11 - 8) + (long)(int)uVar1 * 0x18);
          uVar13 = uVar1;
          do {
            FUN_0121cbc8(puVar7 + (long)(int)uVar4 * 0xc + -8,puVar7 + -8,0,0x7fffffff);
            uVar13 = uVar13 - 1;
            puVar7[(long)(int)uVar4 * 0xc] = *puVar7;
            puVar7 = puVar7 + -0xc;
          } while (uVar13 != 0);
        }
        uVar4 = uVar1 + uVar4;
      } while (uVar4 != param_5);
    }
  }
  return;
}

