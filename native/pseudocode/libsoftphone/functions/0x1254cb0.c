// rea decompile_all
// name: FUN_01254cb0
// address: 0x1254cb0
// body: available
// range: 0x1254cb0-0x1254db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01254cb0(long param_1,float *param_2,float *param_3,long param_4,undefined1 (*param_5) [16]
                 ,int param_6)

{
  undefined8 uVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  double dVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 in_register_00005348;
  undefined1 auVar18 [16];
  float local_b0;
  float fStack_ac;
  float local_a8 [42];
  
  auVar6 = *param_5;
  auVar11 = param_5[1];
  pfVar3 = local_a8;
  param_4 = param_4 + -1;
  if (-1 < param_4) {
    auVar18._8_8_ = in_register_00005348;
    auVar18._0_8_ = *(undefined8 *)(param_1 + 4);
    uVar12 = *(undefined4 *)(param_1 + 0x14);
    uVar13 = *(undefined4 *)(param_1 + 0x18);
    auVar16 = NEON_ext(*(undefined1 (*) [16])(param_1 + 0x1c),*(undefined1 (*) [16])(param_1 + 0x1c)
                       ,8,1);
    auVar17 = NEON_ext(*(undefined1 (*) [16])(param_1 + 0xc),*(undefined1 (*) [16])(param_1 + 0xc),8
                       ,1);
    auVar16 = NEON_rev64(auVar16,4);
    auVar17 = NEON_rev64(auVar17,4);
    auVar18 = NEON_rev64(auVar18,4);
    local_b0 = (float)*(undefined8 *)param_5[2];
    fStack_ac = (float)((ulong)*(undefined8 *)param_5[2] >> 0x20);
    do {
      pfVar2 = param_2 + 1;
      fVar14 = *param_2;
      fVar4 = auVar6._0_4_;
      fVar7 = auVar6._4_4_;
      fVar8 = auVar6._8_4_;
      fVar9 = auVar6._12_4_;
      auVar5 = NEON_ext(auVar6,auVar11,4,1);
      auVar6._4_4_ = fStack_ac;
      auVar6._0_4_ = local_b0;
      auVar6._8_4_ = uVar12;
      auVar6._12_4_ = uVar13;
      auVar10 = NEON_ext(auVar11,auVar6,4,1);
      param_2 = param_2 + 2;
      auVar6 = NEON_ext(auVar5,auVar10,4,1);
      dVar15 = (double)CONCAT44(((0.0 - auVar16._8_4_ * fVar8) - auVar17._8_4_ * auVar11._8_4_) +
                                ((0.0 - auVar16._12_4_ * fVar9) - auVar17._12_4_ * auVar11._12_4_),
                                ((fVar14 - auVar16._0_4_ * fVar4) - auVar17._0_4_ * auVar11._0_4_) +
                                ((0.0 - auVar16._4_4_ * fVar7) - auVar17._4_4_ * auVar11._4_4_)) -
               (double)CONCAT44(auVar18._4_4_ * fStack_ac,auVar18._0_4_ * local_b0);
      uVar1 = NEON_ext(CONCAT44(fStack_ac,local_b0),
                       (ulong)(uint)(SUB84(dVar15,0) + (float)((ulong)dVar15 >> 0x20)),4,1);
      auVar11._8_4_ = uVar12;
      auVar11._0_8_ = uVar1;
      auVar11._12_4_ = uVar13;
      auVar11 = NEON_ext(auVar10,auVar11,4,1);
      dVar15 = (double)CONCAT44(((0.0 - auVar16._8_4_ * auVar5._8_4_) -
                                auVar17._8_4_ * auVar10._8_4_) +
                                ((0.0 - auVar16._12_4_ * auVar5._12_4_) -
                                auVar17._12_4_ * auVar10._12_4_),
                                ((*pfVar2 - auVar16._0_4_ * auVar5._0_4_) -
                                auVar17._0_4_ * auVar10._0_4_) +
                                ((0.0 - auVar16._4_4_ * auVar5._4_4_) -
                                auVar17._4_4_ * auVar10._4_4_)) -
               (double)CONCAT44(auVar18._4_4_ * (float)((ulong)uVar1 >> 0x20),
                                auVar18._0_4_ * (float)uVar1);
      uVar1 = NEON_ext(uVar1,(ulong)(uint)(SUB84(dVar15,0) + (float)((ulong)dVar15 >> 0x20)),4,1);
      local_b0 = (float)uVar1;
      fStack_ac = (float)((ulong)uVar1 >> 0x20);
      param_4 = param_4 + -2;
      *param_3 = local_b0;
      param_3[1] = fStack_ac;
      param_3 = param_3 + 2;
      *pfVar3 = local_b0;
      pfVar3[1] = fStack_ac;
      pfVar3 = pfVar3 + 2;
    } while (-1 < param_4);
  }
  if (param_6 != 0) {
    *(float *)(param_5[2] + 4) = pfVar3[-1];
    *(float *)param_5[2] = pfVar3[-2];
    *(float *)(param_5[1] + 0xc) = pfVar3[-3];
    *(float *)(param_5[1] + 8) = pfVar3[-4];
    *(float *)(param_5[1] + 4) = pfVar3[-5];
    *(float *)param_5[1] = pfVar3[-6];
    *(float *)(*param_5 + 0xc) = pfVar3[-7];
    *(float *)(*param_5 + 8) = pfVar3[-8];
    *(float *)(*param_5 + 4) = pfVar3[-9];
    *(float *)*param_5 = pfVar3[-10];
  }
  return;
}

