// rea decompile_all
// name: FUN_00ee3814
// address: 0xee3814
// body: available
// range: 0xee3814-0xee3a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee3814(long param_1,uint param_2,int param_3,long param_4,long param_5,int param_6)

{
  float *pfVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  double dVar13;
  undefined1 auVar14 [16];
  
  if ((int)param_2 < 1) {
    if ((int)param_2 < param_3) {
      lVar7 = (long)(int)param_2;
      iVar10 = *(int *)(param_1 + 8);
      uVar4 = param_3 - lVar7;
      uVar12 = uVar4 & 0xfffffffffffffff8;
      iVar3 = 0;
      iVar9 = 0;
      auVar14 = NEON_fmov(0xc1600000,4);
      do {
        lVar2 = lVar7;
        if (uVar4 < 8) {
LAB_00ee39cc:
          lVar8 = param_3 - lVar2;
          puVar6 = (undefined4 *)(param_5 + (lVar2 + iVar3) * 4);
          do {
            lVar8 = lVar8 + -1;
            *puVar6 = 0xc1600000;
            puVar6 = puVar6 + 1;
          } while (lVar8 != 0);
        }
        else {
          puVar5 = (undefined8 *)(param_5 + 0x10 + (lVar7 + iVar3) * 4);
          uVar11 = uVar12;
          do {
            puVar5[-1] = auVar14._8_8_;
            puVar5[-2] = auVar14._0_8_;
            puVar5[1] = auVar14._8_8_;
            *puVar5 = auVar14._0_8_;
            uVar11 = uVar11 - 8;
            puVar5 = puVar5 + 4;
          } while (uVar11 != 0);
          lVar2 = uVar12 + lVar7;
          if (uVar4 != uVar12) goto LAB_00ee39cc;
        }
        iVar9 = iVar9 + 1;
        iVar3 = iVar3 + iVar10;
      } while (iVar9 < param_6);
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    lVar7 = (long)(int)param_2;
    uVar12 = param_3 - lVar7;
    uVar4 = uVar12 & 0xfffffffffffffff8;
    iVar9 = 0;
    auVar14 = NEON_fmov(0xc1600000,4);
    do {
      uVar11 = 0;
      do {
        iVar10 = (int)uVar11;
        dVar13 = log((double)*(float *)(param_4 + (long)(iVar10 + iVar9 * iVar3) * 4));
        iVar3 = *(int *)(param_1 + 8);
        pfVar1 = (float *)(&DAT_002dbe40 + uVar11);
        uVar11 = uVar11 + 1;
        *(float *)(param_5 + (long)(iVar10 + iVar9 * iVar3) * 4) =
             (float)(dVar13 * 1.4426950408889634) - *pfVar1;
      } while (param_2 != uVar11);
      if ((int)param_2 < param_3) {
        lVar2 = lVar7;
        if (7 < uVar12) {
          puVar5 = (undefined8 *)(param_5 + 0x10 + (lVar7 + iVar9 * iVar3) * 4);
          uVar11 = uVar4;
          do {
            puVar5[-1] = auVar14._8_8_;
            puVar5[-2] = auVar14._0_8_;
            puVar5[1] = auVar14._8_8_;
            *puVar5 = auVar14._0_8_;
            uVar11 = uVar11 - 8;
            puVar5 = puVar5 + 4;
          } while (uVar11 != 0);
          lVar2 = uVar4 + lVar7;
          if (uVar12 == uVar4) goto LAB_00ee394c;
        }
        lVar8 = param_3 - lVar2;
        puVar6 = (undefined4 *)(param_5 + (lVar2 + iVar9 * iVar3) * 4);
        do {
          lVar8 = lVar8 + -1;
          *puVar6 = 0xc1600000;
          puVar6 = puVar6 + 1;
        } while (lVar8 != 0);
      }
LAB_00ee394c:
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_6);
  }
  return;
}

