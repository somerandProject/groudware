// rea decompile_all
// name: FUN_00cd1200
// address: 0xcd1200
// body: available
// range: 0xcd1200-0xcd1587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd1200(ulong *param_1,int param_2,uint param_3,undefined8 *param_4,uint param_5)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  iVar4 = (int)param_1[1];
  lVar12 = (long)param_2;
  uVar5 = param_5 - param_3;
  uVar13 = (ulong)uVar5;
  uVar15 = lVar12 + (int)param_3;
  iVar14 = (int)uVar15;
  if (iVar14 == iVar4) {
    if (uVar5 != 0) {
      do {
        uVar19 = *param_4;
        uVar18 = param_4[3];
        uVar17 = param_4[2];
        puVar6 = (undefined8 *)(*param_1 + (long)(int)uVar15 * 0x30);
        puVar6[1] = param_4[1];
        *puVar6 = uVar19;
        puVar6[3] = uVar18;
        puVar6[2] = uVar17;
        FUN_0121c350(puVar6 + 4,param_4 + 4,0,0x7fffffff);
        uVar3 = (int)uVar13 - 1;
        uVar13 = (ulong)uVar3;
        uVar5 = (int)param_1[1] + 1;
        uVar15 = (ulong)uVar5;
        *(uint *)(param_1 + 1) = uVar5;
      } while (uVar3 != 0);
    }
    puVar6 = (undefined8 *)(*param_1 + lVar12 * 0x30);
    param_5 = param_3;
  }
  else {
    if (uVar5 != 0) {
      uVar8 = *param_1;
      lVar10 = uVar8 + (long)(int)(iVar4 - uVar5) * 0x30 + 0x20;
      while( true ) {
        uVar13 = uVar13 - 1;
        uVar19 = *(undefined8 *)(lVar10 + -0x20);
        uVar18 = *(undefined8 *)(lVar10 + -8);
        uVar17 = *(undefined8 *)(lVar10 + -0x10);
        puVar6 = (undefined8 *)(uVar8 + (long)iVar4 * 0x30);
        puVar6[1] = *(undefined8 *)(lVar10 + -0x18);
        *puVar6 = uVar19;
        puVar6[3] = uVar18;
        puVar6[2] = uVar17;
        FUN_0121c350(puVar6 + 4,lVar10,0,0x7fffffff);
        iVar4 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar4;
        if (uVar13 == 0) break;
        uVar8 = *param_1;
        lVar10 = lVar10 + 0x30;
      }
    }
    uVar13 = *param_1;
    if ((int)(uVar5 * 2) < iVar4 - iVar14) {
      lVar10 = lVar12 + (int)param_5;
      uVar3 = iVar4 - (uVar5 * 2 + iVar14);
      uVar16 = iVar4 - (int)lVar10;
      if ((int)uVar16 <= (int)uVar3) {
        uVar3 = uVar16;
      }
      uVar8 = (ulong)uVar3;
      if ((int)param_5 < (int)param_3) {
        if (uVar3 != 0) {
          lVar9 = uVar13 + uVar15 * 0x30 + 0x20;
          lVar11 = uVar13 + lVar10 * 0x30 + 0x20;
          do {
            uVar19 = *(undefined8 *)(lVar9 + -0x20);
            uVar18 = *(undefined8 *)(lVar9 + -8);
            uVar17 = *(undefined8 *)(lVar9 + -0x10);
            *(undefined8 *)(lVar11 + -0x18) = *(undefined8 *)(lVar9 + -0x18);
            *(undefined8 *)(lVar11 + -0x20) = uVar19;
            *(undefined8 *)(lVar11 + -8) = uVar18;
            *(undefined8 *)(lVar11 + -0x10) = uVar17;
            FUN_0121cbc8(lVar11,lVar9,0,0x7fffffff);
            uVar8 = uVar8 - 1;
            lVar9 = lVar9 + 0x30;
            lVar11 = lVar11 + 0x30;
          } while (uVar8 != 0);
        }
      }
      else if ((param_5 != param_3) && (uVar3 != 0)) {
        lVar9 = uVar13 + (long)(int)uVar3 * 0x30;
        do {
          lVar11 = lVar9 + uVar15 * 0x30;
          lVar1 = lVar9 + lVar10 * 0x30;
          uVar19 = *(undefined8 *)(lVar11 + -0x30);
          uVar18 = *(undefined8 *)(lVar11 + -0x18);
          uVar17 = *(undefined8 *)(lVar11 + -0x20);
          *(undefined8 *)(lVar1 + -0x28) = *(undefined8 *)(lVar11 + -0x28);
          *(undefined8 *)(lVar1 + -0x30) = uVar19;
          *(undefined8 *)(lVar1 + -0x18) = uVar18;
          *(undefined8 *)(lVar1 + -0x20) = uVar17;
          FUN_0121cbc8(lVar1 + -0x10,lVar11 + -0x10,0,0x7fffffff);
          uVar3 = (int)uVar8 - 1;
          uVar8 = (ulong)uVar3;
          lVar9 = lVar9 + -0x30;
        } while (uVar3 != 0);
      }
      puVar7 = (undefined8 *)*param_1;
      if ((((puVar7 == (undefined8 *)0x0) || (param_4 < puVar7)) ||
          (puVar7 + (long)(int)param_1[1] * 6 <= param_4)) ||
         (iVar4 = (int)((ulong)((long)param_4 - (long)puVar7) >> 4) * -0x55555555, iVar4 < 0)) {
        puVar6 = puVar7 + lVar12 * 6;
      }
      else {
        uVar3 = 0;
        if ((int)lVar10 <= iVar4) {
          uVar3 = uVar5;
        }
        puVar6 = puVar7 + lVar12 * 6;
        param_4 = puVar7 + (long)(int)(uVar3 + iVar4) * 6;
      }
    }
    else {
      puVar6 = (undefined8 *)(uVar13 + lVar12 * 0x30);
    }
  }
  if (param_5 != 0) {
    if (puVar6 != param_4) {
      uVar19 = *param_4;
      uVar18 = param_4[3];
      uVar17 = param_4[2];
      puVar6[1] = param_4[1];
      *puVar6 = uVar19;
      puVar6[3] = uVar18;
      puVar6[2] = uVar17;
      FUN_0121cbc8(puVar6 + 4,param_4 + 4,0,0x7fffffff);
    }
    if (param_5 != 1) {
      uVar5 = 1;
      do {
        uVar3 = uVar5;
        if ((int)(param_5 - uVar5) <= (int)uVar5) {
          uVar3 = param_5 - uVar5;
        }
        uVar15 = (ulong)uVar3;
        if ((int)uVar5 < 0) {
          if (uVar3 != 0) {
            puVar7 = puVar6;
            do {
              uVar17 = *puVar7;
              uVar19 = puVar7[3];
              uVar18 = puVar7[2];
              puVar2 = puVar7 + (long)(int)uVar5 * 6;
              puVar2[1] = puVar7[1];
              *puVar2 = uVar17;
              puVar2[3] = uVar19;
              puVar2[2] = uVar18;
              FUN_0121cbc8(puVar2 + 4,puVar7 + 4,0,0x7fffffff);
              uVar15 = uVar15 - 1;
              puVar7 = puVar7 + 6;
            } while (uVar15 != 0);
          }
        }
        else if ((uVar5 != 0) && (uVar3 != 0)) {
          puVar7 = puVar6 + (long)(int)uVar3 * 6 + -6;
          uVar16 = uVar3;
          do {
            uVar19 = *puVar7;
            uVar18 = puVar7[3];
            uVar17 = puVar7[2];
            puVar2 = puVar7 + (long)(int)uVar5 * 6;
            puVar2[1] = puVar7[1];
            *puVar2 = uVar19;
            puVar2[3] = uVar18;
            puVar2[2] = uVar17;
            FUN_0121cbc8(puVar2 + 4,puVar7 + 4,0,0x7fffffff);
            uVar16 = uVar16 - 1;
            puVar7 = puVar7 + -6;
          } while (uVar16 != 0);
        }
        uVar5 = uVar3 + uVar5;
      } while (uVar5 != param_5);
    }
  }
  return;
}

