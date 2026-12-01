// rea decompile_all
// name: FUN_00fd6b6c
// address: 0xfd6b6c
// body: available
// range: 0xfd6b6c-0xfd75eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fd6b6c(undefined8 *param_1,long *param_2,uint *param_3,uint param_4,char param_5)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  uint *puVar15;
  long lVar16;
  byte *pbVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  char local_68;
  undefined7 uStack_67;
  
  lVar28 = param_1[3];
  uVar3 = *(uint *)((long)param_1 + 0x3c);
  uVar20 = *(uint *)(*(long *)(lVar28 + 0x50) + 0x24);
  uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
  uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
  if (uVar3 <= uVar20) {
    uVar10 = 0xe3e8;
    goto LAB_00fd6bfc;
  }
  if (uVar20 != 0) {
    if (param_5 == '\x02') {
      bVar8 = true;
    }
    else if ((param_5 == '\x01') && (param_4 <= uVar3)) {
      iVar9 = FUN_00fd6a4c(param_1,param_4,&local_68,0);
      bVar8 = local_68 == '\x02';
      if (iVar9 != 0) {
        return iVar9;
      }
    }
    else {
      bVar8 = false;
    }
    lVar12 = *(long *)(*(long *)(lVar28 + 0x68) + 0x20);
    if (*(uint *)(lVar12 + 0xbc) < *(uint *)(lVar12 + 0xb8)) {
      iVar9 = FUN_00fd4de0();
    }
    else {
      iVar9 = FUN_00fd5378();
    }
    if (iVar9 != 0) {
      return iVar9;
    }
    lVar12 = 0;
    uVar20 = (uVar20 - 1 & 0xff00ff00) >> 8 | (uVar20 - 1 & 0xff00ff) << 8;
    *(uint *)(*(long *)(lVar28 + 0x50) + 0x24) = uVar20 >> 0x10 | uVar20 << 0x10;
LAB_00fd6d8c:
    if (lVar12 == 0) {
      lVar16 = *(long *)(lVar28 + 0x50);
      bVar19 = *(byte *)(lVar16 + 0x20);
      bVar4 = *(byte *)(lVar16 + 0x21);
      bVar5 = *(byte *)(lVar16 + 0x22);
      pbVar17 = (byte *)(lVar16 + 0x23);
    }
    else {
      pbVar17 = *(byte **)(lVar12 + 0x50);
      bVar19 = *pbVar17;
      bVar4 = pbVar17[1];
      bVar5 = pbVar17[2];
      pbVar17 = pbVar17 + 3;
    }
    uVar20 = (uint)bVar19 << 0x18 | (uint)bVar4 << 0x10 | (uint)bVar5 << 8 | (uint)*pbVar17;
    if (uVar3 < uVar20) {
      iVar9 = 0xb;
      FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xe41f,
                   "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
      goto LAB_00fd7554;
    }
    iVar9 = FUN_00fb577c(*param_1,uVar20,&local_68,0);
    if (iVar9 != 0) goto LAB_00fd7554;
    lVar16 = CONCAT71(uStack_67,local_68);
    uVar11 = 100;
    if (uVar20 != 1) {
      uVar11 = 0;
    }
    lVar2 = *(long *)(lVar16 + 8);
    lVar27 = *(long *)(lVar16 + 0x10);
    *(long *)(lVar27 + 0x68) = lVar16;
    *(undefined8 **)(lVar27 + 0x48) = param_1;
    *(long *)(lVar27 + 0x50) = lVar2;
    *(uint *)(lVar27 + 0x70) = uVar20;
    *(undefined1 *)(lVar27 + 6) = uVar11;
    uVar13 = (ulong)*(uint *)(lVar2 + 4) << 0x20;
    uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
    uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | uVar13 << 0x10;
    uVar25 = (uint)(uVar13 >> 0x20);
    if ((!bVar8) && (uVar25 == 0)) {
      if (*(uint *)(*(long *)(lVar16 + 0x20) + 0xbc) < *(uint *)(*(long *)(lVar16 + 0x20) + 0xb8)) {
        iVar9 = FUN_00fd4de0();
      }
      else {
        iVar9 = FUN_00fd5378();
      }
      if (iVar9 == 0) {
        bVar8 = false;
        *param_3 = uVar20;
        *(undefined4 *)(*(long *)(lVar28 + 0x50) + 0x20) = **(undefined4 **)(lVar27 + 0x50);
        *param_2 = lVar27;
        lVar27 = 0;
        if (lVar12 != 0) goto LAB_00fd6d74;
        goto LAB_00fd6d7c;
      }
      goto LAB_00fd754c;
    }
    if ((*(uint *)((long)param_1 + 0x34) >> 2) - 2 < uVar25) {
      uVar10 = 0xe43c;
LAB_00fd74e8:
      iVar9 = 0xb;
      FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",uVar10,
                   "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
      goto LAB_00fd754c;
    }
    if (!bVar8) {
LAB_00fd6e88:
      if (uVar25 == 0) {
joined_r0x00fd6f3c:
        iVar9 = 0;
        goto joined_r0x00fd6f3c;
      }
      if (param_4 == 0) {
LAB_00fd705c:
        uVar26 = 0;
      }
      else {
        if (param_5 == '\x02') {
          uVar26 = 0;
          uVar14 = 8;
          do {
            uVar20 = *(uint *)(lVar2 + (uVar14 & 0xfffffffc));
            uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
            if ((uVar20 >> 0x10 | uVar20 << 0x10) <= param_4) goto LAB_00fd7060;
            uVar26 = uVar26 + 1;
            uVar14 = uVar14 + 4;
          } while (uVar13 >> 0x20 != uVar26);
          goto LAB_00fd705c;
        }
        if (uVar25 < 2) goto LAB_00fd705c;
        uVar26 = 0;
        uVar13 = 1;
        uVar20 = (*(uint *)(lVar2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(lVar2 + 8) & 0xff00ff) << 8;
        iVar9 = (uVar20 >> 0x10 | uVar20 << 0x10) - param_4;
        iVar23 = 0x7fffffff;
        if (iVar9 != -0x80000000) {
          iVar23 = -iVar9;
        }
        if (iVar9 < 0) {
          iVar9 = iVar23;
        }
        uVar14 = 0xc;
        do {
          uVar22 = uVar14 & 0xfffffffc;
          uVar14 = uVar14 + 4;
          uVar20 = *(uint *)(lVar2 + uVar22);
          uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
          iVar23 = (uVar20 >> 0x10 | uVar20 << 0x10) - param_4;
          iVar24 = 0x7fffffff;
          if (iVar23 != -0x80000000) {
            iVar24 = -iVar23;
          }
          if (iVar23 < 0) {
            iVar23 = iVar24;
          }
          uVar20 = (uint)uVar13;
          if (iVar9 <= iVar23) {
            uVar20 = (uint)uVar26;
          }
          uVar26 = (ulong)uVar20;
          if (iVar9 <= iVar23) {
            iVar23 = iVar9;
          }
          uVar13 = uVar13 + 1;
          iVar9 = iVar23;
        } while (uVar25 != uVar13);
      }
LAB_00fd7060:
      puVar15 = (uint *)(lVar2 + (ulong)((uint)uVar26 * 4 + 8));
      uVar20 = *puVar15;
      uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      if (uVar3 < uVar20) {
        iVar9 = 0xb;
        FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xe49f,
                     "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
      }
      else {
        if ((bVar8) && (uVar20 != param_4 && (param_5 != '\x02' || param_4 <= uVar20))) {
          bVar8 = true;
          goto joined_r0x00fd6f3c;
        }
        *param_3 = uVar20;
        if (*(uint *)(*(long *)(lVar16 + 0x20) + 0xbc) < *(uint *)(*(long *)(lVar16 + 0x20) + 0xb8))
        {
          iVar9 = FUN_00fd4de0();
        }
        else {
          iVar9 = FUN_00fd5378();
        }
        if (iVar9 == 0) {
          uVar20 = uVar25 - 1;
          if ((uint)uVar26 < uVar20) {
            *puVar15 = *(uint *)(lVar2 + (ulong)(uVar25 * 4 + 4));
          }
          uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
          *(uint *)(lVar2 + 4) = uVar20 >> 0x10 | uVar20 << 0x10;
          puVar15 = (uint *)param_1[0xb];
          uVar20 = *param_3;
          if (puVar15 == (uint *)0x0) {
            bVar19 = 0;
          }
          else if (*puVar15 < uVar20) {
            bVar19 = 1;
          }
          else {
            uVar25 = uVar20 - 1;
            if (uVar25 < *puVar15) {
              do {
                uVar21 = puVar15[2];
                if (uVar21 == 0) {
                  if (*puVar15 < 0xf81) {
                    bVar19 = *(byte *)((long)puVar15 + (ulong)(uVar25 >> 3) + 0x10) >>
                             (ulong)(uVar25 & 7) & 1;
                    goto LAB_00fd7214;
                  }
                  uVar18 = uVar25 % 0x7c;
                  uVar21 = puVar15[(ulong)uVar18 + 4];
                  if (uVar21 != 0) {
                    goto LAB_00fd7320;
                  }
                  break;
                }
                uVar18 = 0;
                if (uVar21 != 0) {
                  uVar18 = uVar25 / uVar21;
                }
                uVar25 = uVar25 - uVar18 * uVar21;
                puVar15 = *(uint **)(puVar15 + (ulong)uVar18 * 2 + 4);
              } while (puVar15 != (uint *)0x0);
            }
            bVar19 = 0;
          }
          goto LAB_00fd7214;
        }
      }
      goto joined_r0x00fd7518;
    }
    if ((uVar20 != param_4) && (param_5 != '\x02' || param_4 <= uVar20)) goto LAB_00fd6e88;
    *param_3 = uVar20;
    *param_2 = lVar27;
    lVar16 = *(long *)(*(long *)(lVar27 + 0x68) + 0x20);
    if (*(uint *)(lVar16 + 0xbc) < *(uint *)(lVar16 + 0xb8)) {
      iVar9 = FUN_00fd4de0();
    }
    else {
      iVar9 = FUN_00fd5378();
    }
    if (iVar9 != 0) goto LAB_00fd754c;
    if (uVar25 == 0) {
      if (lVar12 != 0) {
        lVar16 = *(long *)(*(long *)(lVar12 + 0x68) + 0x20);
        if (*(uint *)(lVar16 + 0xbc) < *(uint *)(lVar16 + 0xb8)) {
          iVar9 = FUN_00fd4de0();
        }
        else {
          iVar9 = FUN_00fd5378();
        }
        if (iVar9 == 0) {
          puVar1 = (undefined8 *)(lVar27 + 0x50);
          bVar8 = false;
          lVar27 = 0;
          **(undefined4 **)(lVar12 + 0x50) = *(undefined4 *)*puVar1;
          goto LAB_00fd6d74;
        }
        goto LAB_00fd754c;
      }
      *(undefined4 *)(*(long *)(lVar28 + 0x50) + 0x20) = **(undefined4 **)(lVar27 + 0x50);
      goto LAB_00fd75a8;
    }
    lVar16 = *(long *)(lVar27 + 0x50);
    bVar19 = *(byte *)(lVar16 + 8);
    bVar4 = *(byte *)(lVar16 + 9);
    bVar5 = *(byte *)(lVar16 + 10);
    bVar6 = *(byte *)(lVar16 + 0xb);
    uVar20 = (uint)bVar19 << 0x18 | (uint)bVar4 << 0x10 | (uint)bVar5 << 8 | (uint)bVar6;
    if (uVar3 < uVar20) {
      uVar10 = 0xe45e;
      goto LAB_00fd74e8;
    }
    iVar9 = FUN_00fb577c(*param_1,uVar20,&local_68,0);
    if (iVar9 != 0) goto LAB_00fd754c;
    lVar16 = CONCAT71(uStack_67,local_68);
    uVar11 = 100;
    if (uVar20 != 1) {
      uVar11 = 0;
    }
    uVar10 = *(undefined8 *)(lVar16 + 8);
    lVar2 = *(long *)(lVar16 + 0x10);
    *(long *)(lVar2 + 0x68) = lVar16;
    *(undefined8 **)(lVar2 + 0x48) = param_1;
    *(undefined8 *)(lVar2 + 0x50) = uVar10;
    *(uint *)(lVar2 + 0x70) = uVar20;
    *(undefined1 *)(lVar2 + 6) = uVar11;
    if (*(uint *)(*(long *)(lVar16 + 0x20) + 0xbc) < *(uint *)(*(long *)(lVar16 + 0x20) + 0xb8)) {
      iVar9 = FUN_00fd4de0();
    }
    else {
      iVar9 = FUN_00fd5378();
    }
    if (iVar9 != 0) {
      FUN_00fd35fc(*(undefined8 *)(lVar2 + 0x68));
      goto LAB_00fd754c;
    }
    uVar25 = uVar25 - 1;
    **(undefined4 **)(lVar2 + 0x50) = **(undefined4 **)(lVar27 + 0x50);
    uVar20 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8;
    *(uint *)(*(long *)(lVar2 + 0x50) + 4) = uVar20 >> 0x10 | uVar20 << 0x10;
    memcpy((void *)(*(long *)(lVar2 + 0x50) + 8),(void *)(*(long *)(lVar27 + 0x50) + 0xc),
           (ulong)(uVar25 * 4));
    FUN_00fd35fc(*(undefined8 *)(lVar2 + 0x68));
    if (lVar12 == 0) {
      lVar28 = *(long *)(lVar28 + 0x50);
      *(byte *)(lVar28 + 0x20) = bVar19;
      *(byte *)(lVar28 + 0x23) = bVar6;
      *(byte *)(lVar28 + 0x21) = bVar4;
      *(byte *)(lVar28 + 0x22) = bVar5;
      goto LAB_00fd75a8;
    }
    lVar16 = *(long *)(*(long *)(lVar12 + 0x68) + 0x20);
    if (*(uint *)(lVar16 + 0xbc) < *(uint *)(lVar16 + 0xb8)) {
      iVar9 = FUN_00fd4de0();
    }
    else {
      iVar9 = FUN_00fd5378();
    }
    if (iVar9 != 0) goto LAB_00fd754c;
    pbVar17 = *(byte **)(lVar12 + 0x50);
    bVar8 = false;
    lVar27 = 0;
    pbVar17[3] = bVar6;
    *pbVar17 = bVar19;
    pbVar17[1] = bVar4;
    pbVar17[2] = bVar5;
    goto LAB_00fd6d74;
  }
  lVar28 = *(long *)(*(long *)(lVar28 + 0x68) + 0x20);
  bVar8 = *(char *)((long)param_1 + 0x23) == '\0';
  if (*(uint *)(lVar28 + 0xbc) < *(uint *)(lVar28 + 0xb8)) {
    iVar9 = FUN_00fd4de0();
  }
  else {
    iVar9 = FUN_00fd5378();
  }
  if (iVar9 != 0) {
    return iVar9;
  }
  uVar3 = 0;
  if (*(uint *)(param_1 + 6) != 0) {
    uVar3 = DAT_0141c028 / *(uint *)(param_1 + 6);
  }
  uVar25 = *(uint *)((long)param_1 + 0x3c);
  uVar20 = uVar25 + 1;
  *(uint *)((long)param_1 + 0x3c) = uVar20;
  if (uVar25 == uVar3) {
    uVar20 = uVar25 + 2;
    *(uint *)((long)param_1 + 0x3c) = uVar20;
  }
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    if (uVar20 < 2) {
      if (uVar20 == 0) goto LAB_00fd73c0;
    }
    else {
      uVar25 = *(uint *)((long)param_1 + 0x34) / 5 + 1;
      uVar21 = 0;
      if (uVar25 != 0) {
        uVar21 = (uVar20 - 2) / uVar25;
      }
      iVar9 = 2;
      if (uVar21 * uVar25 + 1 == uVar3) {
        iVar9 = 3;
      }
      if (iVar9 + uVar21 * uVar25 == uVar20) {
LAB_00fd73c0:
        iVar9 = FUN_00fb577c(*param_1,uVar20,&local_68,bVar8);
        if (iVar9 != 0) {
          return iVar9;
        }
        lVar28 = CONCAT71(uStack_67,local_68);
        uVar11 = 100;
        if (uVar20 != 1) {
          uVar11 = 0;
        }
        uVar10 = *(undefined8 *)(lVar28 + 8);
        lVar12 = *(long *)(lVar28 + 0x10);
        *(long *)(lVar12 + 0x68) = lVar28;
        *(undefined8 **)(lVar12 + 0x48) = param_1;
        *(undefined8 *)(lVar12 + 0x50) = uVar10;
        *(uint *)(lVar12 + 0x70) = uVar20;
        *(undefined1 *)(lVar12 + 6) = uVar11;
        iVar9 = FUN_00fb62e0();
        FUN_00fd35fc(*(undefined8 *)(lVar12 + 0x68));
        if (iVar9 != 0) {
          return iVar9;
        }
        uVar3 = 0;
        if (*(uint *)(param_1 + 6) != 0) {
          uVar3 = DAT_0141c028 / *(uint *)(param_1 + 6);
        }
        uVar25 = *(uint *)((long)param_1 + 0x3c);
        uVar20 = uVar25 + 1;
        *(uint *)((long)param_1 + 0x3c) = uVar20;
        if (uVar25 == uVar3) {
          uVar20 = uVar25 + 2;
          *(uint *)((long)param_1 + 0x3c) = uVar20;
        }
      }
    }
  }
  uVar3 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
  *(uint *)(*(long *)(param_1[3] + 0x50) + 0x1c) = uVar3 >> 0x10 | uVar3 << 0x10;
  uVar3 = *(uint *)((long)param_1 + 0x3c);
  *param_3 = uVar3;
  iVar9 = FUN_00fb577c(*param_1,uVar3,&local_68,bVar8);
  if (iVar9 != 0) {
    return iVar9;
  }
  lVar12 = CONCAT71(uStack_67,local_68);
  uVar10 = *(undefined8 *)(lVar12 + 8);
  lVar28 = *(long *)(lVar12 + 0x10);
  *(long *)(lVar28 + 0x68) = lVar12;
  uVar11 = 100;
  if (uVar3 != 1) {
    uVar11 = 0;
  }
  *(undefined8 **)(lVar28 + 0x48) = param_1;
  *(undefined8 *)(lVar28 + 0x50) = uVar10;
  *(uint *)(lVar28 + 0x70) = uVar3;
  *(undefined1 *)(lVar28 + 6) = uVar11;
  *param_2 = lVar28;
  iVar9 = FUN_00fb62e0(*(undefined8 *)(lVar28 + 0x68));
  if (iVar9 != 0) {
    if (*param_2 != 0) {
      FUN_00fd35fc(*(undefined8 *)(*param_2 + 0x68));
    }
LAB_00fd7564:
    *param_2 = 0;
    return iVar9;
  }
  goto LAB_00fd75a8;
  while( true ) {
    uVar18 = (uVar18 + 1) % 0x7c;
    bVar19 = 0;
    uVar21 = puVar15[(ulong)uVar18 + 4];
    if (uVar21 == 0) break;
LAB_00fd7320:
    if (uVar21 == uVar25 + 1) {
      bVar19 = 1;
      break;
    }
  }
