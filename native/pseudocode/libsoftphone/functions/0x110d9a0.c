// rea decompile_all
// name: FUN_0110d9a0
// address: 0x110d9a0
// body: available
// range: 0x110d9a0-0x110dfc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0110ddf8) */
/* WARNING: Removing unreachable block (ram,0x0110de10) */

uint FUN_0110d9a0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  long lVar11;
  undefined4 *puVar12;
  long lVar13;
  undefined8 uVar14;
  uint uVar15;
  char *pcVar16;
  undefined *puVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  long *local_128;
  undefined4 *local_120;
  undefined4 local_118;
  long *local_110 [2];
  undefined4 *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  undefined1 auStack_e0 [16];
  long local_d0;
  uint local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  char *local_78;
  undefined4 local_70;
  
  if (3 < (int)*(uint *)(param_3 + 1)) {
    pbVar10 = (byte *)*param_3;
    bVar3 = pbVar10[3];
    uVar6 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar6 = (uint)bVar3;
    }
    if (uVar6 == 0x3a) {
      bVar3 = pbVar10[2];
      uVar15 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar15 = (uint)bVar3;
      }
      if (uVar15 != 0x70) goto LAB_0110da48;
      bVar3 = pbVar10[1];
      uVar15 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar15 = (uint)bVar3;
      }
      if (uVar15 != 0x69) goto LAB_0110da48;
      bVar3 = *pbVar10;
      uVar15 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar15 = (uint)bVar3;
      }
      if (uVar15 != 0x73) goto LAB_0110da48;
