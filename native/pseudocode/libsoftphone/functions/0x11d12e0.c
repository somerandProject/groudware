// rea decompile_all
// name: FUN_011d12e0
// address: 0x11d12e0
// body: available
// range: 0x11d12e0-0x11d164b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_011d12e0(byte *param_1,byte *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  byte bVar37;
  undefined4 uVar38;
  byte bVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  
  uVar41 = *(undefined8 *)(param_1 + 0x20);
  uVar40 = *(undefined8 *)(param_1 + 0x18);
  uVar43 = *(undefined8 *)(param_2 + 0x20);
  uVar42 = *(undefined8 *)(param_2 + 0x18);
  bVar1 = (char)uVar40 != '\0';
  bVar3 = (char)((ulong)uVar40 >> 8) != '\0';
  bVar5 = (char)((ulong)uVar40 >> 0x10) != '\0';
  bVar7 = (char)((ulong)uVar40 >> 0x18) != '\0';
  bVar9 = (char)((ulong)uVar40 >> 0x20) != '\0';
  bVar11 = (char)((ulong)uVar40 >> 0x28) != '\0';
  bVar13 = (char)((ulong)uVar40 >> 0x30) != '\0';
  bVar15 = (char)((ulong)uVar40 >> 0x38) != '\0';
  bVar17 = (char)uVar41 != '\0';
  bVar19 = (char)((ulong)uVar41 >> 8) != '\0';
  bVar21 = (char)((ulong)uVar41 >> 0x10) != '\0';
  bVar23 = (char)((ulong)uVar41 >> 0x18) != '\0';
  bVar25 = (char)((ulong)uVar41 >> 0x20) != '\0';
  bVar27 = (char)((ulong)uVar41 >> 0x28) != '\0';
  bVar29 = (char)((ulong)uVar41 >> 0x30) != '\0';
  bVar31 = (char)((ulong)uVar41 >> 0x38) != '\0';
  bVar2 = (char)uVar42 != '\0';
  bVar4 = (char)((ulong)uVar42 >> 8) != '\0';
  bVar6 = (char)((ulong)uVar42 >> 0x10) != '\0';
  bVar8 = (char)((ulong)uVar42 >> 0x18) != '\0';
  bVar10 = (char)((ulong)uVar42 >> 0x20) != '\0';
  bVar12 = (char)((ulong)uVar42 >> 0x28) != '\0';
  bVar14 = (char)((ulong)uVar42 >> 0x30) != '\0';
  bVar16 = (char)((ulong)uVar42 >> 0x38) != '\0';
  bVar18 = (char)uVar43 != '\0';
  bVar20 = (char)((ulong)uVar43 >> 8) != '\0';
  bVar22 = (char)((ulong)uVar43 >> 0x10) != '\0';
  bVar24 = (char)((ulong)uVar43 >> 0x18) != '\0';
  bVar26 = (char)((ulong)uVar43 >> 0x20) != '\0';
  bVar28 = (char)((ulong)uVar43 >> 0x28) != '\0';
  bVar30 = (char)((ulong)uVar43 >> 0x30) != '\0';
  bVar32 = (char)((ulong)uVar43 >> 0x38) != '\0';
  bVar36 = param_1[0x17] != 0;
  bVar35 = param_1[0x16] != 0;
  bVar34 = param_1[0x15] != 0;
  bVar33 = param_1[0x14] != 0;
  uVar38 = 1;
  if ((((((((((((((((((((bVar2 || bVar4) || bVar6) || bVar8) || bVar10) || bVar12) || bVar14) ||
                  bVar16) || bVar18) || bVar20) || bVar22) || bVar24) || bVar26) || bVar28) ||
           bVar30) || bVar32) || param_2[0x17] != 0) || param_2[0x16] != 0) || param_2[0x15] != 0)
      || param_2[0x14] != 0) &&
      (((((((((((((((((((!bVar1 && !bVar3) && !bVar5) && !bVar7) && !bVar9) && !bVar11) && !bVar13)
                  && !bVar15) && !bVar17) && !bVar19) && !bVar21) && !bVar23) && !bVar25) && !bVar27
            ) && !bVar29) && !bVar31) && !bVar36) && !bVar35) && !bVar34) && !bVar33)) {
    uVar38 = 0xffffffff;
  }
  if ((((((((((((((((((((bVar1 || bVar3) || bVar5) || bVar7) || bVar9) || bVar11) || bVar13) ||
                  bVar15) || bVar17) || bVar19) || bVar21) || bVar23) || bVar25) || bVar27) ||
           bVar29) || bVar31) || bVar36) || bVar35) || bVar34) || bVar33) !=
      (((((((((((((((((((bVar2 || bVar4) || bVar6) || bVar8) || bVar10) || bVar12) || bVar14) ||
                  bVar16) || bVar18) || bVar20) || bVar22) || bVar24) || bVar26) || bVar28) ||
           bVar30) || bVar32) || param_2[0x17] != 0) || param_2[0x16] != 0) || param_2[0x15] != 0)
      || param_2[0x14] != 0)) {
    return uVar38;
  }
  if (((((((((((((((((((bVar1 || bVar3) || bVar5) || bVar7) || bVar9) || bVar11) || bVar13) ||
                 bVar15) || bVar17) || bVar19) || bVar21) || bVar23) || bVar25) || bVar27) || bVar29
          ) || bVar31) || bVar36) || bVar35) || bVar34) || bVar33) {
    param_1 = param_1 + 0x14;
    param_2 = param_2 + 0x14;
  }
  bVar37 = *param_1;
  bVar39 = *param_2;
  if (bVar37 == bVar39) {
    bVar37 = param_1[1];
    bVar39 = param_2[1];
    if (bVar37 == bVar39) {
      bVar37 = param_1[2];
      bVar39 = param_2[2];
      if (bVar37 == bVar39) {
        bVar37 = param_1[3];
        bVar39 = param_2[3];
        if (bVar37 == bVar39) {
          bVar37 = param_1[4];
          bVar39 = param_2[4];
          if (bVar37 == bVar39) {
            bVar37 = param_1[5];
            bVar39 = param_2[5];
            if (bVar37 == bVar39) {
              bVar37 = param_1[6];
              bVar39 = param_2[6];
              if (bVar37 == bVar39) {
                bVar37 = param_1[7];
                bVar39 = param_2[7];
                if (bVar37 == bVar39) {
                  bVar37 = param_1[8];
                  bVar39 = param_2[8];
                  if (bVar37 == bVar39) {
                    bVar37 = param_1[9];
                    bVar39 = param_2[9];
                    if (bVar37 == bVar39) {
                      bVar37 = param_1[10];
                      bVar39 = param_2[10];
                      if (bVar37 == bVar39) {
                        bVar37 = param_1[0xb];
                        bVar39 = param_2[0xb];
                        if (bVar37 == bVar39) {
                          bVar37 = param_1[0xc];
                          bVar39 = param_2[0xc];
                          if (bVar37 == bVar39) {
                            bVar37 = param_1[0xd];
                            bVar39 = param_2[0xd];
                            if (bVar37 == bVar39) {
                              bVar37 = param_1[0xe];
                              bVar39 = param_2[0xe];
                              if (bVar37 == bVar39) {
                                bVar37 = param_1[0xf];
                                bVar39 = param_2[0xf];
                                if (bVar37 == bVar39) {
                                  bVar37 = param_1[0x10];
                                  bVar39 = param_2[0x10];
                                  if (bVar37 == bVar39) {
                                    bVar37 = param_1[0x11];
                                    bVar39 = param_2[0x11];
                                    if (bVar37 == bVar39) {
                                      bVar37 = param_1[0x12];
                                      bVar39 = param_2[0x12];
                                      if (bVar37 == bVar39) {
                                        bVar37 = param_1[0x13];
                                        bVar39 = param_2[0x13];
                                        if (bVar37 == bVar39) {
                                          return 0;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar38 = 1;
  if (bVar37 < bVar39) {
    uVar38 = 0xffffffff;
  }
  return uVar38;
}

