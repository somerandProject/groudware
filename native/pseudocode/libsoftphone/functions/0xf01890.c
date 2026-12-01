// rea decompile_all
// name: FUN_00f01890
// address: 0xf01890
// body: available
// range: 0xf01890-0xf019fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f01890(long param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  float *pfVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  short local_60 [4];
  undefined8 auStack_58 [7];
  
  FUN_00f07044(param_1,local_60);
  uVar1 = *(uint *)(param_1 + 0x1220);
  uVar2 = (ulong)(int)uVar1;
  if ((int)uVar1 < 1) {
    return;
  }
  if (uVar1 < 8) {
    uVar3 = 0;
  }
  else {
    uVar3 = uVar2 & 0xfffffffffffffff8;
    pfVar5 = (float *)(param_2 + 0x10);
    puVar7 = auStack_58;
    uVar9 = uVar3;
    do {
      uVar10 = puVar7[-1];
      uVar13 = *puVar7;
      puVar7 = puVar7 + 2;
      uVar9 = uVar9 - 8;
      auVar12._0_4_ = (int)(short)uVar10;
      auVar12._4_4_ = (int)(short)((ulong)uVar10 >> 0x10);
      auVar12._8_4_ = (int)(short)((ulong)uVar10 >> 0x20);
      auVar12._12_4_ = (int)(short)((ulong)uVar10 >> 0x30);
      auVar15._0_4_ = (int)(short)uVar13;
      auVar15._4_4_ = (int)(short)((ulong)uVar13 >> 0x10);
      auVar15._8_4_ = (int)(short)((ulong)uVar13 >> 0x20);
      auVar15._12_4_ = (int)(short)((ulong)uVar13 >> 0x30);
      auVar12 = NEON_scvtf(auVar12,4);
      auVar15 = NEON_scvtf(auVar15,4);
      pfVar5[-2] = auVar12._8_4_ * 0.00024414062;
      pfVar5[-1] = auVar12._12_4_ * 0.00024414062;
      pfVar5[-4] = auVar12._0_4_ * 0.00024414062;
      pfVar5[-3] = auVar12._4_4_ * 0.00024414062;
      pfVar5[2] = auVar15._8_4_ * 0.00024414062;
      pfVar5[3] = auVar15._12_4_ * 0.00024414062;
      *pfVar5 = auVar15._0_4_ * 0.00024414062;
      pfVar5[1] = auVar15._4_4_ * 0.00024414062;
      pfVar5 = pfVar5 + 8;
    } while (uVar9 != 0);
    if (uVar3 == uVar2) goto LAB_00f01948;
  }
  do {
    *(float *)(param_2 + uVar3 * 4) = (float)(int)local_60[uVar3] * 0.00024414062;
    uVar3 = uVar3 + 1;
  } while ((long)uVar3 < (long)uVar2);
LAB_00f01948:
  uVar3 = uVar2;
  if ((long)uVar2 < 2) {
    uVar3 = 1;
  }
  if (uVar3 < 8) {
    uVar4 = 0;
  }
  else {
    uVar4 = uVar3 & 0x7ffffffffffffff8;
    pfVar5 = (float *)(param_2 + 0x50);
    puVar7 = auStack_58 + 4;
    uVar9 = uVar4;
    do {
      uVar10 = puVar7[-1];
      uVar13 = *puVar7;
      puVar7 = puVar7 + 2;
      uVar9 = uVar9 - 8;
      auVar11._0_4_ = (int)(short)uVar10;
      auVar11._4_4_ = (int)(short)((ulong)uVar10 >> 0x10);
      auVar11._8_4_ = (int)(short)((ulong)uVar10 >> 0x20);
      auVar11._12_4_ = (int)(short)((ulong)uVar10 >> 0x30);
      auVar14._0_4_ = (int)(short)uVar13;
      auVar14._4_4_ = (int)(short)((ulong)uVar13 >> 0x10);
      auVar14._8_4_ = (int)(short)((ulong)uVar13 >> 0x20);
      auVar14._12_4_ = (int)(short)((ulong)uVar13 >> 0x30);
      auVar12 = NEON_scvtf(auVar11,4);
      auVar15 = NEON_scvtf(auVar14,4);
      pfVar5[-2] = auVar12._8_4_ * 0.00024414062;
      pfVar5[-1] = auVar12._12_4_ * 0.00024414062;
      pfVar5[-4] = auVar12._0_4_ * 0.00024414062;
      pfVar5[-3] = auVar12._4_4_ * 0.00024414062;
      pfVar5[2] = auVar15._8_4_ * 0.00024414062;
      pfVar5[3] = auVar15._12_4_ * 0.00024414062;
      *pfVar5 = auVar15._0_4_ * 0.00024414062;
      pfVar5[1] = auVar15._4_4_ * 0.00024414062;
      pfVar5 = pfVar5 + 8;
    } while (uVar9 != 0);
    if (uVar3 == uVar4) {
      return;
    }
  }
  lVar6 = uVar4 + 0x10;
  do {
    lVar8 = lVar6 + -0xf;
    *(float *)(param_2 + lVar6 * 4) = (float)(int)local_60[lVar6] * 0.00024414062;
    lVar6 = lVar6 + 1;
  } while (lVar8 < (long)uVar2);
  return;
}

