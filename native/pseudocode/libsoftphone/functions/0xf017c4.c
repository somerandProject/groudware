// rea decompile_all
// name: FUN_00f017c4
// address: 0xf017c4
// body: available
// range: 0xf017c4-0xf0188f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f017c4(long param_1,undefined8 param_2,uint param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  float *pfVar4;
  undefined8 *puVar5;
  short *psVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined1 auVar11 [16];
  short local_40 [4];
  undefined8 auStack_38 [3];
  
  FUN_00ee8d10(local_40);
  if (0 < (int)param_3) {
    uVar1 = (ulong)param_3;
    if (param_3 < 8) {
      uVar3 = 0;
    }
    else {
      uVar3 = uVar1 & 0xfffffff8;
      pfVar4 = (float *)(param_1 + 0x10);
      puVar5 = auStack_38;
      uVar7 = uVar3;
      do {
        uVar8 = puVar5[-1];
        uVar10 = *puVar5;
        puVar5 = puVar5 + 2;
        uVar7 = uVar7 - 8;
        auVar9._0_4_ = (int)(short)uVar8;
        auVar9._4_4_ = (int)(short)((ulong)uVar8 >> 0x10);
        auVar9._8_4_ = (int)(short)((ulong)uVar8 >> 0x20);
        auVar9._12_4_ = (int)(short)((ulong)uVar8 >> 0x30);
        auVar11._0_4_ = (int)(short)uVar10;
        auVar11._4_4_ = (int)(short)((ulong)uVar10 >> 0x10);
        auVar11._8_4_ = (int)(short)((ulong)uVar10 >> 0x20);
        auVar11._12_4_ = (int)(short)((ulong)uVar10 >> 0x30);
        auVar9 = NEON_scvtf(auVar9,4);
        auVar11 = NEON_scvtf(auVar11,4);
        pfVar4[-2] = auVar9._8_4_ * 0.00024414062;
        pfVar4[-1] = auVar9._12_4_ * 0.00024414062;
        pfVar4[-4] = auVar9._0_4_ * 0.00024414062;
        pfVar4[-3] = auVar9._4_4_ * 0.00024414062;
        pfVar4[2] = auVar11._8_4_ * 0.00024414062;
        pfVar4[3] = auVar11._12_4_ * 0.00024414062;
        *pfVar4 = auVar11._0_4_ * 0.00024414062;
        pfVar4[1] = auVar11._4_4_ * 0.00024414062;
        pfVar4 = pfVar4 + 8;
      } while (uVar7 != 0);
      if (uVar3 == uVar1) {
        return;
      }
    }
    lVar2 = uVar1 - uVar3;
    pfVar4 = (float *)(param_1 + uVar3 * 4);
    psVar6 = local_40 + uVar3;
    do {
      lVar2 = lVar2 + -1;
      *pfVar4 = (float)(int)*psVar6 * 0.00024414062;
      pfVar4 = pfVar4 + 1;
      psVar6 = psVar6 + 1;
    } while (lVar2 != 0);
  }
  return;
}