LAB_0110dac8:
      local_e8 = 3;
      local_f0 = &DAT_002b0821;
      local_78 = (char *)FUN_0121b4a8(&local_f0);
                    /* try { // try from 0110dae8 to 0110daf3 has its CatchHandler @ 0110e02c */
      FUN_0122c578(&local_a8,&local_78);
      if (*(int *)(local_78 + -4) != 0) {
        pcVar16 = local_78 + -8;
        iVar5 = FUN_013a0a00(0xffffffff,pcVar16);
        if (iVar5 == 1) {
          operator_delete__(pcVar16);
        }
      }
      uStack_b8 = param_3[1];
      local_c0 = *param_3;
                    /* try { // try from 0110db28 to 0110db33 has its CatchHandler @ 0110e01c */
      uVar6 = FUN_0110e064();
      lVar13 = local_88;
      if ((uVar6 & 1) != 0) {
        iVar5 = (int)local_80;
        uVar19 = local_80 & 0xffffffff;
        if ((int)local_80 == 0) {
          uVar18 = 0;
LAB_0110dce8:
          if (((int)uVar18 != iVar5) &&
             (lVar11 = *(long *)(lVar13 + (long)(int)uVar18 * 8), plVar1 = (long *)(lVar11 + 8),
             lVar11 != 0)) {
                    /* try { // try from 0110dd04 to 0110dd0b has its CatchHandler @ 0110dff8 */
            FUN_0122c3b8(&local_f0);
            local_70 = 4;
            local_78 = "tel:";
                    /* try { // try from 0110dd20 to 0110dd2b has its CatchHandler @ 0110dff0 */
            FUN_0121c414(local_110,&local_78);
            puVar12 = (undefined4 *)*plVar1;
            local_120 = &DAT_002bc31a;
            if (puVar12 != (undefined4 *)0x0) {
              local_120 = puVar12;
            }
            local_118 = puVar12[-1];
                    /* try { // try from 0110dd4c to 0110dd7b has its CatchHandler @ 0110dffc */
            puVar9 = (undefined8 *)FUN_0121d03c(local_110,&local_120);
            local_f8 = *(undefined4 *)(puVar9 + 1);
            local_100 = &DAT_002bc31a;
            if ((undefined4 *)*puVar9 != (undefined4 *)0x0) {
              local_100 = (undefined4 *)*puVar9;
            }
            uVar19 = FUN_0110e8ac(puVar9,&local_f0,&local_100);
            FUN_0121c4d4(local_110);
            if ((uVar19 & 1) != 0) {
              if (local_c8 != 0) {
                uVar19 = 0;
                do {
                  pvVar8 = (void *)**(undefined8 **)(local_d0 + uVar19 * 8);
                  iVar7 = *(int *)((long)pvVar8 + -4);
                  bVar4 = iVar7 == 4;
                  iVar5 = iVar7;
                  if (3 < iVar7) {
                    iVar5 = 4;
                  }
                  if (iVar5 != 0) {
                    iVar5 = memcmp(pvVar8,&DAT_002ab026,(long)iVar5);
                    bVar4 = false;
                    if (iVar5 == 0) {
                      bVar4 = iVar7 == 4;
                    }
                  }
                  if (bVar4) {
                    puVar17 = &DAT_003217e4;
                    if (((-1 < (int)uVar19) && ((int)uVar19 < (int)local_c8)) &&
                       (puVar17 = *(undefined **)(*(long *)(local_d0 + uVar19 * 8) + 8),
                       *(int *)(puVar17 + -4) != 0)) {
                      FUN_013a0a00(1,puVar17 + -8);
                    }
                    goto LAB_0110ddf0;
                  }
                  uVar19 = uVar19 + 1;
                } while (local_c8 != uVar19);
              }
              puVar17 = &DAT_003217e4;
LAB_0110ddf0:
              lVar13 = *plVar1;
              *plVar1 = (long)puVar17;
              if (*(int *)(lVar13 + -4) != 0) {
                pvVar8 = (void *)(lVar13 + -8);
                iVar5 = FUN_013a0a00(0xffffffff,pvVar8);
                if (iVar5 == 1) {
                  operator_delete__(pvVar8);
                }
              }
              local_70 = 6;
              local_78 = "Params";
                    /* try { // try from 0110de68 to 0110de7b has its CatchHandler @ 0110dfec */
              iVar5 = FUN_0122bc3c(auStack_e0,&local_78,0xffffffff);
              if (-1 < iVar5) {
                    /* try { // try from 0110de80 to 0110de8b has its CatchHandler @ 0110dfe8 */
                FUN_0122b888(local_110,auStack_e0);
                plVar1 = local_110[0];
                local_78 = "UserParams";
                local_70 = 10;
                    /* try { // try from 0110dea4 to 0110deab has its CatchHandler @ 0110dfd8 */
                lVar13 = FUN_0121b4a8(&local_78);
                lVar11 = *plVar1;
                *plVar1 = lVar13;
                if (*(int *)(lVar11 + -4) != 0) {
                  pvVar8 = (void *)(lVar11 + -8);
                  iVar5 = FUN_013a0a00(0xffffffff,pvVar8);
                  if (iVar5 == 1) {
                    operator_delete__(pvVar8);
                  }
                }
                local_128 = local_110[0];
                local_110[0] = (long *)0x0;
                    /* try { // try from 0110def0 to 0110def7 has its CatchHandler @ 0110dfc8 */
                FUN_0122ae90(&local_98,&local_128);
                plVar1 = local_128;
                if (local_128 != (long *)0x0) {
                  FUN_0122c6f4(local_128);
                  operator_delete(plVar1);
                }
                plVar1 = local_110[0];
                local_128 = (long *)0xffffffffffffffff;
                if (local_110[0] != (long *)0x0) {
                  FUN_0122c6f4(local_110[0]);
                  operator_delete(plVar1);
                }
              }
            }
            FUN_0122c6f4(&local_f0);
            lVar13 = local_88;
            iVar5 = (int)local_80;
          }
        }
        else {
          uVar18 = 0;
          do {
            pvVar8 = (void *)**(undefined8 **)(lVar13 + uVar18 * 8);
            iVar2 = *(int *)((long)pvVar8 + -4);
            bVar4 = iVar2 == 4;
            iVar7 = iVar2;
            if (3 < iVar2) {
              iVar7 = 4;
            }
            if (iVar7 != 0) {
              iVar7 = memcmp(pvVar8,&DAT_002ab026,(long)iVar7);
              bVar4 = false;
              if (iVar7 == 0) {
                bVar4 = iVar2 == 4;
              }
            }
            if (bVar4) goto LAB_0110dce8;
            uVar18 = uVar18 + 1;
          } while (uVar19 != uVar18);
        }
        uVar22 = param_2[1];
        uVar20 = *param_2;
        uVar14 = param_2[2];
        param_2[1] = uStack_a0;
        *param_2 = local_a8;
        param_2[2] = local_98;
        uVar21 = param_2[3];
        local_88 = param_2[4];
        param_2[3] = local_90;
        uVar19 = param_2[5];
        param_2[4] = lVar13;
        *(int *)(param_2 + 5) = iVar5;
        *(undefined4 *)((long)param_2 + 0x2c) = local_80._4_4_;
        local_a8 = uVar20;
        uStack_a0 = uVar22;
        local_98 = uVar14;
        local_90 = uVar21;
        local_80 = uVar19;
      }
