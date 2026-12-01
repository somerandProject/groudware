// rea decompile_all
// name: FUN_009de31c
// address: 0x9de31c
// body: available
// range: 0x9de31c-0x9de687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009de31c(long *param_1,int param_2,uint param_3,undefined4 *param_4,uint param_5)

{
  long lVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  
  iVar4 = (int)param_1[1];
  lVar10 = (long)param_2;
  uVar5 = param_5 - param_3;
  uVar11 = (ulong)uVar5;
  uVar13 = lVar10 + (int)param_3;
  iVar12 = (int)uVar13;
  if (iVar12 == iVar4) {
    if (uVar5 != 0) {
      do {
        puVar3 = (undefined4 *)(*param_1 + (long)(int)uVar13 * 0x18);
        *puVar3 = *param_4;
        FUN_0121c350(puVar3 + 2,param_4 + 2,0,0x7fffffff);
        uVar2 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar2;
        uVar5 = (int)param_1[1] + 1;
        uVar13 = (ulong)uVar5;
        *(uint *)(param_1 + 1) = uVar5;
      } while (uVar2 != 0);
    }
    puVar3 = (undefined4 *)(*param_1 + lVar10 * 0x18);
    param_5 = param_3;
  }
  else {
    if (uVar5 != 0) {
      lVar7 = *param_1;
      lVar8 = lVar7 + (long)(int)(iVar4 - uVar5) * 0x18 + 8;
      while( true ) {
        uVar11 = uVar11 - 1;
        puVar3 = (undefined4 *)(lVar7 + (long)iVar4 * 0x18);
        *puVar3 = *(undefined4 *)(lVar8 + -8);
        FUN_0121c350(puVar3 + 2,lVar8,0,0x7fffffff);
        iVar4 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar4;
        if (uVar11 == 0) break;
        lVar7 = *param_1;
        lVar8 = lVar8 + 0x18;
      }
    }
    lVar8 = *param_1;
    if ((int)(uVar5 * 2) < iVar4 - iVar12) {
      lVar7 = lVar10 + (int)param_5;
      uVar2 = iVar4 - (uVar5 * 2 + iVar12);
      uVar14 = iVar4 - (int)lVar7;
      if ((int)uVar14 <= (int)uVar2) {
        uVar2 = uVar14;
      }
      uVar11 = (ulong)uVar2;
      if ((int)param_5 < (int)param_3) {
        if (uVar2 != 0) {
          lVar9 = lVar8 + uVar13 * 0x18 + 8;
          lVar8 = lVar8 + lVar7 * 0x18 + 8;
          do {
            *(undefined4 *)(lVar8 + -8) = *(undefined4 *)(lVar9 + -8);
            FUN_0121cbc8(lVar8,lVar9,0,0x7fffffff);
            uVar11 = uVar11 - 1;
            lVar9 = lVar9 + 0x18;
            lVar8 = lVar8 + 0x18;
          } while (uVar11 != 0);
        }
      }
      else if ((param_5 != param_3) && (uVar2 != 0)) {
        lVar8 = lVar8 + (long)(int)uVar2 * 0x18;
        do {
          lVar9 = lVar8 + uVar13 * 0x18;
          lVar1 = lVar8 + lVar7 * 0x18;
          *(undefined4 *)(lVar1 + -0x18) = *(undefined4 *)(lVar9 + -0x18);
          FUN_0121cbc8(lVar1 + -0x10,lVar9 + -0x10,0,0x7fffffff);
          uVar2 = (int)uVar11 - 1;
          uVar11 = (ulong)uVar2;
          lVar8 = lVar8 + -0x18;
        } while (uVar2 != 0);
      }
      puVar6 = (undefined4 *)*param_1;
      if ((((puVar6 == (undefined4 *)0x0) || (param_4 < puVar6)) ||
          (puVar6 + (long)(int)param_1[1] * 6 <= param_4)) ||
         (iVar4 = (int)((ulong)((long)param_4 - (long)puVar6) >> 3) * -0x55555555, iVar4 < 0)) {
        puVar3 = puVar6 + lVar10 * 6;
      }
      else {
        uVar2 = 0;
        if ((int)lVar7 <= iVar4) {
          uVar2 = uVar5;
        }
        puVar3 = puVar6 + lVar10 * 6;
        param_4 = puVar6 + (long)(int)(uVar2 + iVar4) * 6;
      }
    }
    else {
      puVar3 = (undefined4 *)(lVar8 + lVar10 * 0x18);
    }
  }
  if (param_5 != 0) {
    if (puVar3 != param_4) {
      *puVar3 = *param_4;
      FUN_0121cbc8(puVar3 + 2,param_4 + 2,0,0x7fffffff);
    }
    if (param_5 != 1) {
      uVar5 = 1;
      do {
        uVar2 = uVar5;
        if ((int)(param_5 - uVar5) <= (int)uVar5) {
          uVar2 = param_5 - uVar5;
        }
        uVar13 = (ulong)uVar2;
        if ((int)uVar5 < 0) {
          if (uVar2 != 0) {
            puVar6 = puVar3;
            do {
              puVar6[(long)(int)uVar5 * 6] = *puVar6;
              FUN_0121cbc8(puVar6 + (long)(int)uVar5 * 6 + 2,puVar6 + 2,0,0x7fffffff);
              uVar13 = uVar13 - 1;
              puVar6 = puVar6 + 6;
            } while (uVar13 != 0);
          }
        }
        else if ((uVar5 != 0) && (uVar2 != 0)) {
          puVar6 = puVar3 + (long)(int)uVar2 * 6 + -6;
          uVar14 = uVar2;
          do {
            puVar6[(long)(int)uVar5 * 6] = *puVar6;
            FUN_0121cbc8(puVar6 + (long)(int)uVar5 * 6 + 2,puVar6 + 2,0,0x7fffffff);
            uVar14 = uVar14 - 1;
            puVar6 = puVar6 + -6;
          } while (uVar14 != 0);
        }
        uVar5 = uVar2 + uVar5;
      } while (uVar5 != param_5);
    }
  }
  return;
}

