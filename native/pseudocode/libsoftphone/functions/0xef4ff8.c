// rea decompile_all
// name: opus_encode
// address: 0xef4ff8
// body: available
// range: 0xef4ff8-0xef527b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 opus_encode(long param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int aiStack_50 [6];
  undefined8 uStack_38;
  undefined4 auStack_30 [4];
  
  iVar2 = *(int *)(param_1 + 0x90);
  if (param_3 < iVar2 / 400) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x9c);
  iVar6 = param_3;
  if (iVar1 != 5000) {
    if (8 < iVar1 - 0x1389U) {
      return 0xffffffff;
    }
    if (iVar1 < 0x138e) {
      iVar6 = iVar2 / 400 << (ulong)(iVar1 - 0x1389U & 0x1f);
    }
    else {
      iVar6 = ((iVar1 + -0x138b) * iVar2) / 0x32;
    }
    if (param_3 < iVar6) {
      return 0xffffffff;
    }
  }
  if (((iVar6 * 100 == iVar2) || (iVar6 * 400 == iVar2)) || (iVar6 * 200 == iVar2)) {
    if (iVar6 < 1) {
      return 0xffffffff;
    }
  }
  else {
    iVar1 = iVar6 * 0x32;
    if ((iVar6 < 1) ||
       (iVar1 != iVar2 * 6 &&
        (iVar1 != iVar2 * 5 &&
        (iVar1 != iVar2 * 4 && (iVar1 != iVar2 * 3 && (iVar1 != iVar2 && iVar6 * 0x19 != iVar2))))))
    {
      return 0xffffffff;
    }
  }
  lVar4 = -((ulong)(uint)(*(int *)(param_1 + 0x70) * iVar6) * 4 + 0xf & 0x7fffffff0);
  iVar2 = *(int *)(param_1 + 0x70);
  uVar3 = iVar2 * iVar6;
  if (0 < (int)uVar3) {
    uVar7 = (ulong)(int)uVar3;
    if (uVar3 < 8) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar7 & 0xfffffffffffffff8;
      puVar9 = (undefined8 *)(param_2 + 8);
      puVar10 = (undefined8 *)((long)auStack_30 + lVar4 + 0x20);
      uVar11 = uVar8;
      do {
        uVar12 = puVar9[-1];
        uVar15 = *puVar9;
        puVar9 = puVar9 + 2;
        uVar11 = uVar11 - 8;
        auVar13._0_4_ = (int)(short)uVar12;
        auVar13._4_4_ = (int)(short)((ulong)uVar12 >> 0x10);
        auVar13._8_4_ = (int)(short)((ulong)uVar12 >> 0x20);
        auVar13._12_4_ = (int)(short)((ulong)uVar12 >> 0x30);
        auVar16._0_4_ = (int)(short)uVar15;
        auVar16._4_4_ = (int)(short)((ulong)uVar15 >> 0x10);
        auVar16._8_4_ = (int)(short)((ulong)uVar15 >> 0x20);
        auVar16._12_4_ = (int)(short)((ulong)uVar15 >> 0x30);
        auVar13 = NEON_scvtf(auVar13,4);
        auVar16 = NEON_scvtf(auVar16,4);
        auVar14._0_8_ = CONCAT44(auVar13._4_4_ * 3.0517578e-05,auVar13._0_4_ * 3.0517578e-05);
        auVar14._8_4_ = auVar13._8_4_ * 3.0517578e-05;
        auVar14._12_4_ = auVar13._12_4_ * 3.0517578e-05;
        auVar17._0_8_ = CONCAT44(auVar16._4_4_ * 3.0517578e-05,auVar16._0_4_ * 3.0517578e-05);
        auVar17._8_4_ = auVar16._8_4_ * 3.0517578e-05;
        auVar17._12_4_ = auVar16._12_4_ * 3.0517578e-05;
        puVar10[-1] = auVar14._8_8_;
        puVar10[-2] = auVar14._0_8_;
        puVar10[1] = auVar17._8_8_;
        *puVar10 = auVar17._0_8_;
        puVar10 = puVar10 + 4;
      } while (uVar11 != 0);
      if (uVar8 == uVar7) goto LAB_00ef5230;
    }
    do {
      *(float *)((long)auStack_30 + uVar8 * 4 + lVar4 + 0x10) =
           (float)(int)*(short *)(param_2 + uVar8 * 2) * 3.0517578e-05;
      uVar8 = uVar8 + 1;
    } while ((long)uVar8 < (long)uVar7);
  }
LAB_00ef5230:
  *(int *)((long)aiStack_50 + lVar4 + 0x10) = iVar2;
  *(undefined4 *)((long)auStack_30 + lVar4) = 0;
  *(undefined1 **)((long)aiStack_50 + lVar4 + 0x18) = &LAB_00ef0e3c;
  *(undefined4 *)((long)aiStack_50 + lVar4 + 8) = 0xfffffffe;
  *(undefined4 *)((long)aiStack_50 + lVar4) = 0;
  uVar5 = FUN_00ef1378();
  return uVar5;
}

