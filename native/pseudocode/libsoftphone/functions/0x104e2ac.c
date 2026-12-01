// rea decompile_all
// name: FUN_0104e2ac
// address: 0x104e2ac
// body: available
// range: 0x104e2ac-0x104e3b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0104e2ac(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong *puVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong local_830 [258];
  
  uVar7 = *(ulong *)(param_1 + 0x48);
  local_830[1] = *(ulong *)(param_1 + 0x50);
  local_830[0] = uVar7;
  lVar4 = 0;
  uVar6 = *(ulong *)(param_1 + 0x50);
  do {
    uVar8 = uVar6 >> 1 | uVar7 << 0x3f;
    uVar7 = uVar7 >> 1;
    if ((uVar6 & 1) != 0) {
      uVar7 = uVar7 ^ 0xe100000000000000;
    }
    lVar1 = lVar4 + 0x10;
    *(ulong *)((long)local_830 + lVar4 + 0x10) = uVar7;
    *(ulong *)((long)local_830 + lVar4 + 0x18) = uVar8;
    lVar4 = lVar1;
    uVar6 = uVar8;
  } while (lVar1 != 0x7f0);
  lVar4 = 0;
  do {
    uVar7 = 0;
    uVar6 = lVar4 << 2 | 1;
    uVar8 = lVar4 << 2 | 2;
    uVar2 = lVar4 << 2 | 3;
    do {
      uVar9 = 0;
      uVar10 = 0;
      uVar5 = (uint)uVar7;
      if ((uVar5 >> 3 & 1) != 0) {
        uVar10 = local_830[lVar4 * 8 + 1];
        uVar9 = local_830[lVar4 * 8];
      }
      if ((uVar5 >> 2 & 1) != 0) {
        uVar12 = local_830[uVar6 * 2 + 1];
        uVar11 = local_830[uVar6 * 2];
        uVar9 = CONCAT17((byte)(uVar11 >> 0x38) ^ (byte)(uVar9 >> 0x38),
                         CONCAT16((byte)(uVar11 >> 0x30) ^ (byte)(uVar9 >> 0x30),
                                  CONCAT15((byte)(uVar11 >> 0x28) ^ (byte)(uVar9 >> 0x28),
                                           CONCAT14((byte)(uVar11 >> 0x20) ^ (byte)(uVar9 >> 0x20),
                                                    CONCAT13((byte)(uVar11 >> 0x18) ^
                                                             (byte)(uVar9 >> 0x18),
                                                             CONCAT12((byte)(uVar11 >> 0x10) ^
                                                                      (byte)(uVar9 >> 0x10),
                                                                      CONCAT11((byte)(uVar11 >> 8) ^
                                                                               (byte)(uVar9 >> 8),
                                                                               (byte)uVar11 ^
                                                                               (byte)uVar9)))))));
        uVar10 = CONCAT17((byte)(uVar12 >> 0x38) ^ (byte)(uVar10 >> 0x38),
                          CONCAT16((byte)(uVar12 >> 0x30) ^ (byte)(uVar10 >> 0x30),
                                   CONCAT15((byte)(uVar12 >> 0x28) ^ (byte)(uVar10 >> 0x28),
                                            CONCAT14((byte)(uVar12 >> 0x20) ^ (byte)(uVar10 >> 0x20)
                                                     ,CONCAT13((byte)(uVar12 >> 0x18) ^
                                                               (byte)(uVar10 >> 0x18),
                                                               CONCAT12((byte)(uVar12 >> 0x10) ^
                                                                        (byte)(uVar10 >> 0x10),
                                                                        CONCAT11((byte)(uVar12 >> 8)
                                                                                 ^ (byte)(uVar10 >>
                                                                                         8),
                                                                                 (byte)uVar12 ^
                                                                                 (byte)uVar10)))))))
        ;
      }
      if ((uVar5 >> 1 & 1) != 0) {
        uVar12 = local_830[uVar8 * 2 + 1];
        uVar11 = local_830[uVar8 * 2];
        uVar9 = CONCAT17((byte)(uVar11 >> 0x38) ^ (byte)(uVar9 >> 0x38),
                         CONCAT16((byte)(uVar11 >> 0x30) ^ (byte)(uVar9 >> 0x30),
                                  CONCAT15((byte)(uVar11 >> 0x28) ^ (byte)(uVar9 >> 0x28),
                                           CONCAT14((byte)(uVar11 >> 0x20) ^ (byte)(uVar9 >> 0x20),
                                                    CONCAT13((byte)(uVar11 >> 0x18) ^
                                                             (byte)(uVar9 >> 0x18),
                                                             CONCAT12((byte)(uVar11 >> 0x10) ^
                                                                      (byte)(uVar9 >> 0x10),
                                                                      CONCAT11((byte)(uVar11 >> 8) ^
                                                                               (byte)(uVar9 >> 8),
                                                                               (byte)uVar11 ^
                                                                               (byte)uVar9)))))));
        uVar10 = CONCAT17((byte)(uVar12 >> 0x38) ^ (byte)(uVar10 >> 0x38),
                          CONCAT16((byte)(uVar12 >> 0x30) ^ (byte)(uVar10 >> 0x30),
                                   CONCAT15((byte)(uVar12 >> 0x28) ^ (byte)(uVar10 >> 0x28),
                                            CONCAT14((byte)(uVar12 >> 0x20) ^ (byte)(uVar10 >> 0x20)
                                                     ,CONCAT13((byte)(uVar12 >> 0x18) ^
                                                               (byte)(uVar10 >> 0x18),
                                                               CONCAT12((byte)(uVar12 >> 0x10) ^
                                                                        (byte)(uVar10 >> 0x10),
                                                                        CONCAT11((byte)(uVar12 >> 8)
                                                                                 ^ (byte)(uVar10 >>
                                                                                         8),
                                                                                 (byte)uVar12 ^
                                                                                 (byte)uVar10)))))))
        ;
      }
      if ((uVar7 & 1) != 0) {
        uVar12 = local_830[uVar2 * 2 + 1];
        uVar11 = local_830[uVar2 * 2];
        uVar9 = CONCAT17((byte)(uVar11 >> 0x38) ^ (byte)(uVar9 >> 0x38),
                         CONCAT16((byte)(uVar11 >> 0x30) ^ (byte)(uVar9 >> 0x30),
                                  CONCAT15((byte)(uVar11 >> 0x28) ^ (byte)(uVar9 >> 0x28),
                                           CONCAT14((byte)(uVar11 >> 0x20) ^ (byte)(uVar9 >> 0x20),
                                                    CONCAT13((byte)(uVar11 >> 0x18) ^
                                                             (byte)(uVar9 >> 0x18),
                                                             CONCAT12((byte)(uVar11 >> 0x10) ^
                                                                      (byte)(uVar9 >> 0x10),
                                                                      CONCAT11((byte)(uVar11 >> 8) ^
                                                                               (byte)(uVar9 >> 8),
                                                                               (byte)uVar11 ^
                                                                               (byte)uVar9)))))));
        uVar10 = CONCAT17((byte)(uVar12 >> 0x38) ^ (byte)(uVar10 >> 0x38),
                          CONCAT16((byte)(uVar12 >> 0x30) ^ (byte)(uVar10 >> 0x30),
                                   CONCAT15((byte)(uVar12 >> 0x28) ^ (byte)(uVar10 >> 0x28),
                                            CONCAT14((byte)(uVar12 >> 0x20) ^ (byte)(uVar10 >> 0x20)
                                                     ,CONCAT13((byte)(uVar12 >> 0x18) ^
                                                               (byte)(uVar10 >> 0x18),
                                                               CONCAT12((byte)(uVar12 >> 0x10) ^
                                                                        (byte)(uVar10 >> 0x10),
                                                                        CONCAT11((byte)(uVar12 >> 8)
                                                                                 ^ (byte)(uVar10 >>
                                                                                         8),
                                                                                 (byte)uVar12 ^
                                                                                 (byte)uVar10)))))))
        ;
      }
      puVar3 = (ulong *)(param_2 + uVar7 * 0x10);
      puVar3[1] = uVar10;
      *puVar3 = uVar9;
      uVar7 = uVar7 + 1;
    } while (uVar7 != 0x10);
    lVar4 = lVar4 + 1;
    param_2 = param_2 + 0x100;
  } while (lVar4 != 0x20);
  local_830[0x100] = 0;
  local_830[0x101] = 0;
  FUN_00b02848(local_830,local_830 + 0x100,0x80);
  return;
}