LAB_00fd7214:
  iVar9 = FUN_00fb577c(*param_1,uVar20,&local_68,bVar19 ^ 1);
  if (iVar9 == 0) {
    lVar2 = CONCAT71(uStack_67,local_68);
    uVar10 = *(undefined8 *)(lVar2 + 8);
    lVar16 = *(long *)(lVar2 + 0x10);
    *(long *)(lVar16 + 0x68) = lVar2;
    uVar11 = 100;
    if (uVar20 != 1) {
      uVar11 = 0;
    }
    *(undefined8 **)(lVar16 + 0x48) = param_1;
    *(undefined8 *)(lVar16 + 0x50) = uVar10;
    *(uint *)(lVar16 + 0x70) = uVar20;
    *(undefined1 *)(lVar16 + 6) = uVar11;
    *param_2 = lVar16;
    lVar16 = *(long *)(*(long *)(lVar16 + 0x68) + 0x20);
    if (*(uint *)(lVar16 + 0xbc) < *(uint *)(lVar16 + 0xb8)) {
      iVar9 = FUN_00fd4de0();
    }
    else {
      iVar9 = FUN_00fd5378();
    }
    if ((iVar9 != 0) && (*param_2 != 0)) {
      FUN_00fd35fc(*(undefined8 *)(*param_2 + 0x68));
    }
  }
  bVar8 = false;
