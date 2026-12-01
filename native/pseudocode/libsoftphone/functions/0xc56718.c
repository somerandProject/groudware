// rea decompile_all
// name: FUN_00c56718
// address: 0xc56718
// body: available
// range: 0xc56718-0xc56b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c56718(ulong *param_1,int param_2,uint param_3,long *param_4,uint param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  
  iVar7 = (int)param_1[1];
  lVar12 = (long)param_2;
  uVar13 = param_5 - param_3;
  lVar5 = lVar12 + (int)param_3;
  iVar4 = (int)lVar5;
  if (iVar4 == iVar7) {
    if (uVar13 != 0) {
      param_2 = param_3 + param_2;
      lVar5 = (long)iVar4 * 0x28;
      do {
        param_2 = param_2 + 1;
        lVar9 = *(long *)(*param_4 + -0x18);
        puVar1 = (undefined8 *)(*param_1 + lVar5);
        puVar1[2] = *(undefined8 *)((long)param_4 + lVar9 + 8);
        lVar9 = *(long *)((long)param_4 + lVar9 + 0x18);
        puVar1[4] = lVar9;
        if (lVar9 != 0) {
          *(int *)(lVar9 + 4) = *(int *)(lVar9 + 4) + 1;
        }
        *(int *)(param_1 + 1) = param_2;
        lVar5 = lVar5 + 0x28;
        uVar13 = uVar13 - 1;
        puVar1[3] = &PTR_FUN_013a97c0;
        *puVar1 = &PTR_LAB_013b8a58;
        puVar1[1] = &PTR_LAB_013b8a80;
      } while (uVar13 != 0);
    }
    plVar3 = (long *)(*param_1 + lVar12 * 0x28);
    param_5 = param_3;
  }
  else {
    if (uVar13 != 0) {
      uVar14 = *param_1;
      lVar10 = (long)iVar7;
      lVar8 = uVar14 + (long)(int)(iVar7 - uVar13) * 0x28;
      lVar9 = 0;
      while( true ) {
        iVar7 = iVar7 + 1;
        puVar1 = (undefined8 *)(uVar14 + lVar10 * 0x28 + lVar9);
        lVar11 = lVar8 + *(long *)(*(long *)(lVar8 + lVar9) + -0x18) + lVar9;
        puVar1[2] = *(undefined8 *)(lVar11 + 8);
        lVar11 = *(long *)(lVar11 + 0x18);
        puVar1[4] = lVar11;
        if (lVar11 != 0) {
          *(int *)(lVar11 + 4) = *(int *)(lVar11 + 4) + 1;
        }
        puVar1[3] = &PTR_FUN_013a97c0;
        *(int *)(param_1 + 1) = iVar7;
        *puVar1 = &PTR_LAB_013b8a58;
        puVar1[1] = &PTR_LAB_013b8a80;
        if ((ulong)uVar13 * 0x28 + -0x28 == lVar9) break;
        uVar14 = *param_1;
        lVar9 = lVar9 + 0x28;
      }
    }
    uVar14 = *param_1;
    if ((int)(uVar13 * 2) < iVar7 - iVar4) {
      lVar9 = lVar12 + (int)param_5;
      uVar2 = iVar7 - (uVar13 * 2 + iVar4);
      uVar16 = iVar7 - (int)lVar9;
      if ((int)uVar16 <= (int)uVar2) {
        uVar2 = uVar16;
      }
      uVar15 = (ulong)uVar2;
      if ((int)param_5 < (int)param_3) {
        if (uVar2 != 0) {
          plVar3 = (long *)(uVar14 + lVar9 * 0x28);
          plVar6 = (long *)(uVar14 + lVar5 * 0x28);
          do {
            FUN_0127a5f4((long)plVar3 + *(long *)(*plVar3 + -0x18),
                         (long)plVar6 + *(long *)(*plVar6 + -0x18));
            uVar15 = uVar15 - 1;
            plVar3 = plVar3 + 5;
            plVar6 = plVar6 + 5;
          } while (uVar15 != 0);
        }
      }
      else if ((param_5 != param_3) && (uVar2 != 0)) {
        lVar8 = uVar14 + (long)(int)uVar2 * 0x28;
        do {
          plVar3 = (long *)(lVar8 + lVar9 * 0x28 + -0x28);
          plVar6 = (long *)(lVar8 + lVar5 * 0x28 + -0x28);
          FUN_0127a5f4((long)plVar3 + *(long *)(*plVar3 + -0x18),
                       (long)plVar6 + *(long *)(*plVar6 + -0x18));
          uVar2 = (int)uVar15 - 1;
          uVar15 = (ulong)uVar2;
          lVar8 = lVar8 + -0x28;
        } while (uVar2 != 0);
      }
      plVar6 = (long *)*param_1;
      if ((((plVar6 == (long *)0x0) || (param_4 < plVar6)) ||
          (plVar6 + (long)(int)param_1[1] * 5 <= param_4)) ||
         (iVar7 = (int)((ulong)((long)param_4 - (long)plVar6) >> 3) * -0x33333333, iVar7 < 0)) {
        plVar3 = plVar6 + lVar12 * 5;
      }
      else {
        uVar2 = 0;
        if ((int)lVar9 <= iVar7) {
          uVar2 = uVar13;
        }
        plVar3 = plVar6 + lVar12 * 5;
        param_4 = plVar6 + (long)(int)(uVar2 + iVar7) * 5;
      }
    }
    else {
      plVar3 = (long *)(uVar14 + lVar12 * 0x28);
    }
  }
  if (param_5 != 0) {
    if (plVar3 != param_4) {
      FUN_0127a5f4((long)plVar3 + *(long *)(*plVar3 + -0x18),
                   (long)param_4 + *(long *)(*param_4 + -0x18));
    }
    if (param_5 != 1) {
      uVar13 = 1;
      do {
        uVar2 = uVar13;
        if ((int)(param_5 - uVar13) <= (int)uVar13) {
          uVar2 = param_5 - uVar13;
        }
        uVar14 = (ulong)uVar2;
        if ((int)uVar13 < 0) {
          if (uVar2 != 0) {
            plVar6 = plVar3;
            do {
              FUN_0127a5f4((long)(plVar6 + (long)(int)uVar13 * 5) +
                           *(long *)(plVar6[(long)(int)uVar13 * 5] + -0x18),
                           (long)plVar6 + *(long *)(*plVar6 + -0x18));
              uVar14 = uVar14 - 1;
              plVar6 = plVar6 + 5;
            } while (uVar14 != 0);
          }
        }
        else if ((uVar13 != 0) && (uVar2 != 0)) {
          plVar6 = plVar3 + (long)(int)uVar2 * 5 + -5;
          uVar16 = uVar2;
          do {
            FUN_0127a5f4((long)(plVar6 + (long)(int)uVar13 * 5) +
                         *(long *)(plVar6[(long)(int)uVar13 * 5] + -0x18),
                         (long)plVar6 + *(long *)(*plVar6 + -0x18));
            uVar16 = uVar16 - 1;
            plVar6 = plVar6 + -5;
          } while (uVar16 != 0);
        }
        uVar13 = uVar2 + uVar13;
      } while (uVar13 != param_5);
    }
  }
  return;
}

