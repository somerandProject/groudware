// rea decompile_all
// name: FUN_010f49fc
// address: 0x10f49fc
// body: available
// range: 0x10f49fc-0x10f4f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010f49fc(undefined8 *param_1,long *param_2,long *param_3,undefined8 param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  undefined8 uVar10;
  int iVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  undefined8 *puVar30;
  long lVar31;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  long *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  iVar11 = (int)param_2[1];
  local_80 = (long *)0x0;
  local_78 = 0;
  if (iVar11 < 1) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = (undefined1 *)((long)param_1 + 0xc);
  }
  else {
    lVar29 = 0;
    do {
      lVar18 = 0;
      uVar6 = *(uint *)(param_3 + 1);
      puVar30 = *(undefined8 **)(*param_2 + lVar29 * 8);
      uVar23 = *(uint *)(puVar30 + 1);
      do {
        iVar16 = (int)lVar18;
        if (((int)(uVar6 + iVar16) < 1) || ((int)(uVar23 + iVar16) < 1)) {
          iVar17 = uVar23 + iVar16;
          if (((uVar6 + iVar16 == 0 && iVar17 == 0) ||
              (((uVar6 + iVar16 == 0 && iVar17 == 1 || (iVar17 == 0)) && (*(char *)*puVar30 == '.'))
              )) && (0 < *(int *)(puVar30 + 3))) {
            lVar18 = 0;
            do {
              puVar12 = *(undefined8 **)(puVar30[2] + lVar18 * 8);
              puVar15 = (undefined4 *)*puVar12;
              local_68 = *(undefined4 *)(puVar12 + 1);
              local_70 = &DAT_002bc31a;
              if (puVar15 != (undefined4 *)0x0) {
                local_70 = puVar15;
              }
              cVar9 = FUN_0121ddb4(param_4,0,local_68,&local_70);
              if (cVar9 == '\0') {
                lVar31 = *(long *)(puVar30[2] + lVar18 * 8);
                if ((uint)local_78 == local_78._4_4_) {
                    /* try { // try from 010f4b88 to 010f4b97 has its CatchHandler @ 010f4f0c */
                  FUN_010f62b0(&local_80,(long)(int)(uint)local_78,0,lVar31,1);
                }
                else {
                  local_80[(int)(uint)local_78] = lVar31;
                  local_78 = CONCAT44(local_78._4_4_,(uint)local_78 + 1);
                }
              }
              lVar18 = lVar18 + 1;
            } while (lVar18 < *(int *)(puVar30 + 3));
            iVar11 = (int)param_2[1];
          }
          break;
        }
        bVar7 = *(byte *)(*param_3 + (ulong)uVar6 + -1 + lVar18);
        bVar8 = ((char *)*puVar30)[lVar18 + ((ulong)uVar23 - 1)];
        lVar18 = lVar18 + -1;
        uVar20 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar20 = (uint)bVar7;
        }
        uVar26 = bVar8 | 0x20;
        if (0x19 < bVar8 - 0x41) {
          uVar26 = (uint)bVar8;
        }
      } while (uVar20 == uVar26);
      lVar29 = lVar29 + 1;
    } while (lVar29 < iVar11);
    uVar13 = local_78 & 0xffffffff;
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = (undefined1 *)((long)param_1 + 0xc);
    if ((uint)local_78 != 0) {
      uVar6 = (uint)local_78 - 1;
      if (uVar6 != 0 && 0 < (int)(uint)local_78) {
        uVar23 = (uint)local_78 >> 1;
        uVar20 = uVar23;
        do {
          uVar26 = uVar20 - 1;
          if ((int)uVar20 <= (int)uVar23) {
            lVar29 = local_80[(int)uVar26];
            uVar25 = (ulong)uVar26;
            iVar11 = *(int *)(lVar29 + 8);
            do {
              uVar24 = (uint)uVar25;
              uVar28 = (long)(int)uVar24 << 1 | 1;
              uVar20 = (int)(uVar25 << 1) + 2;
              uVar2 = (uint)uVar28;
              if (iVar11 <= *(int *)(local_80[uVar28] + 8)) {
                uVar2 = uVar24;
              }
              uVar3 = uVar2;
              if ((uVar20 != (uint)local_78) &&
                 (uVar3 = uVar20,
                 *(int *)(local_80[(int)uVar2] + 8) <= *(int *)(local_80[(int)uVar20] + 8))) {
                uVar3 = uVar2;
              }
              uVar25 = (ulong)uVar3;
              if (uVar3 == uVar24) break;
              uVar28 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | uVar25 << 3;
              local_80[(int)uVar24] = *(long *)((long)local_80 + uVar28);
              *(long *)((long)local_80 + uVar28) = lVar29;
            } while ((int)uVar3 < (int)uVar23);
          }
          uVar20 = uVar26;
        } while (uVar26 != 0);
        uVar25 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3;
        lVar29 = *local_80;
        *local_80 = *(long *)((long)local_80 + uVar25);
        *(long *)((long)local_80 + uVar25) = lVar29;
        if (2 < (int)(uint)local_78) {
          uVar25 = uVar13 - 1;
          do {
            lVar29 = *local_80;
            uVar28 = 0;
            iVar11 = *(int *)(lVar29 + 8);
            do {
              uVar20 = (uint)uVar28;
              uVar27 = (long)(int)uVar20 << 1 | 1;
              uVar6 = (int)(uVar28 << 1) + 2;
              uVar23 = (uint)uVar27;
              if (iVar11 <= *(int *)(local_80[uVar27] + 8)) {
                uVar23 = uVar20;
              }
              uVar26 = uVar23;
              if ((uVar25 != uVar6) &&
                 (uVar26 = uVar6,
                 *(int *)(local_80[(int)uVar23] + 8) <= *(int *)(local_80[(int)uVar6] + 8))) {
                uVar26 = uVar23;
              }
              uVar28 = (ulong)uVar26;
              if (uVar26 == uVar20) break;
              uVar27 = -(ulong)(uVar26 >> 0x1f) & 0xfffffff800000000 | uVar28 << 3;
              local_80[(int)uVar20] = *(long *)((long)local_80 + uVar27);
              *(long *)((long)local_80 + uVar27) = lVar29;
            } while ((int)uVar26 < (int)((uint)(uVar25 >> 1) & 0x7fffffff));
            uVar28 = uVar25 - 1;
            lVar29 = *local_80;
            *local_80 = local_80[uVar28];
            local_80[uVar28] = lVar29;
            bVar1 = 2 < (long)uVar25;
            uVar25 = uVar28;
          } while (bVar1);
        }
      }
      if (0 < (int)(uint)local_78) {
        lVar29 = 0;
        do {
          lVar18 = local_80[lVar29];
          iVar11 = *(int *)(lVar18 + 0x18);
          if (0 < iVar11) {
            lVar31 = 0;
            do {
              lVar14 = *(long *)(lVar18 + 0x10);
              lVar19 = *(long *)(lVar14 + lVar31 * 8);
              pbVar21 = *(byte **)(lVar19 + 0x10);
              uVar6 = *(uint *)(lVar19 + 0x18);
              pbVar22 = (byte *)&DAT_002bc31a;
              if (pbVar21 != (byte *)0x0) {
                pbVar22 = pbVar21;
              }
              uVar23 = uVar6;
              if (6 < (int)uVar6) {
                uVar23 = 7;
              }
              uVar13 = (ulong)uVar23;
              if (uVar23 == 0) {
LAB_010f4e18:
                pcVar4 = &DAT_002cdcd4;
                if (6 < (int)uVar6) {
                  pcVar4 = "\x01";
                }
                pcVar5 = "";
                if (uVar6 != 7) {
                  pcVar5 = pcVar4;
                }
                if (*pcVar5 != '\0') goto LAB_010f4e2c;
              }
              else {
                pbVar21 = (byte *)"expired";
                do {
                  uVar13 = uVar13 - 1;
                  bVar7 = *pbVar22;
                  bVar8 = *pbVar21;
                  uVar23 = bVar7 | 0x20;
                  if (0x19 < bVar7 - 0x41) {
                    uVar23 = (uint)bVar7;
                  }
                  uVar20 = bVar8 | 0x20;
                  if (0x19 < bVar8 - 0x41) {
                    uVar20 = (uint)bVar8;
                  }
                  pcVar4 = &DAT_002cdcd4;
                  if (uVar20 <= uVar23) {
                    pcVar4 = "\x01";
                  }
                  pcVar5 = "";
                  if (uVar23 != uVar20) {
                    pcVar5 = pcVar4;
                  }
                } while ((*pcVar5 == '\0') &&
                        (pbVar22 = pbVar22 + 1, pbVar21 = pbVar21 + 1, uVar13 != 0));
                if (*pcVar5 == '\0') goto LAB_010f4e18;
LAB_010f4e2c:
                if (*(int *)(param_1 + 1) != 0) {
                  local_90 = &DAT_002c7e9a;
                  local_88 = 2;
                    /* try { // try from 010f4e48 to 010f4e53 has its CatchHandler @ 010f4f14 */
                  FUN_0121d03c(param_1,&local_90);
                  lVar14 = *(long *)(lVar18 + 0x10);
                }
                puVar30 = *(undefined8 **)(lVar14 + lVar31 * 8);
                puVar15 = (undefined4 *)*puVar30;
                local_98 = *(undefined4 *)(puVar30 + 1);
                local_a0 = &DAT_002bc31a;
                if (puVar15 != (undefined4 *)0x0) {
                  local_a0 = puVar15;
                }
                    /* try { // try from 010f4e74 to 010f4e7f has its CatchHandler @ 010f4f18 */
                uVar10 = FUN_0121d03c(param_1,&local_a0);
                local_a8 = 1;
                local_b0 = &DAT_0029ee07;
                    /* try { // try from 010f4e90 to 010f4ebf has its CatchHandler @ 010f4f1c */
                uVar10 = FUN_0121d03c(uVar10,&local_b0);
                lVar14 = *(long *)(*(long *)(lVar18 + 0x10) + lVar31 * 8);
                puVar15 = *(undefined4 **)(lVar14 + 0x10);
                local_b8 = *(undefined4 *)(lVar14 + 0x18);
                local_c0 = &DAT_002bc31a;
                if (puVar15 != (undefined4 *)0x0) {
                  local_c0 = puVar15;
                }
                FUN_0121d03c(uVar10,&local_c0);
                iVar11 = *(int *)(lVar18 + 0x18);
              }
              lVar31 = lVar31 + 1;
            } while (lVar31 < iVar11);
            uVar13 = local_78 & 0xffffffff;
          }
          lVar29 = lVar29 + 1;
        } while (lVar29 < (int)uVar13);
      }
    }
  }
  uVar6 = local_78._4_4_;
  lVar29 = (long)(int)local_78._4_4_;
  local_78 = (ulong)local_78._4_4_ << 0x20;
  if (uVar6 != 0) {
    memset(local_80,0,lVar29 << 3);
  }
  if (local_80 != (long *)0x0) {
    operator_delete__(local_80);
  }
  return;
}

