// rea decompile_all
// name: FUN_00c024a8
// address: 0xc024a8
// body: available
// range: 0xc024a8-0xc02993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c024a8(long *param_1)

{
  byte bVar1;
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  uint5 uVar17;
  undefined8 in_d4;
  ulong uVar18;
  uint5 uVar19;
  undefined8 in_d5;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  long local_60;
  long lStack_58;
  
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = 0;
                    /* try { // try from 00c024dc to 00c0269f has its CatchHandler @ 00c02998 */
  uVar9 = FUN_00c029ac(param_1,&local_70);
  if (((uVar9 & 1) != 0) && ((int)param_1[0xc] != 0)) {
    iVar2 = *(int *)((long)param_1 + 0x6c);
    if (iVar2 == 0) {
      iVar2 = *(int *)((long)param_1 + 0x4c);
      *(int *)((long)param_1 + 0x6c) = iVar2;
      if (iVar2 == 0) goto LAB_00c02968;
    }
    if (iVar2 == 0x3b) {
      FUN_0121cbc8(param_1 + 2,&local_70,0,0x7fffffff);
      iVar2 = (int)param_1[10];
      iVar8 = (int)param_1[0xc];
      if (iVar2 < 2) {
        iVar2 = 1;
      }
      iVar3 = iVar8;
      if (iVar2 <= iVar8) {
        iVar3 = iVar2;
      }
      *(int *)(param_1 + 0xc) = iVar8 - iVar3;
      param_1[0xb] = param_1[0xb] + (long)iVar3;
      lStack_58 = param_1[0xc];
      local_60 = param_1[0xb];
      *(undefined4 *)((long)param_1 + 0x4c) = (int)param_1[9];
      uVar7 = FUN_012238e0((undefined4 *)((long)param_1 + 0x4c),&local_60);
      *(undefined4 *)(param_1 + 10) = uVar7;
      *(int *)(param_1 + 0xd) = (int)param_1[0xd] + 1;
      *(undefined4 *)((long)param_1 + 0x6c) = 0;
      uVar9 = FUN_00c02ac0(param_1);
      if ((uVar9 & 1) != 0) goto LAB_00c02640;
    }
    else if (iVar2 == 0x3a) {
      FUN_0121cbc8(param_1 + 2,&local_70,0,0x7fffffff);
LAB_00c02640:
      iVar2 = (int)param_1[0xc];
      if ((iVar2 != 0) &&
         ((*(int *)((long)param_1 + 0x6c) != 0 ||
          (*(int *)((long)param_1 + 0x6c) = *(int *)((long)param_1 + 0x4c),
          *(int *)((long)param_1 + 0x4c) != 0)))) {
        iVar8 = (int)param_1[10];
        if (iVar8 < 2) {
          iVar8 = 1;
        }
        iVar3 = iVar2;
        if (iVar8 <= iVar2) {
          iVar3 = iVar8;
        }
        *(int *)(param_1 + 0xc) = iVar2 - iVar3;
        param_1[0xb] = param_1[0xb] + (long)iVar3;
        lStack_58 = param_1[0xc];
        local_60 = param_1[0xb];
        *(undefined4 *)((long)param_1 + 0x4c) = (int)param_1[9];
        uVar7 = FUN_012238e0((undefined4 *)((long)param_1 + 0x4c),&local_60);
        *(undefined4 *)(param_1 + 10) = uVar7;
        iVar2 = (int)param_1[3];
        lVar13 = (long)iVar2;
        *(int *)(param_1 + 0xd) = (int)param_1[0xd] + 1;
        *(undefined4 *)((long)param_1 + 0x6c) = 0;
        if (iVar2 != 0) {
          lVar10 = param_1[2];
          if (2 < iVar2 - 1U) {
            uVar9 = (ulong)(iVar2 - 1U) + 1;
            lVar12 = lVar13 + lVar10;
            uVar11 = uVar9 & 0x1fffffffc;
            lVar13 = lVar13 - uVar11;
            puVar14 = (undefined1 *)(lVar12 + -2);
            uVar15 = uVar11;
            do {
              uVar15 = uVar15 - 4;
              uVar16 = CONCAT71((int7)((ulong)in_d4 >> 8),puVar14[1]);
              uVar20 = CONCAT71((int7)((ulong)in_d5 >> 8),puVar14[-1]);
              uVar17 = CONCAT14(*puVar14,(int)uVar16);
              uVar18 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar17);
              uVar19 = CONCAT14(puVar14[-2],(int)uVar20);
              uVar21 = CONCAT35((int3)((ulong)in_d5 >> 0x28),uVar19);
              uVar22 = (ulong)uVar17 & 0xff000000ff;
              uVar23 = (ulong)uVar19 & 0xff000000ff;
              in_d4 = NEON_rev64(uVar18 ^ (uVar18 ^ CONCAT17((char)((ulong)in_d4 >> 0x38),
                                                             CONCAT16((char)((ulong)in_d4 >> 0x30),
                                                                      CONCAT15((char)((ulong)in_d4
                                                                                     >> 0x28),
                                                                               CONCAT14(*puVar14,
                                                  CONCAT13((char)((ulong)in_d4 >> 0x18),
                                                           CONCAT12((char)((ulong)in_d4 >> 0x10),
                                                                    (short)uVar16)))))) ^
                                                  0x2000000020) &
                                          CONCAT44(-(uint)((int)(uVar22 >> 0x20) - 0x61U < 0x1a),
                                                   -(uint)((int)uVar22 - 0x61U < 0x1a)),4);
              in_d5 = NEON_rev64(uVar21 ^ (uVar21 ^ CONCAT17((char)((ulong)in_d5 >> 0x38),
                                                             CONCAT16((char)((ulong)in_d5 >> 0x30),
                                                                      CONCAT15((char)((ulong)in_d5
                                                                                     >> 0x28),
                                                                               CONCAT14(puVar14[-2],
                                                                                        CONCAT13((
                                                  char)((ulong)in_d5 >> 0x18),
                                                  CONCAT12((char)((ulong)in_d5 >> 0x10),
                                                           (short)uVar20)))))) ^ 0x2000000020) &
                                          CONCAT44(-(uint)((int)(uVar23 >> 0x20) - 0x61U < 0x1a),
                                                   -(uint)((int)uVar23 - 0x61U < 0x1a)),4);
              *puVar14 = (char)in_d4;
              puVar14[-2] = (char)in_d5;
              puVar14[1] = (char)((ulong)in_d4 >> 0x20);
              puVar14[-1] = (char)((ulong)in_d5 >> 0x20);
              puVar14 = puVar14 + -4;
            } while (uVar15 != 0);
            if (uVar9 == uVar11) goto LAB_00c0279c;
          }
          lVar10 = lVar10 + -1;
          do {
            bVar4 = *(byte *)(lVar10 + lVar13);
            lVar12 = lVar13 + -1;
            bVar1 = bVar4 ^ 0x20;
            if (0x19 < bVar4 - 0x61) {
              bVar1 = bVar4;
            }
            *(byte *)(lVar10 + lVar13) = bVar1;
            lVar13 = lVar12;
          } while ((int)lVar12 != 0);
        }
LAB_00c0279c:
        iVar2 = (int)param_1[1];
        lVar13 = (long)iVar2;
        if (iVar2 != 0) {
          lVar10 = *param_1;
          if (2 < iVar2 - 1U) {
            uVar9 = (ulong)(iVar2 - 1U) + 1;
            lVar12 = lVar13 + lVar10;
            uVar11 = uVar9 & 0x1fffffffc;
            lVar13 = lVar13 - uVar11;
            puVar14 = (undefined1 *)(lVar12 + -2);
            uVar15 = uVar11;
            do {
              uVar15 = uVar15 - 4;
              uVar16 = CONCAT71((int7)((ulong)in_d4 >> 8),puVar14[1]);
              uVar20 = CONCAT71((int7)((ulong)in_d5 >> 8),puVar14[-1]);
              uVar17 = CONCAT14(*puVar14,(int)uVar16);
              uVar18 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar17);
              uVar19 = CONCAT14(puVar14[-2],(int)uVar20);
              uVar21 = CONCAT35((int3)((ulong)in_d5 >> 0x28),uVar19);
              uVar22 = (ulong)uVar17 & 0xff000000ff;
              uVar23 = (ulong)uVar19 & 0xff000000ff;
              in_d4 = NEON_rev64(uVar18 ^ (uVar18 ^ CONCAT17((char)((ulong)in_d4 >> 0x38),
                                                             CONCAT16((char)((ulong)in_d4 >> 0x30),
                                                                      CONCAT15((char)((ulong)in_d4
                                                                                     >> 0x28),
                                                                               CONCAT14(*puVar14,
                                                  CONCAT13((char)((ulong)in_d4 >> 0x18),
                                                           CONCAT12((char)((ulong)in_d4 >> 0x10),
                                                                    (short)uVar16)))))) ^
                                                  0x2000000020) &
                                          CONCAT44(-(uint)((int)(uVar22 >> 0x20) - 0x61U < 0x1a),
                                                   -(uint)((int)uVar22 - 0x61U < 0x1a)),4);
              in_d5 = NEON_rev64(uVar21 ^ (uVar21 ^ CONCAT17((char)((ulong)in_d5 >> 0x38),
                                                             CONCAT16((char)((ulong)in_d5 >> 0x30),
                                                                      CONCAT15((char)((ulong)in_d5
                                                                                     >> 0x28),
                                                                               CONCAT14(puVar14[-2],
                                                                                        CONCAT13((
                                                  char)((ulong)in_d5 >> 0x18),
                                                  CONCAT12((char)((ulong)in_d5 >> 0x10),
                                                           (short)uVar20)))))) ^ 0x2000000020) &
                                          CONCAT44(-(uint)((int)(uVar23 >> 0x20) - 0x61U < 0x1a),
                                                   -(uint)((int)uVar23 - 0x61U < 0x1a)),4);
              *puVar14 = (char)in_d4;
              puVar14[-2] = (char)in_d5;
              puVar14[1] = (char)((ulong)in_d4 >> 0x20);
              puVar14[-1] = (char)((ulong)in_d5 >> 0x20);
              puVar14 = puVar14 + -4;
            } while (uVar15 != 0);
            if (uVar9 == uVar11) goto LAB_00c02888;
          }
          lVar10 = lVar10 + -1;
          do {
            bVar4 = *(byte *)(lVar10 + lVar13);
            lVar12 = lVar13 + -1;
            bVar1 = bVar4 ^ 0x20;
            if (0x19 < bVar4 - 0x61) {
              bVar1 = bVar4;
            }
            *(byte *)(lVar10 + lVar13) = bVar1;
            lVar13 = lVar12;
          } while ((int)lVar12 != 0);
        }
LAB_00c02888:
        if (DAT_01469ac8 == 0) {
LAB_00c02960:
          uVar16 = 1;
        }
        else {
          iVar2 = (int)param_1[3];
          lVar13 = DAT_01469ac8;
          __s1 = &DAT_002bc31a;
          if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
            __s1 = (undefined4 *)param_1[2];
          }
          do {
            iVar3 = *(int *)(lVar13 + 0x20);
            iVar8 = iVar3;
            if (iVar2 <= iVar3) {
              iVar8 = iVar2;
            }
            if (iVar8 == 0) {
LAB_00c028b4:
              bVar6 = iVar2 < iVar3;
              if (iVar2 == iVar3) {
                if (*(uint *)(lVar13 + 0x28) < 0x11) {
                  uVar5 = 1 << (ulong)(*(uint *)(lVar13 + 0x28) & 0x1f);
                  if ((uVar5 & 0xc320) == 0) {
                    if ((uVar5 & 0x10080) == 0) goto LAB_00c02954;
                    uVar9 = FUN_00c03044(param_1);
                  }
                  else {
                    /* try { // try from 00c0292c to 00c0295b has its CatchHandler @ 00c02994 */
                    uVar9 = FUN_00c02e44(param_1);
                  }
                }
                else {
LAB_00c02954:
                  uVar9 = FUN_00c03244(param_1);
                }
                if ((uVar9 & 1) != 0) goto LAB_00c02960;
                goto LAB_00c02968;
              }
            }
            else {
              __s2 = &DAT_002bc31a;
              if (*(undefined4 **)(lVar13 + 0x18) != (undefined4 *)0x0) {
                __s2 = *(undefined4 **)(lVar13 + 0x18);
              }
              iVar8 = memcmp(__s1,__s2,(long)iVar8);
              bVar6 = iVar8 < 0;
              if (iVar8 == 0) goto LAB_00c028b4;
            }
            uVar16 = 1;
            lVar13 = *(long *)(lVar13 + (ulong)!bVar6 * 8);
          } while (lVar13 != 0);
        }
        goto LAB_00c0296c;
      }
    }
    else if (iVar2 == 0x2e) {
      FUN_0121cbc8(param_1,&local_70,0,0x7fffffff);
      iVar2 = (int)param_1[10];
      iVar8 = (int)param_1[0xc];
      if (iVar2 < 2) {
        iVar2 = 1;
      }
      iVar3 = iVar8;
      if (iVar2 <= iVar8) {
        iVar3 = iVar2;
      }
      *(int *)(param_1 + 0xc) = iVar8 - iVar3;
      param_1[0xb] = param_1[0xb] + (long)iVar3;
      lStack_58 = param_1[0xc];
      local_60 = param_1[0xb];
      *(undefined4 *)((long)param_1 + 0x4c) = (int)param_1[9];
      uVar7 = FUN_012238e0((undefined4 *)((long)param_1 + 0x4c),&local_60);
      *(undefined4 *)(param_1 + 10) = uVar7;
      *(int *)(param_1 + 0xd) = (int)param_1[0xd] + 1;
      *(undefined4 *)((long)param_1 + 0x6c) = 0;
      uVar9 = FUN_00c029ac(param_1,&local_70);
      if ((uVar9 & 1) != 0) {
        FUN_0121cbc8(param_1 + 2,&local_70,0,0x7fffffff);
        goto LAB_00c02640;
      }
    }
  }
LAB_00c02968:
  uVar16 = 0;
LAB_00c0296c:
  FUN_0121c4d4(&local_70);
  return uVar16;
}

