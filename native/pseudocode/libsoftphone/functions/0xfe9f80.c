// rea decompile_all
// name: FUN_00fe9f80
// address: 0xfe9f80
// body: available
// range: 0xfe9f80-0xfea08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fe9f80(ulong *param_1,ulong param_2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  byte local_c;
  undefined8 uStack_b;
  
  if (param_2 >> 0x38 == 0) {
    uVar3 = 0;
    do {
      uVar6 = uVar3;
      uVar3 = uVar6 + 1;
      (&local_c)[uVar6] = (byte)param_2 | 0x80;
      bVar1 = 0x7f < param_2;
      param_2 = param_2 >> 7;
    } while (bVar1);
    local_c = local_c & 0x7f;
    if (uVar6 < 7) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar3 & 0xfffffffffffffff8;
      puVar7 = (undefined8 *)((long)&uStack_b + uVar6);
      uVar6 = ~uVar4 + uVar3;
      uVar8 = uVar4;
      puVar9 = param_1;
      do {
        puVar7 = puVar7 + -1;
        uVar8 = uVar8 - 8;
        uVar10 = NEON_rev64(*puVar7,1);
        *puVar9 = uVar10;
        puVar9 = puVar9 + 1;
      } while (uVar8 != 0);
      if (uVar3 == uVar4) goto LAB_00fea080;
    }
    pbVar5 = &local_c + uVar6;
    do {
      *(byte *)((long)param_1 + uVar4) = *pbVar5;
      uVar4 = uVar4 + 1;
      pbVar5 = pbVar5 + -1;
    } while (uVar3 != uVar4);
  }
  else {
    *(char *)(param_1 + 1) = (char)param_2;
    auVar15._8_8_ = 0xffffffffffffffdc;
    auVar15._0_8_ = 0xffffffffffffffd5;
    auVar12._8_8_ = 0xffffffffffffffce;
    auVar12._0_8_ = 0xffffffffffffffc7;
    auVar14._8_8_ = 0xfffffffffffffff8;
    auVar14._0_8_ = 0xfffffffffffffff1;
    auVar16._8_8_ = 0xffffffffffffffea;
    auVar16._0_8_ = 0xffffffffffffffe3;
    uVar3 = 9;
    auVar11._8_8_ = param_2;
    auVar11._0_8_ = param_2;
    auVar11 = NEON_ushl(auVar11,auVar15,8);
    auVar13._8_8_ = param_2;
    auVar13._0_8_ = param_2;
    auVar15 = NEON_ushl(auVar13,auVar14,8);
    auVar17._8_8_ = param_2;
    auVar17._0_8_ = param_2;
    auVar17 = NEON_ushl(auVar17,auVar16,8);
    auVar2._8_8_ = param_2;
    auVar2._0_8_ = param_2;
    auVar13 = NEON_ushl(auVar2,auVar12,8);
    *param_1 = CONCAT17(auVar15[8],
                        CONCAT16(auVar15[0],
                                 CONCAT15(auVar17[8],
                                          CONCAT14(auVar17[0],
                                                   CONCAT13(auVar11[8],
                                                            CONCAT12(auVar11[0],
                                                                     CONCAT11(auVar13[8],auVar13[0])
                                                                    )))))) | 0x8080808080808080;
  }
LAB_00fea080:
  return uVar3 & 0xffffffff;
}