LAB_0110df8c:
      FUN_0122c6f4(&local_a8);
      goto LAB_0110dcc0;
    }
LAB_0110da48:
    if (4 < *(uint *)(param_3 + 1)) {
      bVar3 = pbVar10[4];
      uVar15 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar15 = (uint)bVar3;
      }
      if ((uVar15 == 0x3a) && (uVar6 == 0x73)) {
        bVar3 = pbVar10[2];
        uVar15 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar15 = (uint)bVar3;
        }
        if (uVar15 == 0x70) {
          bVar3 = pbVar10[1];
          uVar15 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar15 = (uint)bVar3;
          }
          if (uVar15 == 0x69) {
            bVar3 = *pbVar10;
            uVar15 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar15 = (uint)bVar3;
            }
            if (uVar15 == 0x73) goto LAB_0110dac8;
          }
        }
      }
    }
    if (uVar6 == 0x3a) {
      bVar3 = pbVar10[2];
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      if (uVar6 == 0x6c) {
        bVar3 = pbVar10[1];
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        if (uVar6 == 0x65) {
          bVar3 = *pbVar10;
          uVar6 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar6 = (uint)bVar3;
          }
          if (uVar6 == 0x74) {
            local_e8 = 3;
            local_f0 = &DAT_002b0821;
            local_78 = (char *)FUN_0121b4a8(&local_f0);
                    /* try { // try from 0110dc14 to 0110dc1f has its CatchHandler @ 0110e018 */
            FUN_0122c578(&local_a8,&local_78);
            if (*(int *)(local_78 + -4) != 0) {
              pcVar16 = local_78 + -8;
              iVar5 = FUN_013a0a00(0xffffffff,pcVar16);
              if (iVar5 == 1) {
                operator_delete__(pcVar16);
              }
            }
                    /* try { // try from 0110dc54 to 0110dc5f has its CatchHandler @ 0110e014 */
            uVar6 = FUN_0110e8ac();
            if ((uVar6 & 1) != 0) {
              uVar22 = param_2[1];
              uVar20 = *param_2;
              uVar14 = param_2[2];
              param_2[1] = uStack_a0;
              *param_2 = local_a8;
              uVar21 = param_2[3];
              param_2[2] = local_98;
              param_2[3] = local_90;
              lVar13 = param_2[4];
              uVar19 = param_2[5];
              param_2[4] = local_88;
              param_2[5] = local_80;
              local_a8 = uVar20;
              uStack_a0 = uVar22;
              local_98 = uVar14;
              local_90 = uVar21;
              local_88 = lVar13;
              local_80 = uVar19;
            }
            goto LAB_0110df8c;
          }
        }
      }
    }
  }
  uVar6 = 0;
LAB_0110dcc0:
  return uVar6 & 1;
}

