// rea decompile_all
// name: FUN_00c02ac0
// address: 0xc02ac0
// body: available
// range: 0xc02ac0-0xc02e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c02ac0(undefined1 param_1 [16],undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  undefined1 *puVar12;
  ulong uVar13;
  uint5 uVar14;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 uVar17;
  uint5 uVar18;
  undefined8 uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined *local_b0;
  undefined4 local_a8;
  undefined1 *local_a0;
  int local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined8 local_80;
  undefined8 uStack_78;
  
  local_a0 = local_94;
  local_90 = local_84;
  local_98 = 0;
  local_94[0] = 0;
  local_88 = 0;
  local_84[0] = 0;
  do {
                    /* try { // try from 00c02b38 to 00c02b43 has its CatchHandler @ 00c02e24 */
    uVar7 = FUN_00c029ac(param_3,&local_a0);
    if ((uVar7 & 1) == 0) {
LAB_00c02de8:
      uVar17 = 0;
LAB_00c02dec:
      FUN_0121c4d4(&local_90);
      FUN_0121c4d4(&local_a0);
      return uVar17;
    }
    iVar4 = *(int *)(param_3 + 0x60);
    uVar17 = extraout_d0;
    if (iVar4 != 0) {
      iVar9 = *(int *)(param_3 + 0x6c);
      if (iVar9 == 0) {
        iVar9 = *(int *)(param_3 + 0x4c);
        *(int *)(param_3 + 0x6c) = iVar9;
        if (iVar9 == 0) goto LAB_00c02c08;
      }
      if (iVar9 == 0x3d) {
        iVar9 = *(int *)(param_3 + 0x50);
        if (iVar9 < 2) {
          iVar9 = 1;
        }
        iVar3 = iVar4;
        if (iVar9 <= iVar4) {
          iVar3 = iVar9;
        }
        *(int *)(param_3 + 0x60) = iVar4 - iVar3;
        *(long *)(param_3 + 0x58) = *(long *)(param_3 + 0x58) + (long)iVar3;
        uStack_78 = *(undefined8 *)(param_3 + 0x60);
        local_80 = *(undefined8 *)(param_3 + 0x58);
        *(undefined4 *)(param_3 + 0x4c) = *(undefined4 *)(param_3 + 0x48);
                    /* try { // try from 00c02ba4 to 00c02dc3 has its CatchHandler @ 00c02e28 */
        uVar6 = FUN_012238e0(param_3 + 0x4c,&local_80);
        *(undefined4 *)(param_3 + 0x50) = uVar6;
        *(int *)(param_3 + 0x68) = *(int *)(param_3 + 0x68) + 1;
        *(undefined4 *)(param_3 + 0x6c) = 0;
        if (*(int *)(param_3 + 0x60) == 0) goto LAB_00c02de8;
        iVar4 = *(int *)(param_3 + 0x4c);
        *(int *)(param_3 + 0x6c) = iVar4;
        if (iVar4 == 0x22) {
          uVar7 = FUN_00c032b8(param_3,&local_90);
          uVar17 = extraout_d0_01;
        }
        else {
          if (iVar4 == 0) goto LAB_00c02de8;
          local_b0 = &DAT_002bdbf5;
          local_a8 = 2;
          uVar7 = FUN_00c03420(param_3,&local_90,&local_b0);
          uVar17 = extraout_d0_00;
        }
        if ((uVar7 & 1) == 0) goto LAB_00c02de8;
      }
    }
LAB_00c02c08:
    lVar11 = (long)local_98;
    if (local_98 != 0) {
      lVar8 = lVar11;
      if (2 < local_98 - 1U) {
        uVar7 = (ulong)(local_98 - 1U) + 1;
        uVar10 = uVar7 & 0x1fffffffc;
        lVar8 = lVar11 - uVar10;
        puVar12 = local_a0 + lVar11 + -2;
        uVar13 = uVar10;
        do {
          uVar13 = uVar13 - 4;
          uVar15 = CONCAT71((int7)((ulong)uVar17 >> 8),puVar12[1]);
          uVar19 = CONCAT71((int7)((ulong)param_2 >> 8),puVar12[-1]);
          uVar14 = CONCAT14(*puVar12,(int)uVar15);
          uVar16 = CONCAT35((int3)((ulong)uVar17 >> 0x28),uVar14);
          uVar18 = CONCAT14(puVar12[-2],(int)uVar19);
          uVar20 = CONCAT35((int3)((ulong)param_2 >> 0x28),uVar18);
          uVar21 = (ulong)uVar14 & 0xff000000ff;
          uVar22 = (ulong)uVar18 & 0xff000000ff;
          uVar17 = NEON_rev64(uVar16 ^ (uVar16 ^ CONCAT17((char)((ulong)uVar17 >> 0x38),
                                                          CONCAT16((char)((ulong)uVar17 >> 0x30),
                                                                   CONCAT15((char)((ulong)uVar17 >>
                                                                                  0x28),
                                                                            CONCAT14(*puVar12,
                                                  CONCAT13((char)((ulong)uVar17 >> 0x18),
                                                           CONCAT12((char)((ulong)uVar17 >> 0x10),
                                                                    (short)uVar15)))))) ^
                                                 0x2000000020) &
                                       CONCAT44(-(uint)((int)(uVar21 >> 0x20) - 0x61U < 0x1a),
                                                -(uint)((int)uVar21 - 0x61U < 0x1a)),4);
          param_2 = NEON_rev64(uVar20 ^ (uVar20 ^ CONCAT17((char)((ulong)param_2 >> 0x38),
                                                           CONCAT16((char)((ulong)param_2 >> 0x30),
                                                                    CONCAT15((char)((ulong)param_2
                                                                                   >> 0x28),
                                                                             CONCAT14(puVar12[-2],
                                                                                      CONCAT13((char
                                                  )((ulong)param_2 >> 0x18),
                                                  CONCAT12((char)((ulong)param_2 >> 0x10),
                                                           (short)uVar19)))))) ^ 0x2000000020) &
                                        CONCAT44(-(uint)((int)(uVar22 >> 0x20) - 0x61U < 0x1a),
                                                 -(uint)((int)uVar22 - 0x61U < 0x1a)),4);
          *puVar12 = (char)uVar17;
          puVar12[-2] = (char)param_2;
          puVar12[1] = (char)((ulong)uVar17 >> 0x20);
          puVar12[-1] = (char)((ulong)param_2 >> 0x20);
          puVar12 = puVar12 + -4;
        } while (uVar13 != 0);
        if (uVar7 == uVar10) goto LAB_00c02ce4;
      }
      do {
        bVar5 = local_a0[lVar8 + -1];
        lVar11 = lVar8 + -1;
        bVar2 = bVar5 ^ 0x20;
        if (0x19 < bVar5 - 0x61) {
          bVar2 = bVar5;
        }
        local_a0[lVar8 + -1] = bVar2;
        lVar8 = lVar11;
      } while ((int)lVar11 != 0);
    }
LAB_00c02ce4:
    iVar4 = *(int *)(param_3 + 0x28);
    if (iVar4 == *(int *)(param_3 + 0x2c)) {
      FUN_00c065e8(param_3 + 0x20,(long)iVar4,0,&local_a0);
      iVar4 = *(int *)(param_3 + 0x60);
    }
    else {
      puVar1 = (undefined8 *)(*(long *)(param_3 + 0x20) + (long)iVar4 * 0x20);
      *(undefined4 *)(puVar1 + 1) = 0;
      *(undefined1 *)((long)puVar1 + 0xc) = 0;
      *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
      FUN_0121c688(puVar1,&local_a0);
      *(undefined1 *)((long)puVar1 + 0x1c) = 0;
      puVar1[2] = (undefined1 *)((long)puVar1 + 0x1c);
      *(undefined4 *)(puVar1 + 3) = 0;
      FUN_0121c688(puVar1 + 2,&local_90);
      *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + 1;
      iVar4 = *(int *)(param_3 + 0x60);
    }
    if (iVar4 == 0) goto LAB_00c02de8;
    iVar9 = *(int *)(param_3 + 0x6c);
    if (iVar9 == 0) {
      iVar9 = *(int *)(param_3 + 0x4c);
      *(int *)(param_3 + 0x6c) = iVar9;
      if (iVar9 == 0) goto LAB_00c02de8;
    }
    if (iVar9 != 0x3b) {
      if (iVar9 == 0x3a) {
        uVar17 = 1;
        goto LAB_00c02dec;
      }
      goto LAB_00c02de8;
    }
    iVar9 = *(int *)(param_3 + 0x50);
    if (iVar9 < 2) {
      iVar9 = 1;
    }
    iVar3 = iVar4;
    if (iVar9 <= iVar4) {
      iVar3 = iVar9;
    }
    *(int *)(param_3 + 0x60) = iVar4 - iVar3;
    *(long *)(param_3 + 0x58) = *(long *)(param_3 + 0x58) + (long)iVar3;
    uStack_78 = *(undefined8 *)(param_3 + 0x60);
    local_80 = *(undefined8 *)(param_3 + 0x58);
    *(undefined4 *)(param_3 + 0x4c) = *(undefined4 *)(param_3 + 0x48);
    uVar6 = FUN_012238e0(param_3 + 0x4c,&local_80);
    *(undefined4 *)(param_3 + 0x50) = uVar6;
    *(int *)(param_3 + 0x68) = *(int *)(param_3 + 0x68) + 1;
    *(undefined4 *)(param_3 + 0x6c) = 0;
  } while( true );
}

