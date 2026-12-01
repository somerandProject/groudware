// rea decompile_all
// name: FUN_00fe5c7c
// address: 0xfe5c7c
// body: available
// range: 0xfe5c7c-0xfe62a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fe5c7c(long *param_1,void *param_2,ulong param_3,void *param_4,uint param_5,int param_6,
                  undefined4 param_7,int param_8)

{
  byte *pbVar1;
  uint uVar2;
  void *pvVar3;
  undefined1 *puVar4;
  uint *puVar5;
  byte bVar6;
  char cVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long *plVar12;
  undefined4 uVar13;
  long lVar14;
  ushort *puVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  uint uVar22;
  size_t __n;
  uint *puVar23;
  void *__s;
  uint *local_98;
  ulong local_90;
  int local_7c;
  uint local_78;
  uint local_74;
  ulong local_70;
  uint local_64;
  
  if (*(char *)((long)param_1 + 0x6d) == '\x04') {
    uVar10 = *(uint *)(param_1 + 0xd);
    goto LAB_00fe5cb4;
  }
  lVar21 = *param_1;
  lVar17 = *(long *)(lVar21 + 8);
  plVar12 = *(long **)(lVar17 + 0x10);
  local_7c = param_8;
  if (plVar12 != (long *)0x0) {
    iVar11 = (int)param_1[0xc];
    do {
      if ((plVar12 != param_1) && ((iVar11 == 0 || ((int)plVar12[0xc] == iVar11)))) {
        uVar10 = FUN_00fd5d78(plVar12,iVar11,param_1);
        if (uVar10 != 0) goto LAB_00fe5cb4;
        lVar14 = param_1[4];
        goto joined_r0x00fe5d44;
      }
      plVar12 = (long *)plVar12[2];
    } while (plVar12 != (long *)0x0);
  }
  lVar14 = param_1[4];
joined_r0x00fe5d44:
  if (lVar14 == 0) {
    local_78 = 0;
    lVar21 = *(long *)(lVar21 + 8);
    while (lVar21 = *(long *)(lVar21 + 0x10), lVar21 != 0) {
      if (((*(byte *)(lVar21 + 0x6c) >> 4 & 1) != 0) && (*(ulong *)(lVar21 + 0x30) == param_3)) {
        *(undefined1 *)(lVar21 + 0x6d) = 0;
      }
    }
    if ((((long)param_3 < 1) || ((*(byte *)((long)param_1 + 0x6c) >> 1 & 1) == 0)) ||
       (param_1[6] != param_3 - 1)) goto LAB_00fe5d58;
    local_7c = -1;
  }
  else {
LAB_00fe5d58:
    local_78 = 0;
    if ((param_8 == 0) &&
       (uVar10 = FUN_00fe9dfc(param_1,param_2,param_3,param_7,&local_7c), uVar10 != 0))
    goto LAB_00fe5cb4;
  }
  local_70 = 0;
  puVar23 = *(uint **)(lVar17 + 0x80);
  local_74 = 0;
  uVar22 = param_6 + param_5;
  lVar17 = param_1[(long)(short)param_1[0xe] + 0x14];
  lVar21 = *(long *)(lVar17 + 0x48);
  bVar6 = *(byte *)(lVar17 + 7);
  uVar18 = (ulong)bVar6;
  if (*(char *)(lVar17 + 3) != '\0') {
    if (uVar22 < 0x80) {
      uVar10 = 1;
      *(byte *)((long)puVar23 + uVar18) = (byte)uVar22;
    }
    else {
      pbVar1 = (byte *)((long)puVar23 + uVar18);
      if (uVar22 >> 0xe == 0) {
        uVar10 = 2;
        pbVar1[1] = (byte)uVar22 & 0x7f;
        *pbVar1 = (byte)(uVar22 >> 7) | 0x80;
      }
      else {
        uVar10 = FUN_00fe9f80(pbVar1,(long)(int)uVar22);
        uVar10 = uVar10 & 0xff;
      }
    }
    uVar18 = (ulong)(uVar10 + bVar6);
  }
  pbVar1 = (byte *)((long)puVar23 + uVar18);
  if (param_3 < 0x80) {
    iVar11 = 1;
    *pbVar1 = (byte)param_3;
    cVar7 = *(char *)(lVar17 + 2);
joined_r0x00fe5eb8:
    if (cVar7 != '\0') goto LAB_00fe5e98;
LAB_00fe5ebc:
    if ((param_2 == (void *)0x0) || (0x7fffffff < (long)param_3)) {
      uVar10 = 0xb;
      FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xe61e,
                   "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
      goto LAB_00fe5cb4;
    }
    uVar22 = (uint)param_3;
  }
  else {
    if (param_3 >> 0xe != 0) {
      iVar11 = FUN_00fe9f80(pbVar1,param_3);
      cVar7 = *(char *)(lVar17 + 2);
      goto joined_r0x00fe5eb8;
    }
    iVar11 = 2;
    pbVar1[1] = (byte)param_3 & 0x7f;
    *pbVar1 = (byte)(param_3 >> 7) | 0x80;
    if (*(char *)(lVar17 + 2) == '\0') goto LAB_00fe5ebc;
LAB_00fe5e98:
    param_3 = (ulong)param_5;
    param_5 = 0;
    param_2 = param_4;
  }
  iVar11 = iVar11 + (int)uVar18;
  if ((int)(uint)*(ushort *)(lVar17 + 10) < (int)uVar22) {
    uVar8 = *(ushort *)(lVar17 + 0xc);
    uVar20 = uVar22 - uVar8;
    uVar10 = *(int *)(*(long *)(lVar17 + 0x48) + 0x34) - 4;
    uVar19 = 0;
    if (uVar10 != 0) {
      uVar19 = uVar20 / uVar10;
    }
    uVar20 = (uVar20 - uVar19 * uVar10) + (uint)uVar8;
    uVar10 = (uint)uVar8;
    if ((int)uVar20 <= (int)(uint)*(ushort *)(lVar17 + 10)) {
      uVar10 = uVar20;
    }
    iVar16 = uVar10 + iVar11 + 4;
    local_98 = (uint *)((long)puVar23 + (long)(int)(uVar10 + iVar11));
  }
  else {
    iVar16 = uVar22 + iVar11;
    local_98 = puVar23;
    uVar10 = uVar22;
    if (iVar16 < 5) {
      iVar16 = 4;
    }
  }
  if (0 < (int)uVar22) {
    __s = (void *)((long)puVar23 + (long)iVar11);
    local_90 = 0;
    do {
      uVar20 = local_74;
      if (uVar10 == 0) {
        if (*(char *)(lVar21 + 0x21) != '\0') {
LAB_00fe5fcc:
          do {
            uVar10 = local_74;
            local_74 = uVar10 + 1;
            if (local_74 < 2) {
              if (local_74 == 0) goto LAB_00fe5fcc;
            }
            else {
              uVar19 = 0;
              if (*(uint *)(lVar21 + 0x30) != 0) {
                uVar19 = DAT_0141c028 / *(uint *)(lVar21 + 0x30);
              }
              uVar2 = *(uint *)(lVar21 + 0x34) / 5 + 1;
              uVar9 = 0;
              if (uVar2 != 0) {
                uVar9 = (uVar10 - 1) / uVar2;
              }
              iVar11 = 2;
              if (uVar9 * uVar2 + 1 == uVar19) {
                iVar11 = 3;
              }
              if (local_74 == iVar11 + uVar9 * uVar2) goto LAB_00fe5fcc;
            }
            uVar19 = 0;
            if (*(uint *)(lVar21 + 0x30) != 0) {
              uVar19 = DAT_0141c028 / *(uint *)(lVar21 + 0x30);
            }
          } while (uVar10 == uVar19);
          local_74 = uVar10 + 1;
        }
        uVar10 = FUN_00fd6b6c(lVar21,&local_70,&local_74,local_74,0);
        uVar19 = local_74;
        local_64 = uVar10;
        if ((*(char *)(lVar21 + 0x21) == '\0') || (uVar10 != 0)) {
          if (uVar10 == 0) goto LAB_00fe609c;
        }
        else {
          uVar13 = 3;
          if (uVar20 != 0) {
            uVar13 = 4;
          }
          FUN_00fd7bac(lVar21,local_74,uVar13,uVar20,&local_64);
          uVar10 = local_64;
          if (local_64 == 0) {
LAB_00fe609c:
            uVar10 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
            *local_98 = uVar10 >> 0x10 | uVar10 << 0x10;
            if (local_90 != 0) {
              FUN_00fd35fc(*(undefined8 *)(local_90 + 0x68));
            }
            local_98 = *(uint **)(local_70 + 0x50);
            *local_98 = 0;
            local_90 = local_70;
            __s = (void *)(*(long *)(local_70 + 0x50) + 4);
            uVar10 = *(int *)(lVar21 + 0x34) - 4;
            goto LAB_00fe60d8;
          }
          if (local_70 != 0) {
            FUN_00fd35fc(*(undefined8 *)(local_70 + 0x68));
          }
        }
        if (local_90 != 0) {
          FUN_00fd35fc(*(undefined8 *)(local_90 + 0x68));
        }
        goto LAB_00fe5cb4;
      }
LAB_00fe60d8:
      uVar20 = uVar10;
      if ((int)uVar22 <= (int)uVar10) {
        uVar20 = uVar22;
      }
      uVar19 = (uint)param_3;
      if ((int)uVar19 < 1) {
        __n = (size_t)(int)uVar20;
        memset(__s,0,__n);
      }
      else {
        uVar2 = uVar19;
        if ((int)uVar20 <= (int)uVar19) {
          uVar2 = uVar20;
        }
        __n = (size_t)(int)uVar2;
        memcpy(__s,param_2,__n);
        uVar20 = uVar2;
      }
      uVar19 = uVar19 - uVar20;
      pvVar3 = (void *)((long)param_2 + __n);
      uVar22 = uVar22 - uVar20;
      __s = (void *)((long)__s + __n);
      uVar10 = uVar10 - uVar20;
      uVar20 = param_5;
      if (uVar19 != 0) {
        uVar20 = uVar19;
      }
      param_3 = (ulong)uVar20;
      param_2 = param_4;
      if (uVar19 != 0) {
        param_2 = pvVar3;
      }
    } while (0 < (int)uVar22);
    if (local_90 != 0) {
      FUN_00fd35fc(*(undefined8 *)(local_90 + 0x68));
    }
  }
  local_78 = 0;
  puVar15 = (ushort *)((long)param_1 + (long)(short)param_1[0xe] * 2 + 0x72);
  uVar8 = *puVar15;
  uVar18 = (ulong)uVar8;
  if (local_7c == 0) {
    lVar21 = *(long *)(*(long *)(lVar17 + 0x68) + 0x20);
    if (*(uint *)(lVar21 + 0xbc) < *(uint *)(lVar21 + 0xb8)) {
      uVar10 = FUN_00fd4de0();
    }
    else {
      uVar10 = FUN_00fd5378();
    }
    if (uVar10 != 0) goto LAB_00fe5cb4;
    puVar4 = (undefined1 *)(*(long *)(lVar17 + 0x60) + uVar18 * 2);
    puVar5 = (uint *)(*(long *)(lVar17 + 0x50) +
                     (ulong)(CONCAT11(*puVar4,puVar4[1]) & *(ushort *)(lVar17 + 0x14)));
    if (*(char *)(lVar17 + 5) == '\0') {
      *puVar23 = *puVar5;
    }
    local_78 = FUN_00feb28c(lVar17,puVar5,&local_70);
    FUN_00feb4cc(lVar17,uVar18,local_70 & 0xffff,&local_78);
    uVar10 = local_78;
    if (local_78 != 0) goto LAB_00fe5cb4;
  }
  else if ((local_7c < 0) && (*(short *)(lVar17 + 0x12) != 0)) {
    uVar10 = uVar8 + 1;
    uVar18 = (ulong)(uVar10 & 0xffff);
    *puVar15 = (ushort)uVar10;
  }
  FUN_00feb62c(lVar17,uVar18,puVar23,iVar16,0,0,&local_78);
  *(undefined2 *)(param_1 + 9) = 0;
  uVar10 = local_78;
  if (local_78 == 0) {
    if (*(char *)(lVar17 + 1) != '\0') {
      *(byte *)((long)param_1 + 0x6c) = *(byte *)((long)param_1 + 0x6c) & 0xfd;
      uVar18 = FUN_00feb8ec(param_1);
      *(undefined1 *)(param_1[(long)(short)param_1[0xe] + 0x14] + 1) = 0;
      *(undefined1 *)((long)param_1 + 0x6d) = 0;
      return uVar18;
    }
    uVar10 = 0;
  }
LAB_00fe5cb4:
  return (ulong)uVar10;
}

