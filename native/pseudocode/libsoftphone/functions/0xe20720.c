// rea decompile_all
// name: FUN_00e20720
// address: 0xe20720
// body: available
// range: 0xe20720-0xe21057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e20d4c) */
/* WARNING: Removing unreachable block (ram,0x00e20d64) */

void FUN_00e20720(long param_1,long param_2,long param_3)

{
  long lVar1;
  undefined4 *__s1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  long lVar14;
  byte *pbVar15;
  int iVar16;
  undefined4 *puVar17;
  char *pcVar18;
  ulong uVar19;
  byte *pbVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  undefined4 uVar26;
  uint5 uVar27;
  undefined8 in_d3;
  ulong uVar28;
  undefined4 uVar29;
  uint5 uVar30;
  undefined8 in_d4;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  long local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  byte *local_90;
  undefined8 local_88;
  undefined *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  uVar7 = *(uint *)(param_1 + 0x914);
  iVar6 = (*(int *)(param_1 + 0x910) - uVar7) + 0x80;
  iVar16 = (int)uVar7 % 0x80;
  iVar2 = 0x80 - iVar16;
  if (iVar6 <= 0x80 - iVar16) {
    iVar2 = iVar6;
  }
  uVar12 = uVar7;
  if ((iVar2 == 0) &&
     (iVar6 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar6, iVar6 == 0x80)) {
    uVar12 = uVar7 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar7 = uVar7 - 1;
    if (-1 < (int)uVar12) {
      uVar7 = uVar12;
    }
    iVar16 = uVar12 - (uVar7 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar16 * 8 + 0x918) = "updateHostPortTransport";
  *(uint *)(param_1 + 0x914) = uVar12 + 1;
  uVar7 = *(uint *)(param_3 + 0x28);
  uVar23 = (ulong)uVar7;
  lVar24 = *(long *)(param_3 + 0x20);
  if (uVar7 == 0) {
    uVar21 = 0;
LAB_00e20828:
    if ((uint)uVar21 == uVar7) goto LAB_00e20830;
    local_b8 = *(long *)(lVar24 + (long)(int)(uint)uVar21 * 8);
    if (uVar7 != 0) goto LAB_00e20838;
LAB_00e20894:
    uVar21 = 0;
LAB_00e20898:
    if ((uint)uVar21 == uVar7) goto LAB_00e208a0;
    lVar22 = *(long *)(lVar24 + (long)(int)(uint)uVar21 * 8);
    if (uVar7 == 0) goto LAB_00e20900;
LAB_00e208a8:
    uVar21 = 0;
    do {
      pvVar8 = (void *)**(undefined8 **)(lVar24 + uVar21 * 8);
      iVar2 = *(int *)((long)pvVar8 + -4);
      bVar5 = iVar2 == 4;
      iVar6 = iVar2;
      if (3 < iVar2) {
        iVar6 = 4;
      }
      if (iVar6 != 0) {
        iVar6 = memcmp(pvVar8,&DAT_0029e439,(long)iVar6);
        bVar5 = false;
        if (iVar6 == 0) {
          bVar5 = iVar2 == 4;
        }
      }
      if (bVar5) goto LAB_00e20904;
      uVar21 = uVar21 + 1;
    } while (uVar23 != uVar21);
LAB_00e2090c:
    lVar25 = 0;
    if (uVar7 == 0) goto LAB_00e2096c;
LAB_00e20914:
    uVar21 = 0;
    do {
      pvVar8 = (void *)**(undefined8 **)(lVar24 + uVar21 * 8);
      iVar2 = *(int *)((long)pvVar8 + -4);
      bVar5 = iVar2 == 4;
      iVar6 = iVar2;
      if (3 < iVar2) {
        iVar6 = 4;
      }
      if (iVar6 != 0) {
        iVar6 = memcmp(pvVar8,&DAT_00277c5c,(long)iVar6);
        bVar5 = false;
        if (iVar6 == 0) {
          bVar5 = iVar2 == 4;
        }
      }
      if (bVar5) goto LAB_00e20970;
      uVar21 = uVar21 + 1;
    } while (uVar23 != uVar21);
LAB_00e20978:
    lVar24 = 0;
  }
  else {
    uVar21 = 0;
    do {
      pvVar8 = (void *)**(undefined8 **)(lVar24 + uVar21 * 8);
      iVar2 = *(int *)((long)pvVar8 + -4);
      bVar5 = iVar2 == 6;
      iVar6 = iVar2;
      if (5 < iVar2) {
        iVar6 = 6;
      }
      if (iVar6 != 0) {
        iVar6 = memcmp(pvVar8,"scheme",(long)iVar6);
        bVar5 = false;
        if (iVar6 == 0) {
          bVar5 = iVar2 == 6;
        }
      }
      if (bVar5) goto LAB_00e20828;
      uVar21 = uVar21 + 1;
    } while (uVar23 != uVar21);
LAB_00e20830:
    local_b8 = 0;
    if (uVar7 == 0) goto LAB_00e20894;
LAB_00e20838:
    uVar21 = 0;
    do {
      pvVar8 = (void *)**(undefined8 **)(lVar24 + uVar21 * 8);
      iVar2 = *(int *)((long)pvVar8 + -4);
      bVar5 = iVar2 == 9;
      iVar6 = iVar2;
      if (8 < iVar2) {
        iVar6 = 9;
      }
      if (iVar6 != 0) {
        iVar6 = memcmp(pvVar8,"host-name",(long)iVar6);
        bVar5 = false;
        if (iVar6 == 0) {
          bVar5 = iVar2 == 9;
        }
      }
      if (bVar5) goto LAB_00e20898;
      uVar21 = uVar21 + 1;
    } while (uVar23 != uVar21);
LAB_00e208a0:
    lVar22 = 0;
    if (uVar7 != 0) goto LAB_00e208a8;
LAB_00e20900:
    uVar21 = 0;
LAB_00e20904:
    if ((uint)uVar21 == uVar7) goto LAB_00e2090c;
    lVar25 = *(long *)(lVar24 + (long)(int)(uint)uVar21 * 8);
    if (uVar7 != 0) goto LAB_00e20914;
LAB_00e2096c:
    uVar21 = 0;
LAB_00e20970:
    if ((uint)uVar21 == uVar7) goto LAB_00e20978;
    lVar24 = *(long *)(lVar24 + (long)(int)(uint)uVar21 * 8);
  }
  local_70 = "Params";
  local_68 = 6;
  uVar7 = FUN_0122bc3c((long *)(param_3 + 0x10),&local_70,0xffffffff);
  if (((int)uVar7 < 0) ||
     (lVar9 = *(long *)(*(long *)(param_3 + 0x10) + (ulong)uVar7 * 8), lVar9 == 0)) {
    lVar9 = FUN_0122c33c();
  }
  uVar7 = *(uint *)(lVar9 + 0x28);
  lVar9 = *(long *)(lVar9 + 0x20);
  if (uVar7 == 0) {
    uVar23 = 0;
LAB_00e20a20:
    if ((uint)uVar23 == uVar7) goto LAB_00e20a28;
    lVar9 = *(long *)(lVar9 + (long)(int)(uint)uVar23 * 8);
  }
  else {
    uVar23 = 0;
    do {
      pvVar8 = (void *)**(undefined8 **)(lVar9 + uVar23 * 8);
      iVar2 = *(int *)((long)pvVar8 + -4);
      bVar5 = iVar2 == 9;
      iVar6 = iVar2;
      if (8 < iVar2) {
        iVar6 = 9;
      }
      if (iVar6 != 0) {
        iVar6 = memcmp(pvVar8,"transport",(long)iVar6);
        bVar5 = false;
        if (iVar6 == 0) {
          bVar5 = iVar2 == 9;
        }
      }
      if (bVar5) goto LAB_00e20a20;
      uVar23 = uVar23 + 1;
    } while (uVar7 != uVar23);
LAB_00e20a28:
    lVar9 = 0;
  }
  if (lVar25 == 0) {
LAB_00e20b14:
    if (lVar24 != 0) {
      local_70 = "port";
      local_68 = 4;
      lVar22 = FUN_008ad5b4(param_2 + 0x20,&local_70);
      lVar24 = *(long *)(lVar24 + 8);
      if (*(int *)(lVar24 + -4) != 0) {
        FUN_013a0a00(1,lVar24 + -8);
      }
      lVar25 = *(long *)(lVar22 + 8);
      *(long *)(lVar22 + 8) = lVar24;
      if (*(int *)(lVar25 + -4) != 0) goto LAB_00e20cb4;
    }
  }
  else {
    lVar1 = param_2 + 0x20;
    local_80 = &DAT_0029e439;
    local_78 = 4;
    lVar10 = FUN_008ad5b4(lVar1,&local_80);
    puVar13 = *(undefined4 **)(lVar25 + 8);
    puVar17 = *(undefined4 **)(lVar10 + 8);
    iVar6 = puVar13[-1];
    __s1 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      __s1 = puVar13;
    }
    puVar13 = &DAT_002bc31a;
    if (puVar17 != (undefined4 *)0x0) {
      puVar13 = puVar17;
    }
    if ((iVar6 == puVar17[-1]) &&
       ((iVar6 == 0 || (iVar6 = memcmp(__s1,puVar13,(long)iVar6), iVar6 == 0)))) goto LAB_00e20b14;
    if (lVar22 == 0) {
      uVar7 = *(uint *)(param_2 + 0x28);
      if (uVar7 == 0) {
        uVar23 = 0;
LAB_00e20bd0:
        if ((uint)uVar23 != uVar7) {
          FUN_008f9df0(lVar1,uVar23 & 0xffffffff,1);
        }
      }
      else {
        uVar23 = 0;
        lVar22 = *(long *)(param_2 + 0x20);
        do {
          pvVar8 = (void *)**(undefined8 **)(lVar22 + uVar23 * 8);
          iVar2 = *(int *)((long)pvVar8 + -4);
          bVar5 = iVar2 == 9;
          iVar6 = iVar2;
          if (8 < iVar2) {
            iVar6 = 9;
          }
          if (iVar6 != 0) {
            iVar6 = memcmp(pvVar8,"host-name",(long)iVar6);
            bVar5 = false;
            if (iVar6 == 0) {
              bVar5 = iVar2 == 9;
            }
          }
          if (bVar5) goto LAB_00e20bd0;
          uVar23 = uVar23 + 1;
        } while (uVar7 != uVar23);
      }
    }
    else {
      local_68 = 9;
      local_70 = "host-name";
      lVar10 = FUN_008ad5b4(lVar1,&local_70);
      lVar22 = *(long *)(lVar22 + 8);
      if (*(int *)(lVar22 + -4) != 0) {
        FUN_013a0a00(1,lVar22 + -8);
      }
      lVar14 = *(long *)(lVar10 + 8);
      *(long *)(lVar10 + 8) = lVar22;
      if (*(int *)(lVar14 + -4) != 0) {
        pvVar8 = (void *)(lVar14 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar6 == 1) {
          operator_delete__(pvVar8);
        }
      }
    }
    local_68 = 4;
    local_70 = "host";
    lVar22 = FUN_008ad5b4(lVar1,&local_70);
    lVar25 = *(long *)(lVar25 + 8);
    if (*(int *)(lVar25 + -4) != 0) {
      FUN_013a0a00(1,lVar25 + -8);
    }
    lVar10 = *(long *)(lVar22 + 8);
    *(long *)(lVar22 + 8) = lVar25;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar8 = (void *)(lVar10 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar8);
      if (iVar6 == 1) {
        operator_delete__(pvVar8);
      }
    }
    if (lVar24 == 0) {
      local_70 = "";
      local_68 = 0;
      uVar11 = FUN_0121b4a8(&local_70);
      local_70 = "port";
      local_68 = 4;
                    /* try { // try from 00e20cfc to 00e20d07 has its CatchHandler @ 00e2105c */
      lVar24 = FUN_008ad5b4(lVar1,&local_70);
      lVar22 = *(long *)(lVar24 + 8);
      *(undefined8 *)(lVar24 + 8) = uVar11;
      if (*(int *)(lVar22 + -4) != 0) {
        pvVar8 = (void *)(lVar22 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar6 == 1) {
          operator_delete__(pvVar8);
        }
      }
    }
    else {
      local_68 = 4;
      local_70 = "port";
      lVar22 = FUN_008ad5b4(lVar1,&local_70);
      lVar24 = *(long *)(lVar24 + 8);
      if (*(int *)(lVar24 + -4) != 0) {
        FUN_013a0a00(1,lVar24 + -8);
      }
      lVar25 = *(long *)(lVar22 + 8);
      *(long *)(lVar22 + 8) = lVar24;
      if (*(int *)(lVar25 + -4) == 0) goto LAB_00e20d70;
LAB_00e20cb4:
      iVar6 = FUN_013a0a00(0xffffffff,(void *)(lVar25 + -8));
      if (iVar6 == 1) {
        operator_delete__((void *)(lVar25 + -8));
      }
    }
  }
