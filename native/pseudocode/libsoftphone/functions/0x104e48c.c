// rea decompile_all
// name: FUN_0104e48c
// address: 0x104e48c
// body: available
// range: 0x104e48c-0x104e557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0104e48c(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  uint3 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *local_30;
  undefined4 local_28;
  
  lVar3 = 0;
  local_30 = (undefined8 *)(param_1 + 0x38);
  uVar8 = *(undefined8 *)(param_1 + 0x40);
  uVar7 = *local_30;
  lVar4 = param_1 + 0x158;
  local_28 = 0x10;
  uVar11 = *(undefined8 *)(param_1 + 0x20);
  uVar9 = *(undefined8 *)(param_1 + 0x18);
  uVar6 = CONCAT12((byte)((ulong)uVar7 >> 0x10) ^ (byte)((ulong)uVar9 >> 0x10),
                   CONCAT11((byte)((ulong)uVar7 >> 8) ^ (byte)((ulong)uVar9 >> 8),
                            (byte)uVar7 ^ (byte)uVar9));
  uVar10 = 0;
  uVar12 = 0;
  uVar5 = (ulong)(uVar6 & 0xff);
  *(ulong *)(param_1 + 0x40) =
       CONCAT17((byte)((ulong)uVar8 >> 0x38) ^ (byte)((ulong)uVar11 >> 0x38),
                CONCAT16((byte)((ulong)uVar8 >> 0x30) ^ (byte)((ulong)uVar11 >> 0x30),
                         CONCAT15((byte)((ulong)uVar8 >> 0x28) ^ (byte)((ulong)uVar11 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar8 >> 0x20) ^
                                           (byte)((ulong)uVar11 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar8 >> 0x18) ^
                                                    (byte)((ulong)uVar11 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar8 >> 0x10) ^
                                                             (byte)((ulong)uVar11 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar8 >> 8) ^
                                                                      (byte)((ulong)uVar11 >> 8),
                                                                      (byte)uVar8 ^ (byte)uVar11))))
                                 )));
  *local_30 = CONCAT17((byte)((ulong)uVar7 >> 0x38) ^ (byte)((ulong)uVar9 >> 0x38),
                       CONCAT16((byte)((ulong)uVar7 >> 0x30) ^ (byte)((ulong)uVar9 >> 0x30),
                                CONCAT15((byte)((ulong)uVar7 >> 0x28) ^ (byte)((ulong)uVar9 >> 0x28)
                                         ,CONCAT14((byte)((ulong)uVar7 >> 0x20) ^
                                                   (byte)((ulong)uVar9 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar7 >> 0x18) ^
                                                            (byte)((ulong)uVar9 >> 0x18),uVar6)))));
  while( true ) {
    lVar1 = lVar4 + (uVar5 & 0xf0);
    uVar8 = *(undefined8 *)(lVar1 + -0xf8);
    uVar7 = *(undefined8 *)(lVar1 + -0x100);
    puVar2 = (undefined8 *)(lVar4 + (uVar5 & 0xf) * 0x10);
    uVar11 = puVar2[1];
    uVar9 = *puVar2;
    uVar10 = CONCAT17((byte)((ulong)uVar7 >> 0x38) ^ (byte)((ulong)uVar10 >> 0x38) ^
                      (byte)((ulong)uVar9 >> 0x38),
                      CONCAT16((byte)((ulong)uVar7 >> 0x30) ^ (byte)((ulong)uVar10 >> 0x30) ^
                               (byte)((ulong)uVar9 >> 0x30),
                               CONCAT15((byte)((ulong)uVar7 >> 0x28) ^ (byte)((ulong)uVar10 >> 0x28)
                                        ^ (byte)((ulong)uVar9 >> 0x28),
                                        CONCAT14((byte)((ulong)uVar7 >> 0x20) ^
                                                 (byte)((ulong)uVar10 >> 0x20) ^
                                                 (byte)((ulong)uVar9 >> 0x20),
                                                 CONCAT13((byte)((ulong)uVar7 >> 0x18) ^
                                                          (byte)((ulong)uVar10 >> 0x18) ^
                                                          (byte)((ulong)uVar9 >> 0x18),
                                                          CONCAT12((byte)((ulong)uVar7 >> 0x10) ^
                                                                   (byte)((ulong)uVar10 >> 0x10) ^
                                                                   (byte)((ulong)uVar9 >> 0x10),
                                                                   CONCAT11((byte)((ulong)uVar7 >> 8
                                                                                  ) ^ (byte)((ulong)
                                                  uVar10 >> 8) ^ (byte)((ulong)uVar9 >> 8),
                                                  (byte)uVar7 ^ (byte)uVar10 ^ (byte)uVar9)))))));
    uVar12 = CONCAT17((byte)((ulong)uVar8 >> 0x38) ^ (byte)((ulong)uVar12 >> 0x38) ^
                      (byte)((ulong)uVar11 >> 0x38),
                      CONCAT16((byte)((ulong)uVar8 >> 0x30) ^ (byte)((ulong)uVar12 >> 0x30) ^
                               (byte)((ulong)uVar11 >> 0x30),
                               CONCAT15((byte)((ulong)uVar8 >> 0x28) ^ (byte)((ulong)uVar12 >> 0x28)
                                        ^ (byte)((ulong)uVar11 >> 0x28),
                                        CONCAT14((byte)((ulong)uVar8 >> 0x20) ^
                                                 (byte)((ulong)uVar12 >> 0x20) ^
                                                 (byte)((ulong)uVar11 >> 0x20),
                                                 CONCAT13((byte)((ulong)uVar8 >> 0x18) ^
                                                          (byte)((ulong)uVar12 >> 0x18) ^
                                                          (byte)((ulong)uVar11 >> 0x18),
                                                          CONCAT12((byte)((ulong)uVar8 >> 0x10) ^
                                                                   (byte)((ulong)uVar12 >> 0x10) ^
                                                                   (byte)((ulong)uVar11 >> 0x10),
                                                                   CONCAT11((byte)((ulong)uVar8 >> 8
                                                                                  ) ^ (byte)((ulong)
                                                  uVar12 >> 8) ^ (byte)((ulong)uVar11 >> 8),
                                                  (byte)uVar8 ^ (byte)uVar12 ^ (byte)uVar11)))))));
    if (lVar3 == 0xf) break;
    uVar5 = (ulong)*(byte *)(param_1 + 0x39 + lVar3);
    lVar4 = lVar4 + 0x200;
    lVar3 = lVar3 + 1;
  }
  FUN_0104a744(&local_30,0,uVar10,8);
  FUN_0104a744(uVar10,&local_30,8,uVar12,8);
  *(undefined8 **)(param_1 + 0x28) = (undefined8 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x30) = 0x10;
  return;
}

