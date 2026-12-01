// rea decompile_all
// name: FUN_01080090
// address: 0x1080090
// body: available
// range: 0x1080090-0x1080357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01080090(int *param_1,undefined8 *param_2,undefined8 *param_3)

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
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined1 local_e0 [16];
  undefined8 **local_d0;
  int local_c8;
  undefined4 uStack_c4;
  undefined8 **local_c0;
  int local_b8;
  undefined4 uStack_b4;
  undefined8 **local_b0;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined8 *local_a0 [2];
  undefined8 *local_90;
  undefined4 local_88;
  undefined8 **local_80;
  int local_78;
  undefined4 local_74;
  undefined8 **local_70;
  undefined4 local_68;
  undefined8 *local_60 [2];
  undefined1 *local_50;
  undefined4 local_48;
  undefined8 **local_40;
  int local_38;
  undefined4 uStack_34;
  
  local_38 = 0x10;
  local_40 = local_60;
  if (*(int *)(param_3 + 1) == 0x10) {
    iStack_a8 = 0x10;
    local_b0 = (undefined8 **)*param_3;
    FUN_0070e68c(&local_40,&local_b0);
  }
  local_68 = 0x10;
  local_70 = local_60;
  FUN_01049d24(param_1 + 0x3f,&local_70);
  piVar11 = param_1 + 1;
  local_78 = *param_1;
  local_80 = (undefined8 **)*param_2;
  if (0x1f < local_78) {
    do {
      ppuVar10 = local_80;
      puVar22 = local_80[1];
      puVar21 = *local_80;
      local_80[1] = (undefined8 *)
                    CONCAT17((byte)((ulong)puVar22 >> 0x38) ^ (byte)((ulong)local_60[1] >> 0x38),
                             CONCAT16((byte)((ulong)puVar22 >> 0x30) ^
                                      (byte)((ulong)local_60[1] >> 0x30),
                                      CONCAT15((byte)((ulong)puVar22 >> 0x28) ^
                                               (byte)((ulong)local_60[1] >> 0x28),
                                               CONCAT14((byte)((ulong)puVar22 >> 0x20) ^
                                                        (byte)((ulong)local_60[1] >> 0x20),
                                                        CONCAT13((byte)((ulong)puVar22 >> 0x18) ^
                                                                 (byte)((ulong)local_60[1] >> 0x18),
                                                                 CONCAT12((byte)((ulong)puVar22 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)local_60[1]
                                                                                >> 0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  puVar22 >> 8) ^ (byte)((ulong)local_60[1] >> 8),
                                                  (byte)puVar22 ^ (byte)local_60[1])))))));
      *local_80 = (undefined8 *)
                  CONCAT17((byte)((ulong)puVar21 >> 0x38) ^ (byte)((ulong)local_60[0] >> 0x38),
                           CONCAT16((byte)((ulong)puVar21 >> 0x30) ^
                                    (byte)((ulong)local_60[0] >> 0x30),
                                    CONCAT15((byte)((ulong)puVar21 >> 0x28) ^
                                             (byte)((ulong)local_60[0] >> 0x28),
                                             CONCAT14((byte)((ulong)puVar21 >> 0x20) ^
                                                      (byte)((ulong)local_60[0] >> 0x20),
                                                      CONCAT13((byte)((ulong)puVar21 >> 0x18) ^
                                                               (byte)((ulong)local_60[0] >> 0x18),
                                                               CONCAT12((byte)((ulong)puVar21 >>
                                                                              0x10) ^
                                                                        (byte)((ulong)local_60[0] >>
                                                                              0x10),
                                                                        CONCAT11((byte)((ulong)
                                                  puVar21 >> 8) ^ (byte)((ulong)local_60[0] >> 8),
                                                  (byte)puVar21 ^ (byte)local_60[0])))))));
      iStack_a8 = 0x10;
      local_b0 = local_80;
      FUN_0104a1f4(piVar11,&local_b0);
      puVar22 = ppuVar10[1];
      puVar21 = *ppuVar10;
      ppuVar10[1] = (undefined8 *)
                    CONCAT17((byte)((ulong)puVar22 >> 0x38) ^ (byte)((ulong)local_60[1] >> 0x38),
                             CONCAT16((byte)((ulong)puVar22 >> 0x30) ^
                                      (byte)((ulong)local_60[1] >> 0x30),
                                      CONCAT15((byte)((ulong)puVar22 >> 0x28) ^
                                               (byte)((ulong)local_60[1] >> 0x28),
                                               CONCAT14((byte)((ulong)puVar22 >> 0x20) ^
                                                        (byte)((ulong)local_60[1] >> 0x20),
                                                        CONCAT13((byte)((ulong)puVar22 >> 0x18) ^
                                                                 (byte)((ulong)local_60[1] >> 0x18),
                                                                 CONCAT12((byte)((ulong)puVar22 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)local_60[1]
                                                                                >> 0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  puVar22 >> 8) ^ (byte)((ulong)local_60[1] >> 8),
                                                  (byte)puVar22 ^ (byte)local_60[1])))))));
      *ppuVar10 = (undefined8 *)
                  CONCAT17((byte)((ulong)puVar21 >> 0x38) ^ (byte)((ulong)local_60[0] >> 0x38),
                           CONCAT16((byte)((ulong)puVar21 >> 0x30) ^
                                    (byte)((ulong)local_60[0] >> 0x30),
                                    CONCAT15((byte)((ulong)puVar21 >> 0x28) ^
                                             (byte)((ulong)local_60[0] >> 0x28),
                                             CONCAT14((byte)((ulong)puVar21 >> 0x20) ^
                                                      (byte)((ulong)local_60[0] >> 0x20),
                                                      CONCAT13((byte)((ulong)puVar21 >> 0x18) ^
                                                               (byte)((ulong)local_60[0] >> 0x18),
                                                               CONCAT12((byte)((ulong)puVar21 >>
                                                                              0x10) ^
                                                                        (byte)((ulong)local_60[0] >>
                                                                              0x10),
                                                                        CONCAT11((byte)((ulong)
                                                  puVar21 >> 8) ^ (byte)((ulong)local_60[0] >> 8),
                                                  (byte)puVar21 ^ (byte)local_60[0])))))));
      local_88 = 0x10;
      local_90 = local_60;
      FUN_01080ae8(&local_90);
      iVar2 = local_78 + -0x10;
      local_80 = local_80 + 2;
      bVar1 = 0x2f < local_78;
      local_78 = iVar2;
    } while (bVar1);
  }
  ppuVar10 = local_80;
  if (local_78 == 0x10) {
    puVar22 = local_80[1];
    puVar21 = *local_80;
    local_80[1] = (undefined8 *)
                  CONCAT17((byte)((ulong)puVar22 >> 0x38) ^ (byte)((ulong)local_60[1] >> 0x38),
                           CONCAT16((byte)((ulong)puVar22 >> 0x30) ^
                                    (byte)((ulong)local_60[1] >> 0x30),
                                    CONCAT15((byte)((ulong)puVar22 >> 0x28) ^
                                             (byte)((ulong)local_60[1] >> 0x28),
                                             CONCAT14((byte)((ulong)puVar22 >> 0x20) ^
                                                      (byte)((ulong)local_60[1] >> 0x20),
                                                      CONCAT13((byte)((ulong)puVar22 >> 0x18) ^
                                                               (byte)((ulong)local_60[1] >> 0x18),
                                                               CONCAT12((byte)((ulong)puVar22 >>
                                                                              0x10) ^
                                                                        (byte)((ulong)local_60[1] >>
                                                                              0x10),
                                                                        CONCAT11((byte)((ulong)
                                                  puVar22 >> 8) ^ (byte)((ulong)local_60[1] >> 8),
                                                  (byte)puVar22 ^ (byte)local_60[1])))))));
    *local_80 = (undefined8 *)
                CONCAT17((byte)((ulong)puVar21 >> 0x38) ^ (byte)((ulong)local_60[0] >> 0x38),
                         CONCAT16((byte)((ulong)puVar21 >> 0x30) ^
                                  (byte)((ulong)local_60[0] >> 0x30),
                                  CONCAT15((byte)((ulong)puVar21 >> 0x28) ^
                                           (byte)((ulong)local_60[0] >> 0x28),
                                           CONCAT14((byte)((ulong)puVar21 >> 0x20) ^
                                                    (byte)((ulong)local_60[0] >> 0x20),
                                                    CONCAT13((byte)((ulong)puVar21 >> 0x18) ^
                                                             (byte)((ulong)local_60[0] >> 0x18),
                                                             CONCAT12((byte)((ulong)puVar21 >> 0x10)
                                                                      ^ (byte)((ulong)local_60[0] >>
                                                                              0x10),
                                                                      CONCAT11((byte)((ulong)puVar21
                                                                                     >> 8) ^
                                                                               (byte)((ulong)
                                                  local_60[0] >> 8),
                                                  (byte)puVar21 ^ (byte)local_60[0])))))));
    uStack_a4 = local_74;
    local_b0 = local_80;
    iStack_a8 = local_78;
    FUN_0104a1f4(piVar11,&local_b0);
    puVar22 = ppuVar10[1];
    puVar21 = *ppuVar10;
    ppuVar10[1] = (undefined8 *)
                  CONCAT17((byte)((ulong)puVar22 >> 0x38) ^ (byte)((ulong)local_60[1] >> 0x38),
                           CONCAT16((byte)((ulong)puVar22 >> 0x30) ^
                                    (byte)((ulong)local_60[1] >> 0x30),
                                    CONCAT15((byte)((ulong)puVar22 >> 0x28) ^
                                             (byte)((ulong)local_60[1] >> 0x28),
                                             CONCAT14((byte)((ulong)puVar22 >> 0x20) ^
                                                      (byte)((ulong)local_60[1] >> 0x20),
                                                      CONCAT13((byte)((ulong)puVar22 >> 0x18) ^
                                                               (byte)((ulong)local_60[1] >> 0x18),
                                                               CONCAT12((byte)((ulong)puVar22 >>
                                                                              0x10) ^
                                                                        (byte)((ulong)local_60[1] >>
                                                                              0x10),
                                                                        CONCAT11((byte)((ulong)
                                                  puVar22 >> 8) ^ (byte)((ulong)local_60[1] >> 8),
                                                  (byte)puVar22 ^ (byte)local_60[1])))))));
    *ppuVar10 = (undefined8 *)
                CONCAT17((byte)((ulong)puVar21 >> 0x38) ^ (byte)((ulong)local_60[0] >> 0x38),
                         CONCAT16((byte)((ulong)puVar21 >> 0x30) ^
                                  (byte)((ulong)local_60[0] >> 0x30),
                                  CONCAT15((byte)((ulong)puVar21 >> 0x28) ^
                                           (byte)((ulong)local_60[0] >> 0x28),
                                           CONCAT14((byte)((ulong)puVar21 >> 0x20) ^
                                                    (byte)((ulong)local_60[0] >> 0x20),
                                                    CONCAT13((byte)((ulong)puVar21 >> 0x18) ^
                                                             (byte)((ulong)local_60[0] >> 0x18),
                                                             CONCAT12((byte)((ulong)puVar21 >> 0x10)
                                                                      ^ (byte)((ulong)local_60[0] >>
                                                                              0x10),
                                                                      CONCAT11((byte)((ulong)puVar21
                                                                                     >> 8) ^
                                                                               (byte)((ulong)
                                                  local_60[0] >> 8),
                                                  (byte)puVar21 ^ (byte)local_60[0])))))));
  }
  else {
    local_c0 = &local_b0;
    local_d0 = local_a0;
    local_b8 = 0x10;
    local_c8 = 0x10;
    local_38 = 0x10;
    local_40 = local_80;
    FUN_0070e68c(&local_d0,&local_40);
    local_40 = local_60;
    local_48 = 0x10;
    local_38 = 0x10;
    local_50 = local_e0;
    FUN_0070e68c(&local_50,&local_40);
    local_e8 = 0x10;
    local_f0 = local_e0;
    FUN_01080ae8(&local_f0);
    local_38 = local_c8;
    ppuVar10 = local_d0;
    if (local_c8 == 0x10) {
      puVar22 = local_d0[1];
      puVar21 = *local_d0;
      bVar13 = local_e0[0];
      bVar14 = local_e0[1];
      bVar15 = local_e0[2];
      bVar16 = local_e0[3];
      bVar17 = local_e0[4];
      bVar18 = local_e0[5];
      bVar19 = local_e0[6];
      bVar20 = local_e0[7];
      local_d0[1] = (undefined8 *)
                    CONCAT17((byte)((ulong)puVar22 >> 0x38) ^ local_e0[0xf],
                             CONCAT16((byte)((ulong)puVar22 >> 0x30) ^ local_e0[0xe],
                                      CONCAT15((byte)((ulong)puVar22 >> 0x28) ^ local_e0[0xd],
                                               CONCAT14((byte)((ulong)puVar22 >> 0x20) ^
                                                        local_e0[0xc],
                                                        CONCAT13((byte)((ulong)puVar22 >> 0x18) ^
                                                                 local_e0[0xb],
                                                                 CONCAT12((byte)((ulong)puVar22 >>
                                                                                0x10) ^ local_e0[10]
                                                                          ,CONCAT11((byte)((ulong)
                                                  puVar22 >> 8) ^ local_e0[9],
                                                  (byte)puVar22 ^ local_e0[8])))))));
      *ppuVar10 = (undefined8 *)
                  CONCAT17((byte)((ulong)puVar21 >> 0x38) ^ bVar20,
                           CONCAT16((byte)((ulong)puVar21 >> 0x30) ^ bVar19,
                                    CONCAT15((byte)((ulong)puVar21 >> 0x28) ^ bVar18,
                                             CONCAT14((byte)((ulong)puVar21 >> 0x20) ^ bVar17,
                                                      CONCAT13((byte)((ulong)puVar21 >> 0x18) ^
                                                               bVar16,CONCAT12((byte)((ulong)puVar21
                                                                                     >> 0x10) ^
                                                                               bVar15,CONCAT11((byte
                                                  )((ulong)puVar21 >> 8) ^ bVar14,
                                                  (byte)puVar21 ^ bVar13)))))));
      local_40 = ppuVar10;
      uStack_34 = uStack_c4;
      FUN_0104a1f4(piVar11,&local_40);
      puVar22 = ppuVar10[1];
      puVar21 = *ppuVar10;
      ppuVar10[1] = (undefined8 *)
                    CONCAT17((byte)((ulong)puVar22 >> 0x38) ^ local_e0[0xf],
                             CONCAT16((byte)((ulong)puVar22 >> 0x30) ^ local_e0[0xe],
                                      CONCAT15((byte)((ulong)puVar22 >> 0x28) ^ local_e0[0xd],
                                               CONCAT14((byte)((ulong)puVar22 >> 0x20) ^
                                                        local_e0[0xc],
                                                        CONCAT13((byte)((ulong)puVar22 >> 0x18) ^
                                                                 local_e0[0xb],
                                                                 CONCAT12((byte)((ulong)puVar22 >>
                                                                                0x10) ^ local_e0[10]
                                                                          ,CONCAT11((byte)((ulong)
                                                  puVar22 >> 8) ^ local_e0[9],
                                                  (byte)puVar22 ^ local_e0[8])))))));
      *ppuVar10 = (undefined8 *)
                  CONCAT17((byte)((ulong)puVar21 >> 0x38) ^ local_e0[7],
                           CONCAT16((byte)((ulong)puVar21 >> 0x30) ^ local_e0[6],
                                    CONCAT15((byte)((ulong)puVar21 >> 0x28) ^ local_e0[5],
                                             CONCAT14((byte)((ulong)puVar21 >> 0x20) ^ local_e0[4],
                                                      CONCAT13((byte)((ulong)puVar21 >> 0x18) ^
                                                               local_e0[3],
                                                               CONCAT12((byte)((ulong)puVar21 >>
                                                                              0x10) ^ local_e0[2],
                                                                        CONCAT11((byte)((ulong)
                                                  puVar21 >> 8) ^ local_e0[1],
                                                  (byte)puVar21 ^ local_e0[0])))))));
    }
    else {
      local_40 = local_d0;
      uStack_34 = uStack_c4;
      FUN_0104a1f4(piVar11,&local_40);
    }
    lVar12 = (long)local_78;
    local_40 = local_80 + 2;
    local_38 = local_78 + -0x10;
    FUN_0070e68c(&local_c0,&local_40);
    local_40 = (undefined8 **)((long)local_d0 + ((long)local_c8 - (0x20 - lVar12)));
    local_38 = (int)(0x20 - lVar12);
    FUN_0070e430(&local_c0,&local_40);
    ppuVar10 = local_c0;
    if (local_b8 == 0x10) {
      puVar22 = local_c0[1];
      puVar21 = *local_c0;
      bVar13 = (byte)local_60[0];
      uVar3 = (ulong)local_60[0] >> 8;
      uVar4 = (ulong)local_60[0] >> 0x10;
      uVar5 = (ulong)local_60[0] >> 0x18;
      uVar6 = (ulong)local_60[0] >> 0x20;
      uVar7 = (ulong)local_60[0] >> 0x28;
      uVar8 = (ulong)local_60[0] >> 0x30;
      uVar9 = (ulong)local_60[0] >> 0x38;
      local_c0[1] = (undefined8 *)
                    CONCAT17((byte)((ulong)puVar22 >> 0x38) ^ (byte)((ulong)local_60[1] >> 0x38),
                             CONCAT16((byte)((ulong)puVar22 >> 0x30) ^
                                      (byte)((ulong)local_60[1] >> 0x30),
                                      CONCAT15((byte)((ulong)puVar22 >> 0x28) ^
                                               (byte)((ulong)local_60[1] >> 0x28),
                                               CONCAT14((byte)((ulong)puVar22 >> 0x20) ^
                                                        (byte)((ulong)local_60[1] >> 0x20),
                                                        CONCAT13((byte)((ulong)puVar22 >> 0x18) ^
                                                                 (byte)((ulong)local_60[1] >> 0x18),
                                                                 CONCAT12((byte)((ulong)puVar22 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)local_60[1]
                                                                                >> 0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  puVar22 >> 8) ^ (byte)((ulong)local_60[1] >> 8),
                                                  (byte)puVar22 ^ (byte)local_60[1])))))));
      *local_c0 = (undefined8 *)
                  CONCAT17((byte)((ulong)puVar21 >> 0x38) ^ (byte)uVar9,
                           CONCAT16((byte)((ulong)puVar21 >> 0x30) ^ (byte)uVar8,
                                    CONCAT15((byte)((ulong)puVar21 >> 0x28) ^ (byte)uVar7,
                                             CONCAT14((byte)((ulong)puVar21 >> 0x20) ^ (byte)uVar6,
                                                      CONCAT13((byte)((ulong)puVar21 >> 0x18) ^
                                                               (byte)uVar5,
                                                               CONCAT12((byte)((ulong)puVar21 >>
                                                                              0x10) ^ (byte)uVar4,
                                                                        CONCAT11((byte)((ulong)
                                                  puVar21 >> 8) ^ (byte)uVar3,(byte)puVar21 ^ bVar13
                                                  )))))));
      local_40 = local_c0;
      local_38 = local_b8;
      uStack_34 = uStack_b4;
      FUN_0104a1f4(piVar11,&local_40);
      puVar22 = ppuVar10[1];
      puVar21 = *ppuVar10;
      ppuVar10[1] = (undefined8 *)
                    CONCAT17((byte)((ulong)puVar22 >> 0x38) ^ (byte)((ulong)local_60[1] >> 0x38),
                             CONCAT16((byte)((ulong)puVar22 >> 0x30) ^
                                      (byte)((ulong)local_60[1] >> 0x30),
                                      CONCAT15((byte)((ulong)puVar22 >> 0x28) ^
                                               (byte)((ulong)local_60[1] >> 0x28),
                                               CONCAT14((byte)((ulong)puVar22 >> 0x20) ^
                                                        (byte)((ulong)local_60[1] >> 0x20),
                                                        CONCAT13((byte)((ulong)puVar22 >> 0x18) ^
                                                                 (byte)((ulong)local_60[1] >> 0x18),
                                                                 CONCAT12((byte)((ulong)puVar22 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)local_60[1]
                                                                                >> 0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  puVar22 >> 8) ^ (byte)((ulong)local_60[1] >> 8),
                                                  (byte)puVar22 ^ (byte)local_60[1])))))));
      *ppuVar10 = (undefined8 *)
                  CONCAT17((byte)((ulong)puVar21 >> 0x38) ^ (byte)((ulong)local_60[0] >> 0x38),
                           CONCAT16((byte)((ulong)puVar21 >> 0x30) ^
                                    (byte)((ulong)local_60[0] >> 0x30),
                                    CONCAT15((byte)((ulong)puVar21 >> 0x28) ^
                                             (byte)((ulong)local_60[0] >> 0x28),
                                             CONCAT14((byte)((ulong)puVar21 >> 0x20) ^
                                                      (byte)((ulong)local_60[0] >> 0x20),
                                                      CONCAT13((byte)((ulong)puVar21 >> 0x18) ^
                                                               (byte)((ulong)local_60[0] >> 0x18),
                                                               CONCAT12((byte)((ulong)puVar21 >>
                                                                              0x10) ^
                                                                        (byte)((ulong)local_60[0] >>
                                                                              0x10),
                                                                        CONCAT11((byte)((ulong)
                                                  puVar21 >> 8) ^ (byte)((ulong)local_60[0] >> 8),
                                                  (byte)puVar21 ^ (byte)local_60[0])))))));
    }
    else {
      local_40 = local_c0;
      local_38 = local_b8;
      uStack_34 = uStack_b4;
      FUN_0104a1f4(piVar11,&local_40);
    }
    local_40 = &local_b0;
    local_38 = 0x20;
    FUN_0070e68c(&local_80,&local_40);
  }
  return;
}