joined_r0x00fd6f3c:
  if (lVar12 == 0) goto LAB_00fd6d7c;
LAB_00fd6d74:
  FUN_00fd35fc(*(undefined8 *)(lVar12 + 0x68));
LAB_00fd6d7c:
  lVar12 = lVar27;
  bVar7 = !bVar8;
  bVar8 = true;
  if (bVar7) goto LAB_00fd7478;
  goto LAB_00fd6d8c;
LAB_00fd7478:
  lVar27 = lVar12;
  lVar12 = 0;
joined_r0x00fd7518:
  if (lVar27 != 0) {
LAB_00fd754c:
    FUN_00fd35fc(*(undefined8 *)(lVar27 + 0x68));
  }
LAB_00fd7554:
  if (lVar12 != 0) {
    FUN_00fd35fc(*(undefined8 *)(lVar12 + 0x68));
  }
  if (iVar9 != 0) goto LAB_00fd7564;
LAB_00fd75a8:
  if (*(short *)(*(long *)((undefined1 *)*param_2 + 0x68) + 0x2e) < 2) {
    *(undefined1 *)*param_2 = 0;
    return 0;
  }
  FUN_00fd35fc();
  *param_2 = 0;
  uVar10 = 0xe502;
LAB_00fd6bfc:
  FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",uVar10,
               "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
  return 0xb;
}

