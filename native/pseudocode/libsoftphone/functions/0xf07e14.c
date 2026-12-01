// rea decompile_all
// name: FUN_00f07e14
// address: 0xf07e14
// body: available
// range: 0xf07e14-0xf07f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f07e14(ulong param_1,ulong param_2,ulong param_3,short param_4,uint param_5)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  short *psVar6;
  undefined8 *puVar7;
  short *psVar8;
  undefined8 *puVar9;
  long lVar10;
  short *psVar11;
  ulong uVar12;
  short sVar14;
  short sVar15;
  undefined8 uVar13;
  short sVar16;
  short sVar18;
  short sVar19;
  undefined8 uVar17;
  short sVar20;
  short sVar22;
  short sVar23;
  undefined8 uVar21;
  short sVar24;
  short sVar26;
  short sVar27;
  undefined8 uVar25;
  short sVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  
  if (0 < (int)param_5) {
    iVar1 = (int)param_4;
    uVar2 = (ulong)param_5;
    uVar3 = 0;
    if (0xf < param_5) {
      lVar4 = uVar2 * 2;
      if ((param_2 + lVar4 <= param_1 || param_1 + lVar4 <= param_2) &&
         (param_3 + lVar4 <= param_1 || param_1 + lVar4 <= param_3)) {
        uVar3 = uVar2 & 0xfffffff0;
        puVar5 = (undefined8 *)(param_2 + 0x10);
        puVar7 = (undefined8 *)(param_3 + 0x10);
        puVar9 = (undefined8 *)(param_1 + 0x10);
        uVar12 = uVar3;
        do {
          uVar17 = puVar5[-1];
          uVar13 = puVar5[-2];
          uVar25 = puVar5[1];
          uVar21 = *puVar5;
          uVar30 = puVar7[-1];
          uVar29 = puVar7[-2];
          uVar32 = puVar7[1];
          uVar31 = *puVar7;
          puVar5 = puVar5 + 4;
          puVar7 = puVar7 + 4;
          uVar12 = uVar12 - 0x10;
          sVar14 = (short)((ulong)uVar13 >> 0x10);
          sVar15 = (short)((ulong)uVar13 >> 0x20);
          sVar16 = (short)((ulong)uVar13 >> 0x30);
          sVar18 = (short)((ulong)uVar17 >> 0x10);
          sVar19 = (short)((ulong)uVar17 >> 0x20);
          sVar20 = (short)((ulong)uVar17 >> 0x30);
          sVar22 = (short)((ulong)uVar21 >> 0x10);
          sVar23 = (short)((ulong)uVar21 >> 0x20);
          sVar24 = (short)((ulong)uVar21 >> 0x30);
          sVar26 = (short)((ulong)uVar25 >> 0x10);
          sVar27 = (short)((ulong)uVar25 >> 0x20);
          sVar28 = (short)((ulong)uVar25 >> 0x30);
          puVar9[-1] = CONCAT26(sVar20 + (short)((uint)(iVar1 * (short)((short)((ulong)uVar30 >>
                                                                               0x30) - sVar20)) >> 2
                                                ),
                                CONCAT24(sVar19 + (short)((uint)(iVar1 * (short)((short)((ulong)
                                                  uVar30 >> 0x20) - sVar19)) >> 2),
                                         CONCAT22(sVar18 + (short)((uint)(iVar1 * (short)((short)((
                                                  ulong)uVar30 >> 0x10) - sVar18)) >> 2),
                                                  (short)uVar17 +
                                                  (short)((uint)(iVar1 * (short)((short)uVar30 -
                                                                                (short)uVar17)) >> 2
                                                         ))));
          puVar9[-2] = CONCAT26(sVar16 + (short)((uint)(iVar1 * (short)((short)((ulong)uVar29 >>
                                                                               0x30) - sVar16)) >> 2
                                                ),
                                CONCAT24(sVar15 + (short)((uint)(iVar1 * (short)((short)((ulong)
                                                  uVar29 >> 0x20) - sVar15)) >> 2),
                                         CONCAT22(sVar14 + (short)((uint)(iVar1 * (short)((short)((
                                                  ulong)uVar29 >> 0x10) - sVar14)) >> 2),
                                                  (short)uVar13 +
                                                  (short)((uint)(iVar1 * (short)((short)uVar29 -
                                                                                (short)uVar13)) >> 2
                                                         ))));
          puVar9[1] = CONCAT26(sVar28 + (short)((uint)(iVar1 * (short)((short)((ulong)uVar32 >> 0x30
                                                                              ) - sVar28)) >> 2),
                               CONCAT24(sVar27 + (short)((uint)(iVar1 * (short)((short)((ulong)
                                                  uVar32 >> 0x20) - sVar27)) >> 2),
                                        CONCAT22(sVar26 + (short)((uint)(iVar1 * (short)((short)((
                                                  ulong)uVar32 >> 0x10) - sVar26)) >> 2),
                                                 (short)uVar25 +
                                                 (short)((uint)(iVar1 * (short)((short)uVar32 -
                                                                               (short)uVar25)) >> 2)
                                                )));
          *puVar9 = CONCAT26(sVar24 + (short)((uint)(iVar1 * (short)((short)((ulong)uVar31 >> 0x30)
                                                                    - sVar24)) >> 2),
                             CONCAT24(sVar23 + (short)((uint)(iVar1 * (short)((short)((ulong)uVar31
                                                                                     >> 0x20) -
                                                                             sVar23)) >> 2),
                                      CONCAT22(sVar22 + (short)((uint)(iVar1 * (short)((short)((
                                                  ulong)uVar31 >> 0x10) - sVar22)) >> 2),
                                               (short)uVar21 +
                                               (short)((uint)(iVar1 * (short)((short)uVar31 -
                                                                             (short)uVar21)) >> 2)))
                            );
          puVar9 = puVar9 + 4;
        } while (uVar12 != 0);
        if (uVar3 == uVar2) {
          return;
        }
      }
    }
    lVar10 = uVar3 * 2;
    lVar4 = uVar2 - uVar3;
    psVar6 = (short *)(param_1 + lVar10);
    psVar8 = (short *)(param_3 + lVar10);
    psVar11 = (short *)(param_2 + lVar10);
    do {
      lVar4 = lVar4 + -1;
      *psVar6 = *psVar11 + (short)((uint)(iVar1 * (short)(*psVar8 - *psVar11)) >> 2);
      psVar6 = psVar6 + 1;
      psVar8 = psVar8 + 1;
      psVar11 = psVar11 + 1;
    } while (lVar4 != 0);
  }
  return;
}

