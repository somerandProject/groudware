// rea decompile_all
// name: FUN_01080358
// address: 0x1080358
// body: available
// range: 0x1080358-0x1080603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01080358(int *param_1,undefined8 *param_2,undefined8 *param_3)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 **ppuVar10;
  int *piVar11;
  long lVar12;
  byte bVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *local_d0;
  undefined4 local_c8;
  undefined8 **local_c0;
  int local_b8;
  undefined4 uStack_b4;
  undefined8 **local_b0;
  int local_a8;
  undefined4 uStack_a4;
  undefined8 **local_a0;
  int iStack_98;
  undefined4 uStack_94;
  undefined8 *local_90 [2];
  undefined8 *local_80;
  undefined4 local_78;
  undefined8 **local_70;
  int local_68;
  undefined4 local_64;
  undefined8 **local_60;
  undefined4 local_58;
  undefined8 *local_50 [2];
  undefined8 **local_40;
  int local_38;
  undefined4 uStack_34;
  
  local_38 = 0x10;
  local_40 = local_50;
  if (*(int *)(param_3 + 1) == 0x10) {
    iStack_98 = 0x10;
    local_a0 = (undefined8 **)*param_3;
    FUN_0070e68c(&local_40,&local_a0);
  }
  local_58 = 0x10;
  local_60 = local_50;
  FUN_01049d24(param_1 + 0x3f,&local_60);
  piVar11 = param_1 + 1;
  local_68 = *param_1;
  local_70 = (undefined8 **)*param_2;
  if (0x1f < local_68) {
    do {
      ppuVar10 = local_70;
      puVar15 = local_70[1];
      puVar14 = *local_70;
      local_70[1] = (undefined8 *)
                    CONCAT17((byte)((ulong)puVar15 >> 0x38) ^ (byte)((ulong)local_50[1] >> 0x38),
                             CONCAT16((byte)((ulong)puVar15 >> 0x30) ^
                                      (byte)((ulong)local_50[1] >> 0x30),
                                      CONCAT15((byte)((ulong)puVar15 >> 0x28) ^
                                               (byte)((ulong)local_50[1] >> 0x28),
                                               CONCAT14((byte)((ulong)puVar15 >> 0x20) ^
                                                        (byte)((ulong)local_50[1] >> 0x20),
                                                        CONCAT13((byte)((ulong)puVar15 >> 0x18) ^
                                                                 (byte)((ulong)local_50[1] >> 0x18),
                                                                 CONCAT12((byte)((ulong)puVar15 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)local_50[1]
                                                                                >> 0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  puVar15 >> 8) ^ (byte)((ulong)local_50[1] >> 8),
                                                  (byte)puVar15 ^ (byte)local_50[1])))))));
      *local_70 = (undefined8 *)
                  CONCAT17((byte)((ulong)puVar14 >> 0x38) ^ (byte)((ulong)local_50[0] >> 0x38),
                           CONCAT16((byte)((ulong)puVar14 >> 0x30) ^
                                    (byte)((ulong)local_50[0] >> 0x30),
                                    CONCAT15((byte)((ulong)puVar14 >> 0x28) ^
                                             (byte)((ulong)local_50[0] >> 0x28),
                                             CONCAT14((byte)((ulong)puVar14 >> 0x20) ^
                                                      (byte)((ulong)local_50[0] >> 0x20),
                                                      CONCAT13((byte)((ulong)puVar14 >> 0x18) ^
                                                               (byte)((ulong)local_50[0] >> 0x18),
                                                               CONCAT12((byte)((ulong)puVar14 >>
                                                                              0x10) ^
                                                                        (byte)((ulong)local_50[0] >>
                                                                              0x10),
                                                                        CONCAT11((byte)((ulong)
                                                  puVar14 >> 8) ^ (byte)((ulong)local_50[0] >> 8),
                                                  (byte)puVar14 ^ (byte)local_50[0])))))));
      iStack_98 = 0x10;
      local_a0 = local_70;
      FUN_01049d24(piVar11,&local_a0);
      puVar15 = ppuVar10[1];
      puVar14 = *ppuVar10;
      ppuVar10[1] = (undefined8 *)
                    CONCAT17((byte)((ulong)puVar15 >> 0x38) ^ (byte)((ulong)local_50[1] >> 0x38),
                             CONCAT16((byte)((ulong)puVar15 >> 0x30) ^
                                      (byte)((ulong)local_50[1] >> 0x30),
                                      CONCAT15((byte)((ulong)puVar15 >> 0x28) ^
                                               (byte)((ulong)local_50[1] >> 0x28),
                                               CONCAT14((byte)((ulong)puVar15 >> 0x20) ^
                                                        (byte)((ulong)local_50[1] >> 0x20),
                                                        CONCAT13((byte)((ulong)puVar15 >> 0x18) ^
                                                                 (byte)((ulong)local_50[1] >> 0x18),
                                                                 CONCAT12((byte)((ulong)puVar15 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)local_50[1]
                                                                                >> 0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  puVar15 >> 8) ^ (byte)((ulong)local_50[1] >> 8),
                                                  (byte)puVar15 ^ (byte)local_50[1])))))));
      *ppuVar10 = (undefined8 *)
                  CONCAT17((byte)((ulong)puVar14 >> 0x38) ^ (byte)((ulong)local_50[0] >> 0x38),
                           CONCAT16((byte)((ulong)puVar14 >> 0x30) ^
                                    (byte)((ulong)local_50[0] >> 0x30),
                                    CONCAT15((byte)((ulong)puVar14 >> 0x28) ^
                                             (byte)((ulong)local_50[0] >> 0x28),
                                             CONCAT14((byte)((ulong)puVar14 >> 0x20) ^
                                                      (byte)((ulong)local_50[0] >> 0x20),
                                                      CONCAT13((byte)((ulong)puVar14 >> 0x18) ^
                                                               (byte)((ulong)local_50[0] >> 0x18),
                                                               CONCAT12((byte)((ulong)puVar14 >>
                                                                              0x10) ^
                                                                        (byte)((ulong)local_50[0] >>
                                                                              0x10),
                                                                        CONCAT11((byte)((ulong)
                                                  puVar14 >> 8) ^ (byte)((ulong)local_50[0] >> 8),
                                                  (byte)puVar14 ^ (byte)local_50[0])))))));
      local_78 = 0x10;
      local_80 = local_50;
      FUN_01080ae8(&local_80);
      iVar2 = local_68 + -0x10;
      local_70 = local_70 + 2;
      bVar1 = 0x2f < local_68;
      local_68 = iVar2;
    } while (bVar1);
  }
  ppuVar10 = local_70;
  if (local_68 == 0x10) {
    puVar15 = local_70[1];
    puVar14 = *local_70;
    local_70[1] = (undefined8 *)
                  CONCAT17((byte)((ulong)puVar15 >> 0x38) ^ (byte)((ulong)local_50[1] >> 0x38),
                           CONCAT16((byte)((ulong)puVar15 >> 0x30) ^
                                    (byte)((ulong)local_50[1] >> 0x30),
                                    CONCAT15((byte)((ulong)puVar15 >> 0x28) ^
                                             (byte)((ulong)local_50[1] >> 0x28),
                                             CONCAT14((byte)((ulong)puVar15 >> 0x20) ^
                                                      (byte)((ulong)local_50[1] >> 0x20),
                                                      CONCAT13((byte)((ulong)puVar15 >> 0x18) ^
                                                               (byte)((ulong)local_50[1] >> 0x18),
                                                               CONCAT12((byte)((ulong)puVar15 >>
                                                                              0x10) ^
                                                                        (byte)((ulong)local_50[1] >>
                                                                              0x10),
                                                                        CONCAT11((byte)((ulong)
                                                  puVar15 >> 8) ^ (byte)((ulong)local_50[1] >> 8),
                                                  (byte)puVar15 ^ (byte)local_50[1])))))));
    *local_70 = (undefined8 *)
                CONCAT17((byte)((ulong)puVar14 >> 0x38) ^ (byte)((ulong)local_50[0] >> 0x38),
                         CONCAT16((byte)((ulong)puVar14 >> 0x30) ^
                                  (byte)((ulong)local_50[0] >> 0x30),
                                  CONCAT15((byte)((ulong)puVar14 >> 0x28) ^
                                           (byte)((ulong)local_50[0] >> 0x28),
                                           CONCAT14((byte)((ulong)puVar14 >> 0x20) ^
                                                    (byte)((ulong)local_50[0] >> 0x20),
                                                    CONCAT13((byte)((ulong)puVar14 >> 0x18) ^
                                                             (byte)((ulong)local_50[0] >> 0x18),
                                                             CONCAT12((byte)((ulong)puVar14 >> 0x10)
                                                                      ^ (byte)((ulong)local_50[0] >>
                                                                              0x10),
                                                                      CONCAT11((byte)((ulong)puVar14
                                                                                     >> 8) ^
                                                                               (byte)((ulong)
                                                  local_50[0] >> 8),
                                                  (byte)puVar14 ^ (byte)local_50[0])))))));
    uStack_94 = local_64;
    local_a0 = local_70;
    iStack_98 = local_68;
    FUN_01049d24(piVar11,&local_a0);
    puVar15 = ppuVar10[1];
    puVar14 = *ppuVar10;
    ppuVar10[1] = (undefined8 *)
                  CONCAT17((byte)((ulong)puVar15 >> 0x38) ^ (byte)((ulong)local_50[1] >> 0x38),
                           CONCAT16((byte)((ulong)puVar15 >> 0x30) ^
                                    (byte)((ulong)local_50[1] >> 0x30),
                                    CONCAT15((byte)((ulong)puVar15 >> 0x28) ^
                                             (byte)((ulong)local_50[1] >> 0x28),
                                             CONCAT14((byte)((ulong)puVar15 >> 0x20) ^
                                                      (byte)((ulong)local_50[1] >> 0x20),
                                                      CONCAT13((byte)((ulong)puVar15 >> 0x18) ^
                                                               (byte)((ulong)local_50[1] >> 0x18),
                                                               CONCAT12((byte)((ulong)puVar15 >>
                                                                              0x10) ^
                                                                        (byte)((ulong)local_50[1] >>
                                                                              0x10),
                                                                        CONCAT11((byte)((ulong)
                                                  puVar15 >> 8) ^ (byte)((ulong)local_50[1] >> 8),
                                                  (byte)puVar15 ^ (byte)local_50[1])))))));
    *ppuVar10 = (undefined8 *)
                CONCAT17((byte)((ulong)puVar14 >> 0x38) ^ (byte)((ulong)local_50[0] >> 0x38),
                         CONCAT16((byte)((ulong)puVar14 >> 0x30) ^
                                  (byte)((ulong)local_50[0] >> 0x30),
                                  CONCAT15((byte)((ulong)puVar14 >> 0x28) ^
                                           (byte)((ulong)local_50[0] >> 0x28),
                                           CONCAT14((byte)((ulong)puVar14 >> 0x20) ^
                                                    (byte)((ulong)local_50[0] >> 0x20),
                                                    CONCAT13((byte)((ulong)puVar14 >> 0x18) ^
                                                             (byte)((ulong)local_50[0] >> 0x18),
                                                             CONCAT12((byte)((ulong)puVar14 >> 0x10)
                                                                      ^ (byte)((ulong)local_50[0] >>
                                                                              0x10),
                                                                      CONCAT11((byte)((ulong)puVar14
                                                                                     >> 8) ^
                                                                               (byte)((ulong)
                                                  local_50[0] >> 8),
                                                  (byte)puVar14 ^ (byte)local_50[0])))))));
  }
  else {
    local_b0 = &local_a0;
    local_c0 = local_90;
    local_a8 = 0x10;
    local_b8 = 0x10;
    local_38 = 0x10;
    local_40 = local_70;
    FUN_0070e68c(&local_c0,&local_40);
    local_38 = local_b8;
    ppuVar10 = local_c0;
    if (local_b8 == 0x10) {
      puVar15 = local_c0[1];
      puVar14 = *local_c0;
      bVar13 = (byte)local_50[0];
      uVar3 = (ulong)local_50[0] >> 8;
      uVar4 = (ulong)local_50[0] >> 0x10;
      uVar5 = (ulong)local_50[0] >> 0x18;
      uVar6 = (ulong)local_50[0] >> 0x20;
      uVar7 = (ulong)local_50[0] >> 0x28;
      uVar8 = (ulong)local_50[0] >> 0x30;
      uVar9 = (ulong)local_50[0] >> 0x38;
      local_c0[1] = (undefined8 *)
                    CONCAT17((byte)((ulong)puVar15 >> 0x38) ^ (byte)((ulong)local_50[1] >> 0x38),
                             CONCAT16((byte)((ulong)puVar15 >> 0x30) ^
                                      (byte)((ulong)local_50[1] >> 0x30),
                                      CONCAT15((byte)((ulong)puVar15 >> 0x28) ^
                                               (byte)((ulong)local_50[1] >> 0x28),
                                               CONCAT14((byte)((ulong)puVar15 >> 0x20) ^
                                                        (byte)((ulong)local_50[1] >> 0x20),
                                                        CONCAT13((byte)((ulong)puVar15 >> 0x18) ^
                                                                 (byte)((ulong)local_50[1] >> 0x18),
                                                                 CONCAT12((byte)((ulong)puVar15 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)local_50[1]
                                                                                >> 0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  puVar15 >> 8) ^ (byte)((ulong)local_50[1] >> 8),
                                                  (byte)puVar15 ^ (byte)local_50[1])))))));
      *ppuVar10 = (undefined8 *)
                  CONCAT17((byte)((ulong)puVar14 >> 0x38) ^ (byte)uVar9,
                           CONCAT16((byte)((ulong)puVar14 >> 0x30) ^ (byte)uVar8,
                                    CONCAT15((byte)((ulong)puVar14 >> 0x28) ^ (byte)uVar7,
                                             CONCAT14((byte)((ulong)puVar14 >> 0x20) ^ (byte)uVar6,
                                                      CONCAT13((byte)((ulong)puVar14 >> 0x18) ^
                                                               (byte)uVar5,
                                                               CONCAT12((byte)((ulong)puVar14 >>
                                                                              0x10) ^ (byte)uVar4,
                                                                        CONCAT11((byte)((ulong)
                                                  puVar14 >> 8) ^ (byte)uVar3,(byte)puVar14 ^ bVar13
                                                  )))))));
      local_40 = ppuVar10;
      uStack_34 = uStack_b4;
      FUN_01049d24(piVar11,&local_40);
      puVar15 = ppuVar10[1];
      puVar14 = *ppuVar10;
      bVar13 = (byte)local_50[0];
      uVar3 = (ulong)local_50[0] >> 8;
      uVar4 = (ulong)local_50[0] >> 0x10;
      uVar5 = (ulong)local_50[0] >> 0x18;
      uVar6 = (ulong)local_50[0] >> 0x20;
      uVar7 = (ulong)local_50[0] >> 0x28;
      uVar8 = (ulong)local_50[0] >> 0x30;
      uVar9 = (ulong)local_50[0] >> 0x38;
      ppuVar10[1] = (undefined8 *)
                    CONCAT17((byte)((ulong)puVar15 >> 0x38) ^ (byte)((ulong)local_50[1] >> 0x38),
                             CONCAT16((byte)((ulong)puVar15 >> 0x30) ^
                                      (byte)((ulong)local_50[1] >> 0x30),
                                      CONCAT15((byte)((ulong)puVar15 >> 0x28) ^
                                               (byte)((ulong)local_50[1] >> 0x28),
                                               CONCAT14((byte)((ulong)puVar15 >> 0x20) ^
                                                        (byte)((ulong)local_50[1] >> 0x20),
                                                        CONCAT13((byte)((ulong)puVar15 >> 0x18) ^
                                                                 (byte)((ulong)local_50[1] >> 0x18),
                                                                 CONCAT12((byte)((ulong)puVar15 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)local_50[1]
                                                                                >> 0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  puVar15 >> 8) ^ (byte)((ulong)local_50[1] >> 8),
                                                  (byte)puVar15 ^ (byte)local_50[1])))))));
      *ppuVar10 = (undefined8 *)
                  CONCAT17((byte)((ulong)puVar14 >> 0x38) ^ (byte)uVar9,
                           CONCAT16((byte)((ulong)puVar14 >> 0x30) ^ (byte)uVar8,
                                    CONCAT15((byte)((ulong)puVar14 >> 0x28) ^ (byte)uVar7,
                                             CONCAT14((byte)((ulong)puVar14 >> 0x20) ^ (byte)uVar6,
                                                      CONCAT13((byte)((ulong)puVar14 >> 0x18) ^
                                                               (byte)uVar5,
                                                               CONCAT12((byte)((ulong)puVar14 >>
                                                                              0x10) ^ (byte)uVar4,
                                                                        CONCAT11((byte)((ulong)
                                                  puVar14 >> 8) ^ (byte)uVar3,(byte)puVar14 ^ bVar13
                                                  )))))));
    }
    else {
      local_40 = local_c0;
      uStack_34 = uStack_b4;
      FUN_01049d24(piVar11,&local_40);
    }
    local_d0 = local_50;
    local_c8 = 0x10;
    FUN_01080ae8(&local_d0);
    lVar12 = (long)local_68;
    local_40 = local_70 + 2;
    local_38 = local_68 + -0x10;
    FUN_0070e68c(&local_b0,&local_40);
    local_40 = (undefined8 **)((long)local_c0 + ((long)local_b8 - (0x20 - lVar12)));
    local_38 = (int)(0x20 - lVar12);
    FUN_0070e430(&local_b0,&local_40);
    ppuVar10 = local_b0;
    if (local_a8 == 0x10) {
      puVar15 = local_b0[1];
      puVar14 = *local_b0;
      bVar13 = (byte)local_50[0];
      uVar3 = (ulong)local_50[0] >> 8;
      uVar4 = (ulong)local_50[0] >> 0x10;
      uVar5 = (ulong)local_50[0] >> 0x18;
      uVar6 = (ulong)local_50[0] >> 0x20;
      uVar7 = (ulong)local_50[0] >> 0x28;
      uVar8 = (ulong)local_50[0] >> 0x30;
      uVar9 = (ulong)local_50[0] >> 0x38;
      local_b0[1] = (undefined8 *)
                    CONCAT17((byte)((ulong)puVar15 >> 0x38) ^ (byte)((ulong)local_50[1] >> 0x38),
                             CONCAT16((byte)((ulong)puVar15 >> 0x30) ^
                                      (byte)((ulong)local_50[1] >> 0x30),
                                      CONCAT15((byte)((ulong)puVar15 >> 0x28) ^
                                               (byte)((ulong)local_50[1] >> 0x28),
                                               CONCAT14((byte)((ulong)puVar15 >> 0x20) ^
                                                        (byte)((ulong)local_50[1] >> 0x20),
                                                        CONCAT13((byte)((ulong)puVar15 >> 0x18) ^
                                                                 (byte)((ulong)local_50[1] >> 0x18),
                                                                 CONCAT12((byte)((ulong)puVar15 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)local_50[1]
                                                                                >> 0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  puVar15 >> 8) ^ (byte)((ulong)local_50[1] >> 8),
                                                  (byte)puVar15 ^ (byte)local_50[1])))))));
      *local_b0 = (undefined8 *)
                  CONCAT17((byte)((ulong)puVar14 >> 0x38) ^ (byte)uVar9,
                           CONCAT16((byte)((ulong)puVar14 >> 0x30) ^ (byte)uVar8,
                                    CONCAT15((byte)((ulong)puVar14 >> 0x28) ^ (byte)uVar7,
                                             CONCAT14((byte)((ulong)puVar14 >> 0x20) ^ (byte)uVar6,
                                                      CONCAT13((byte)((ulong)puVar14 >> 0x18) ^
                                                               (byte)uVar5,
                                                               CONCAT12((byte)((ulong)puVar14 >>
                                                                              0x10) ^ (byte)uVar4,
                                                                        CONCAT11((byte)((ulong)
                                                  puVar14 >> 8) ^ (byte)uVar3,(byte)puVar14 ^ bVar13
                                                  )))))));
      local_40 = local_b0;
      local_38 = 0x10;
      uStack_34 = uStack_a4;
      FUN_01049d24(piVar11,&local_40);
      puVar15 = ppuVar10[1];
      puVar14 = *ppuVar10;
      ppuVar10[1] = (undefined8 *)
                    CONCAT17((byte)((ulong)puVar15 >> 0x38) ^ (byte)((ulong)local_50[1] >> 0x38),
                             CONCAT16((byte)((ulong)puVar15 >> 0x30) ^
                                      (byte)((ulong)local_50[1] >> 0x30),
                                      CONCAT15((byte)((ulong)puVar15 >> 0x28) ^
                                               (byte)((ulong)local_50[1] >> 0x28),
                                               CONCAT14((byte)((ulong)puVar15 >> 0x20) ^
                                                        (byte)((ulong)local_50[1] >> 0x20),
                                                        CONCAT13((byte)((ulong)puVar15 >> 0x18) ^
                                                                 (byte)((ulong)local_50[1] >> 0x18),
                                                                 CONCAT12((byte)((ulong)puVar15 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)local_50[1]
                                                                                >> 0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  puVar15 >> 8) ^ (byte)((ulong)local_50[1] >> 8),
                                                  (byte)puVar15 ^ (byte)local_50[1])))))));
      *ppuVar10 = (undefined8 *)
                  CONCAT17((byte)((ulong)puVar14 >> 0x38) ^ (byte)((ulong)local_50[0] >> 0x38),
                           CONCAT16((byte)((ulong)puVar14 >> 0x30) ^
                                    (byte)((ulong)local_50[0] >> 0x30),
                                    CONCAT15((byte)((ulong)puVar14 >> 0x28) ^
                                             (byte)((ulong)local_50[0] >> 0x28),
                                             CONCAT14((byte)((ulong)puVar14 >> 0x20) ^
                                                      (byte)((ulong)local_50[0] >> 0x20),
                                                      CONCAT13((byte)((ulong)puVar14 >> 0x18) ^
                                                               (byte)((ulong)local_50[0] >> 0x18),
                                                               CONCAT12((byte)((ulong)puVar14 >>
                                                                              0x10) ^
                                                                        (byte)((ulong)local_50[0] >>
                                                                              0x10),
                                                                        CONCAT11((byte)((ulong)
                                                  puVar14 >> 8) ^ (byte)((ulong)local_50[0] >> 8),
                                                  (byte)puVar14 ^ (byte)local_50[0])))))));
    }
    else {
      local_40 = local_b0;
      local_38 = local_a8;
      uStack_34 = uStack_a4;
      FUN_01049d24(piVar11,&local_40);
    }
    local_40 = &local_a0;
    local_38 = 0x20;
    FUN_0070e68c(&local_70,&local_40);
  }
  return;
}