LAB_00e20d70:
  if (lVar9 == 0) {
    return;
  }
  local_90 = (byte *)((long)&local_88 + 4);
  local_88 = 0;
  pcVar18 = *(char **)(lVar9 + 8);
  local_70 = "";
  if (pcVar18 != (char *)0x0) {
    local_70 = pcVar18;
  }
  local_68 = *(undefined4 *)(pcVar18 + -4);
                    /* try { // try from 00e20d9c to 00e20f43 has its CatchHandler @ 00e21090 */
  FUN_0121cc9c(&local_90,&local_70);
  lVar24 = (long)(int)local_88;
  if ((int)local_88 != 0) {
    lVar22 = lVar24;
    if (2 < (int)local_88 - 1U) {
      uVar23 = (ulong)((int)local_88 - 1U) + 1;
      uVar19 = uVar23 & 0x1fffffffc;
      lVar22 = lVar24 - uVar19;
      pbVar20 = local_90 + lVar24 + -2;
      uVar21 = uVar19;
      do {
        uVar21 = uVar21 - 4;
        uVar26 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),pbVar20[1]);
        uVar27 = CONCAT14(*pbVar20,uVar26);
        uVar28 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar27);
        uVar29 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),pbVar20[-1]);
        uVar30 = CONCAT14(pbVar20[-2],uVar29);
        uVar31 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar30);
        uVar32 = (ulong)uVar27 & 0xff000000ff;
        uVar33 = (ulong)uVar30 & 0xff000000ff;
        in_d3 = NEON_rev64(uVar28 ^ (uVar28 ^ (CONCAT44((int)(uVar28 >> 0x20),uVar26) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar32 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar32 - 0x41U < 0x1a)),4);
        in_d4 = NEON_rev64(uVar31 ^ (uVar31 ^ (CONCAT44((int)(uVar31 >> 0x20),uVar29) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar33 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar33 - 0x41U < 0x1a)),4);
        *pbVar20 = (byte)in_d3;
        pbVar20[-2] = (byte)in_d4;
        pbVar20[1] = (byte)((ulong)in_d3 >> 0x20);
        pbVar20[-1] = (byte)((ulong)in_d4 >> 0x20);
        pbVar20 = pbVar20 + -4;
      } while (uVar21 != 0);
      if (uVar23 == uVar19) goto LAB_00e20e98;
    }
    do {
      bVar4 = local_90[lVar22 + -1];
      lVar24 = lVar22 + -1;
      bVar3 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        bVar3 = bVar4;
      }
      local_90[lVar22 + -1] = bVar3;
      lVar22 = lVar24;
    } while ((int)lVar24 != 0);
  }
