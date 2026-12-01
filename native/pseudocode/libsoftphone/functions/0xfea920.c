// rea decompile_all
// name: FUN_00fea920
// address: 0xfea920
// body: available
// range: 0xfea920-0xfeaec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fea920(uint param_1,byte *param_2,long *param_3,int param_4)

{
  byte *pbVar1;
  ulong *puVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  double dVar16;
  long *plVar17;
  double *pdVar18;
  ulong uVar19;
  uint uVar20;
  int iVar21;
  double dVar22;
  double local_a8;
  undefined2 local_a0;
  undefined1 local_9e;
  uint local_9c;
  byte *local_98;
  undefined8 local_80;
  ulong local_68;
  
  pdVar18 = (double *)param_3[2];
  lVar15 = *param_3;
  if (param_4 == 0) {
    bVar5 = *param_2;
    uVar20 = (uint)bVar5;
    if ((char)bVar5 < '\0') {
      bVar6 = param_2[1];
      if ((char)bVar6 < '\0') {
        if ((char)param_2[2] < '\0') {
          uVar11 = FUN_00fd62f8(param_2,&local_a8);
          uVar11 = uVar11 & 0xff;
          uVar20 = SUB84(local_a8,0);
          if ((ulong)local_a8 >> 0x20 != 0) {
            uVar20 = 0xffffffff;
          }
        }
        else {
          uVar11 = 3;
          uVar20 = (bVar5 & 0x7f) << 0xe | param_2[2] & 0x7f | (bVar6 & 0x7f) << 7;
        }
      }
      else {
        uVar11 = 2;
        uVar20 = (uVar20 & 0x7f) << 7 | (uint)bVar6;
      }
    }
    else {
      uVar11 = 1;
    }
    if (param_1 < uVar20) {
      FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0x10b3f,
                   "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
      *(undefined1 *)((long)param_3 + 0xb) = 0xb;
      return 0;
    }
    iVar21 = 0;
    uVar13 = uVar20;
    goto LAB_00feaa8c;
  }
  bVar5 = param_2[1];
  if ((char)bVar5 < '\0') {
    bVar6 = param_2[2];
    if (-1 < (char)bVar6) {
      uVar11 = 2;
      dVar16 = (double)(ulong)((bVar5 & 0x7f) << 7 | (uint)bVar6);
      goto LAB_00feaa54;
    }
    if (-1 < (char)param_2[3]) {
      uVar11 = 3;
      dVar16 = (double)(ulong)((bVar5 & 0x7f) << 0xe | param_2[3] & 0x7f | (bVar6 & 0x7f) << 7);
      goto LAB_00feaa54;
    }
    uVar11 = FUN_00fd62f8(param_2 + 1,&local_a8);
    dVar16 = local_a8;
    if ((ulong)local_a8 >> 0x20 == 0) goto LAB_00feaa54;
    uVar20 = (uint)*param_2;
    uVar11 = (uVar11 & 0xff) + 1;
    uVar13 = 0xffffffff;
LAB_00feaa68:
    uVar13 = uVar13 - 0xc >> 1;
  }
  else {
    uVar11 = 1;
    dVar16 = (double)(ulong)bVar5;
LAB_00feaa54:
    uVar20 = (uint)*param_2;
    uVar11 = (uVar11 & 0xff) + 1;
    uVar13 = SUB84(dVar16,0);
    if (0xb < uVar13) goto LAB_00feaa68;
    uVar13 = (uint)(byte)(&DAT_002ff1bd)[(ulong)dVar16 & 0xffffffff];
  }
  pdVar18 = pdVar18 + 7;
  iVar21 = 1;
  uVar13 = uVar13 + uVar20;
LAB_00feaa8c:
  do {
    uVar7 = *(ushort *)(pdVar18 + 1);
    if ((uVar7 >> 2 & 1) != 0) {
      bVar5 = param_2[uVar11];
      if (0xb < bVar5) {
LAB_00feadf0:
        uVar14 = 1;
        goto LAB_00feadfc;
      }
      uVar14 = (uint)bVar5;
      if (uVar14 == 7) {
        dVar16 = *pdVar18;
        FUN_00fe9f28(param_2 + uVar13,7,&local_a8);
        if ((double)(long)dVar16 <= local_a8) {
          if (local_a8 != (double)(long)dVar16) goto LAB_00feadf0;
          uVar19 = 7;
          goto LAB_00fead88;
        }
      }
      else if (uVar14 != 0) {
        if (uVar14 - 1 < 6) {
          puVar2 = (ulong *)(param_2 + uVar13);
          switch(uVar14) {
          case 1:
            dVar16 = (double)(long)(char)(byte)*puVar2;
            break;
          case 2:
            dVar16 = (double)(long)CONCAT11((byte)*puVar2,*(byte *)((long)puVar2 + 1));
            break;
          case 3:
            dVar16 = (double)((long)(char)(byte)*puVar2 << 0x10 |
                              (ulong)*(byte *)((long)puVar2 + 1) << 8 |
                             (ulong)*(byte *)((long)puVar2 + 2));
            break;
          case 4:
            dVar16 = (double)((long)(int)((uint)(byte)*puVar2 << 0x18) |
                              (ulong)*(byte *)((long)puVar2 + 1) << 0x10 |
                              (ulong)*(byte *)((long)puVar2 + 2) << 8 |
                             (ulong)*(byte *)((long)puVar2 + 3));
            break;
          case 5:
            uVar19 = (ulong)*(uint *)((long)puVar2 + 2) << 0x20;
            uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
            dVar16 = (double)(((uVar19 & 0xffff0000ffff0000) >> 0x10 | uVar19 << 0x10) >> 0x20 |
                             (ulong)(uint)(int)CONCAT11((byte)*puVar2,*(byte *)((long)puVar2 + 1))
                             << 0x20);
            break;
          case 6:
            uVar19 = (*puVar2 & 0xff00ff00ff00ff00) >> 8 | (*puVar2 & 0xff00ff00ff00ff) << 8;
            uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
            dVar16 = (double)(uVar19 >> 0x20 | uVar19 << 0x20);
          }
        }
        else {
          dVar16 = (double)(ulong)(uVar14 - 8);
        }
        dVar22 = *pdVar18;
        bVar8 = SBORROW8((long)dVar16,(long)dVar22);
        bVar9 = (long)dVar16 - (long)dVar22 < 0;
        bVar10 = dVar16 == dVar22;
        if ((long)dVar22 <= (long)dVar16) goto LAB_00feac44;
      }
LAB_00feadf8:
      uVar14 = 0xffffffff;
LAB_00feadfc:
      uVar20 = -uVar14;
      if (*(char *)(*(long *)(lVar15 + 0x18) + (long)iVar21) == '\0') {
        uVar20 = uVar14;
      }
      return (ulong)uVar20;
    }
    if ((uVar7 >> 3 & 1) != 0) {
      bVar5 = param_2[uVar11];
      if (0xb < bVar5) goto LAB_00feadf0;
      if (bVar5 != 0) {
        dVar22 = *pdVar18;
        FUN_00fe45bc(param_2 + uVar13,bVar5,&local_a8);
        dVar16 = local_a8;
        if (bVar5 != 7) {
          dVar16 = (double)(long)local_a8;
        }
        bVar8 = NAN(dVar16) || NAN(dVar22);
        bVar10 = dVar16 == dVar22;
        bVar9 = dVar16 < dVar22;
        if (!bVar9) {
LAB_00feac44:
          uVar19 = (ulong)bVar5;
          if (!bVar10 && bVar9 == bVar8) goto LAB_00feadf0;
          goto LAB_00fead6c;
        }
      }
      goto LAB_00feadf8;
    }
    pbVar1 = param_2 + uVar11;
    if ((uVar7 >> 1 & 1) == 0) {
      bVar5 = *pbVar1;
      uVar19 = (ulong)bVar5;
      uVar14 = (uint)bVar5;
      if ((uVar7 >> 4 & 1) == 0) {
        uVar12 = (uint)(uVar14 != 0);
      }
      else {
        if ((char)bVar5 < '\0') {
          bVar5 = pbVar1[1];
          if ((char)bVar5 < '\0') {
            if ((char)pbVar1[2] < '\0') {
              FUN_00fd62f8(pbVar1,&local_68);
              uVar14 = (uint)local_68;
              if (local_68 >> 0x20 != 0) {
                uVar14 = 0xffffffff;
              }
              uVar19 = (ulong)uVar14;
            }
            else {
              uVar19 = (ulong)((uVar14 & 0x7f) << 0xe | pbVar1[2] & 0x7f | (bVar5 & 0x7f) << 7);
            }
          }
          else {
            uVar19 = (ulong)((uVar14 & 0x7f) << 7 | (uint)bVar5);
          }
        }
        uVar14 = 0xffffffff;
        if (((uint)uVar19 < 0xc) || ((uVar19 & 1) != 0)) goto LAB_00feadfc;
        uVar12 = (uint)uVar19 - 0xc >> 1;
        if (param_1 < uVar12 + uVar13) {
          uVar4 = 0x10bab;
          goto LAB_00feae98;
        }
LAB_00fead48:
        uVar3 = *(uint *)((long)pdVar18 + 0xc);
        uVar14 = uVar12;
        if ((int)uVar3 <= (int)uVar12) {
          uVar14 = uVar3;
        }
        uVar14 = memcmp(param_2 + uVar13,(void *)pdVar18[2],(long)(int)uVar14);
        uVar12 = uVar12 - uVar3;
        if (uVar14 != 0) goto LAB_00feadfc;
      }
    }
    else {
      bVar5 = *pbVar1;
      uVar19 = (ulong)bVar5;
      if ((char)bVar5 < '\0') {
        bVar6 = pbVar1[1];
        if (-1 < (char)bVar6) {
          uVar19 = (ulong)((bVar5 & 0x7f) << 7 | (uint)bVar6);
          goto LAB_00feaca0;
        }
        if (-1 < (char)pbVar1[2]) {
          uVar19 = (ulong)((bVar5 & 0x7f) << 0xe | pbVar1[2] & 0x7f | (bVar6 & 0x7f) << 7);
          goto LAB_00feaca0;
        }
        FUN_00fd62f8(pbVar1,&local_68);
        uVar19 = local_68;
        if (local_68 >> 0x20 == 0) goto LAB_00feaca0;
        uVar19 = 0xffffffff;
      }
      else {
LAB_00feaca0:
        if ((uint)uVar19 < 0xc) goto LAB_00feadf8;
        if ((uVar19 & 1) == 0) goto LAB_00feadf0;
      }
      uVar12 = (int)uVar19 - 0xcU >> 1;
      local_9c = uVar12;
      if (param_1 < uVar12 + uVar13) {
        uVar4 = 0x10b8e;
LAB_00feae98:
        FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",uVar4,
                     "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
        *(undefined1 *)((long)param_3 + 0xb) = 0xb;
        return 0;
      }
      plVar17 = (long *)(lVar15 + (long)iVar21 * 8 + 0x20);
      if (*plVar17 == 0) goto LAB_00fead48;
      local_9e = *(undefined1 *)(lVar15 + 4);
      local_80 = *(undefined8 *)(lVar15 + 0x10);
      local_a0 = 2;
      local_98 = param_2 + uVar13;
      uVar12 = FUN_00fe99b4(&local_a8,pdVar18,*plVar17,(undefined1 *)((long)param_3 + 0xb));
    }
    uVar14 = uVar12;
    if (uVar14 != 0) goto LAB_00feadfc;
LAB_00fead6c:
    if ((uint)uVar19 < 0xc) {
LAB_00fead88:
      uVar19 = uVar19 & 0xffffffff;
      uVar14 = (uint)(byte)(&DAT_002ff1bd)[uVar19];
    }
    else {
      uVar14 = (uint)uVar19 - 0xc >> 1;
      uVar19 = uVar19 & 0xffffffff;
    }
    iVar21 = iVar21 + 1;
    pdVar18 = pdVar18 + 7;
    uVar12 = 0;
    do {
      uVar3 = uVar12 + 1;
      if (uVar19 < 0x80) break;
      uVar19 = uVar19 >> 7;
      bVar8 = uVar12 < 8;
      uVar12 = uVar3;
    } while (bVar8);
    uVar11 = uVar11 + uVar3;
    if (((uVar20 <= uVar11) || ((int)(uint)*(ushort *)(param_3 + 1) <= iVar21)) ||
       (uVar13 = uVar14 + uVar13, param_1 < uVar13)) {
      return (long)*(char *)((long)param_3 + 10);
    }
  } while( true );
}