LAB_00e20e98:
  pbVar15 = *(byte **)(local_b8 + 8);
  pbVar20 = (byte *)&DAT_002bc31a;
  if (pbVar15 != (byte *)0x0) {
    pbVar20 = pbVar15;
  }
  if (*(int *)(pbVar15 + -4) == 4) {
    bVar3 = pbVar20[3];
    uVar7 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar7 = (uint)bVar3;
    }
    if (uVar7 == 0x73) {
      bVar3 = pbVar20[2];
      uVar7 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar7 = (uint)bVar3;
      }
      if (uVar7 == 0x70) {
        bVar3 = pbVar20[1];
        uVar7 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar7 = (uint)bVar3;
        }
        if (uVar7 == 0x69) {
          bVar3 = *pbVar20;
          uVar7 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar7 = (uint)bVar3;
          }
          if (uVar7 == 0x73) {
            local_68 = 3;
            local_70 = "tls";
            FUN_0121cc9c(&local_90,&local_70);
            goto LAB_00e20fd4;
          }
        }
      }
    }
  }
  pbVar20 = (byte *)&DAT_002bc31a;
  if (local_90 != (byte *)0x0) {
    pbVar20 = local_90;
  }
  if ((int)local_88 == 3) {
    bVar3 = pbVar20[2];
    uVar7 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar7 = (uint)bVar3;
    }
    if (uVar7 == 0x73) {
      bVar3 = pbVar20[1];
      uVar7 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar7 = (uint)bVar3;
      }
      if (uVar7 == 0x6c) {
        bVar3 = *pbVar20;
        uVar7 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar7 = (uint)bVar3;
        }
        if (uVar7 == 0x74) {
          local_98 = 5;
          local_a0 = "+sip:";
                    /* try { // try from 00e20fc8 to 00e20fd3 has its CatchHandler @ 00e21058 */
          FUN_0121d03c(&local_90,&local_a0);
        }
      }
    }
  }
LAB_00e20fd4:
  local_a8 = 9;
  local_b0 = "transport";
                    /* try { // try from 00e20fec to 00e20fff has its CatchHandler @ 00e21094 */
  lVar24 = FUN_008ad5b4(param_2 + 0x20,&local_b0);
  uVar11 = FUN_0121b69c(&local_90);
  lVar22 = *(long *)(lVar24 + 8);
  *(undefined8 *)(lVar24 + 8) = uVar11;
  if (*(int *)(lVar22 + -4) != 0) {
    pvVar8 = (void *)(lVar22 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar6 == 1) {
      operator_delete__(pvVar8);
    }
  }
  FUN_0121c4d4(&local_90);
  return;
}

