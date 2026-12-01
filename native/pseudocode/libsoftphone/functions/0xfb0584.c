// rea decompile_all
// name: FUN_00fb0584
// address: 0xfb0584
// body: available
// range: 0xfb0584-0xfb28bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fb0a5c) */
/* WARNING: Removing unreachable block (ram,0x00fb0948) */
/* WARNING: Removing unreachable block (ram,0x00fb1a3c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_00fb0584(long param_1,uint param_2,byte *param_3,long *param_4)

{
  bool bVar1;
  uint *puVar2;
  long lVar3;
  undefined4 uVar4;
  ushort uVar5;
  double dVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  char cVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  void *pvVar20;
  char *pcVar21;
  bool bVar22;
  size_t __n;
  byte bVar23;
  uint uVar24;
  undefined8 *puVar25;
  code *pcVar26;
  long lVar27;
  double *pdVar28;
  uint *puVar29;
  long *plVar30;
  undefined4 *puVar31;
  int *piVar32;
  ulong uVar33;
  char *pcVar34;
  ulong uVar35;
  long lVar36;
  int iVar37;
  uint uVar38;
  long lVar39;
  ulong uVar40;
  double dVar41;
  bool bVar42;
  bool bVar43;
  double dVar44;
  uint uVar45;
  byte *pbVar46;
  int iVar47;
  ulong uVar48;
  byte *pbVar49;
  byte bVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 local_200;
  uint local_1d8;
  byte local_1d4;
  undefined8 local_1c0;
  undefined8 local_1b0;
  int *local_178;
  undefined8 local_170;
  uint local_148;
  undefined8 local_110;
  byte *local_100;
  undefined8 local_f0;
  byte local_c8 [72];
  double local_80;
  double local_68;
  
  if (param_2 == 0) {
    local_148 = 0;
    local_1d8 = 0;
    local_178 = (int *)0x0;
  }
  else {
    local_148 = param_2 & 2;
    if ((param_2 >> 1 & 1) == 0) {
      local_178 = (int *)0x0;
    }
    else {
      uVar38 = *(uint *)(param_4 + 3);
      if (((int)uVar38 < 0) && (*(uint *)(param_4 + 3) = uVar38 + 8, uVar38 < 0xfffffff9)) {
        puVar25 = (undefined8 *)(param_4[1] + (long)(int)uVar38);
      }
      else {
        puVar25 = (undefined8 *)*param_4;
        *param_4 = (long)(puVar25 + 1);
      }
      local_178 = (int *)*puVar25;
    }
    local_1d8 = param_2 & 1;
  }
  puVar2 = (uint *)(param_4 + 3);
  pbVar46 = (byte *)0x0;
  local_1b0 = 0;
  local_1c0 = 0;
  local_170 = 0;
  local_200 = 0xd000000000000000;
  do {
    pbVar19 = param_3;
    if (*param_3 != 0x25) {
      if (*param_3 == 0) {
        return;
      }
      lVar27 = 0;
      uVar35 = 0;
      do {
        uVar33 = uVar35 + 1;
        lVar27 = lVar27 + 0x100000000;
        lVar39 = uVar35 + 1;
        uVar35 = uVar33;
      } while (param_3[lVar39] != 0x25 && param_3[lVar39] != 0);
      iVar18 = *(int *)(param_1 + 0x18);
      iVar37 = iVar18 + (int)uVar33;
      if (iVar37 < *(int *)(param_1 + 0x1c)) {
        *(int *)(param_1 + 0x18) = iVar37;
        memcpy((void *)(*(long *)(param_1 + 0x10) + (long)iVar18),param_3,lVar27 >> 0x20);
      }
      else {
        FUN_00fc752c(param_1,param_3,uVar33 & 0xffffffff);
      }
      pbVar19 = param_3 + uVar33;
      pbVar46 = param_3;
      if (*pbVar19 == 0) {
        return;
      }
    }
    uVar38 = (uint)pbVar19[1];
    if (pbVar19[1] == 0) {
      iVar37 = *(int *)(param_1 + 0x18);
      iVar18 = iVar37 + 1;
      if (iVar18 < *(int *)(param_1 + 0x1c)) {
        *(int *)(param_1 + 0x18) = iVar18;
        *(undefined1 *)(*(long *)(param_1 + 0x10) + (long)iVar37) = 0x25;
        return;
      }
      FUN_00fc752c(param_1,&DAT_002c9997,1);
      return;
    }
    bVar42 = false;
    bVar12 = false;
    bVar1 = false;
    bVar13 = false;
    bVar11 = false;
    bVar14 = false;
    bVar8 = false;
    pbVar19 = pbVar19 + 2;
    do {
      pbVar49 = pbVar19;
      bVar7 = true;
      switch(uVar38) {
      case 0x20:
        bVar11 = true;
        bVar7 = bVar8;
        break;
      case 0x21:
        bVar42 = true;
        bVar7 = bVar8;
        break;
      default:
        if (uVar38 != 0x2a) {
          pbVar49 = pbVar49 + -1;
          if (uVar38 - 0x30 < 10) {
            uVar17 = 0;
            do {
              iVar18 = uVar38 + uVar17 * 10;
              pbVar49 = pbVar49 + 1;
              uVar38 = (uint)*pbVar49;
              uVar17 = iVar18 - 0x30;
            } while (uVar38 - 0x30 < 10);
          }
          else {
            uVar17 = 0;
          }
          goto LAB_00fb07b4;
        }
        if (local_148 == 0) {
          uVar38 = *puVar2;
          if (((int)uVar38 < 0) && (*puVar2 = uVar38 + 8, uVar38 < 0xfffffff9)) {
            puVar29 = (uint *)(param_4[1] + (long)(int)uVar38);
          }
          else {
            puVar29 = (uint *)*param_4;
            *param_4 = (long)(puVar29 + 2);
          }
          uVar17 = *puVar29;
        }
        else {
          iVar18 = local_178[1];
          if (iVar18 < *local_178) {
            local_178[1] = iVar18 + 1;
            pdVar28 = *(double **)(*(long *)(local_178 + 2) + (long)iVar18 * 8);
            uVar5 = *(ushort *)(pdVar28 + 1);
            if ((uVar5 >> 2 & 1) == 0) {
              if ((uVar5 >> 3 & 1) == 0) {
                if ((uVar5 & 0x12) == 0) goto LAB_00fb09f4;
                local_68 = 0.0;
                FUN_00fdc15c(pdVar28[2],&local_68,*(undefined4 *)((long)pdVar28 + 0xc),
                             *(undefined1 *)((long)pdVar28 + 10));
                uVar17 = SUB84(local_68,0);
              }
              else {
                dVar44 = *pdVar28;
                if (dVar44 <= -9.223372036854776e+18) {
                  uVar17 = 0;
                }
                else if (9.223372036854776e+18 <= dVar44) {
                  uVar17 = 0xffffffff;
                }
                else {
                  uVar17 = (uint)(long)dVar44;
                }
              }
            }
            else {
              uVar17 = SUB84(*pdVar28,0);
            }
          }
          else {
LAB_00fb09f4:
            uVar17 = 0;
          }
        }
        uVar38 = (uint)*pbVar49;
        uVar16 = 0;
        if (uVar17 != 0x80000000) {
          uVar16 = -uVar17;
        }
        if ((int)uVar17 < 0) {
          bVar8 = true;
          uVar17 = uVar16;
        }
        goto joined_r0x00fb0ac8;
      case 0x23:
        bVar1 = true;
        bVar13 = true;
        bVar7 = bVar8;
        break;
      case 0x2b:
        bVar14 = true;
        bVar7 = bVar8;
        break;
      case 0x2d:
        break;
      case 0x30:
        bVar12 = true;
        bVar7 = bVar8;
      }
      bVar8 = bVar7;
      uVar38 = (uint)*pbVar49;
      pbVar19 = pbVar49 + 1;
    } while (*pbVar49 != 0);
    uVar17 = 0;
LAB_00fb07b4:
    uVar17 = uVar17 & 0x7fffffff;
joined_r0x00fb0ac8:
    if (uVar38 == 0x2e) {
      param_3 = pbVar49 + 1;
      uVar38 = (uint)*param_3;
      if (uVar38 == 0x2a) {
        if (local_148 == 0) {
          uVar38 = *puVar2;
          if (((int)uVar38 < 0) && (*puVar2 = uVar38 + 8, uVar38 < 0xfffffff9)) {
            puVar29 = (uint *)(param_4[1] + (long)(int)uVar38);
          }
          else {
            puVar29 = (uint *)*param_4;
            *param_4 = (long)(puVar29 + 2);
          }
          uVar16 = *puVar29;
          dVar44 = (double)(ulong)uVar16;
          bVar23 = pbVar49[2];
          goto joined_r0x00fb0964;
        }
        iVar18 = local_178[1];
        if (*local_178 <= iVar18) {
LAB_00fb093c:
          dVar44 = 0.0;
          param_3 = pbVar49 + 2;
          uVar38 = (uint)*param_3;
          goto LAB_00fb0ad0;
        }
        local_178[1] = iVar18 + 1;
        pdVar28 = *(double **)(*(long *)(local_178 + 2) + (long)iVar18 * 8);
        uVar5 = *(ushort *)(pdVar28 + 1);
        if ((uVar5 >> 2 & 1) == 0) {
          if ((uVar5 >> 3 & 1) == 0) {
            if ((uVar5 & 0x12) == 0) goto LAB_00fb093c;
            local_68 = 0.0;
            FUN_00fdc15c(pdVar28[2],&local_68,*(undefined4 *)((long)pdVar28 + 0xc),
                         *(undefined1 *)((long)pdVar28 + 10));
            bVar23 = pbVar49[2];
            uVar16 = SUB84(local_68,0);
            dVar44 = local_68;
            goto joined_r0x00fb0964;
          }
          dVar44 = *pdVar28;
          if (dVar44 <= -9.223372036854776e+18) {
            dVar44 = 0.0;
            param_3 = pbVar49 + 2;
            uVar38 = (uint)*param_3;
            goto LAB_00fb0ad0;
          }
          if (dVar44 < 9.223372036854776e+18) {
            bVar23 = pbVar49[2];
            uVar16 = (uint)(long)dVar44;
            dVar44 = (double)(long)dVar44;
            goto joined_r0x00fb0964;
          }
          uVar38 = (uint)pbVar49[2];
          uVar16 = 0xffffffff;
        }
        else {
          dVar44 = *pdVar28;
          bVar23 = pbVar49[2];
          uVar16 = SUB84(dVar44,0);
joined_r0x00fb0964:
          uVar38 = (uint)bVar23;
          param_3 = pbVar49 + 2;
          if (-1 < (int)uVar16) goto LAB_00fb0ad0;
        }
        param_3 = pbVar49 + 2;
        uVar24 = 0xffffffff;
        if (uVar16 != 0x80000000) {
          uVar24 = -uVar16;
        }
        dVar44 = (double)(ulong)uVar24;
      }
      else {
        if (uVar38 - 0x30 < 10) {
          uVar16 = 0;
          do {
            iVar18 = uVar38 + uVar16 * 10;
            param_3 = param_3 + 1;
            uVar38 = (uint)*param_3;
            uVar16 = iVar18 - 0x30;
          } while (uVar38 - 0x30 < 10);
        }
        else {
          uVar16 = 0;
        }
        dVar44 = (double)(ulong)(uVar16 & 0x7fffffff);
      }
    }
    else {
      dVar44 = 2.12199579047121e-314;
      param_3 = pbVar49;
    }
LAB_00fb0ad0:
    iVar18 = SUB84(dVar44,0);
    if (uVar38 == 0x6c) {
      uVar38 = (uint)param_3[1];
      if (uVar38 == 0x6c) {
        uVar38 = (uint)param_3[2];
        bVar9 = true;
        bVar7 = true;
        param_3 = param_3 + 2;
      }
      else {
        bVar7 = false;
        bVar9 = true;
        param_3 = param_3 + 1;
      }
    }
    else {
      bVar9 = false;
      bVar7 = false;
    }
    bVar22 = false;
    lVar39 = 0;
    bVar43 = false;
    uVar24 = 0;
    uVar16 = 0;
    bVar10 = false;
    bVar50 = 0x27;
    bVar23 = 1;
    lVar27 = 0x14;
    switch(uVar38) {
    case 0x25:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      bVar23 = 1;
      lVar39 = 0x12;
      break;
    default:
      return;
    case 0x45:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      bVar23 = 1;
      lVar39 = 0xe;
      break;
    case 0x47:
      bVar22 = false;
      bVar43 = false;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      uVar24 = 1;
      lVar39 = 0xf;
      bVar23 = 1;
      break;
    case 0x51:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar50 = 0x27;
      bVar23 = 1;
      lVar39 = 5;
      bVar10 = true;
      break;
    case 0x53:
      bVar22 = false;
      lVar27 = 0x15;
    case 0x54:
switchD_00fb0b58_caseD_54:
      lVar39 = lVar27;
      if (local_1d8 == 0) {
        return;
      }
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      bVar23 = 1;
      break;
    case 0x58:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      bVar23 = 1;
      lVar39 = 0xb;
      break;
    case 99:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      bVar23 = 1;
      lVar39 = 7;
      break;
    case 100:
      break;
    case 0x65:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      bVar23 = 1;
      lVar39 = 0xd;
      break;
    case 0x66:
      bVar22 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      bVar43 = true;
      lVar39 = 0xc;
      bVar23 = 1;
      break;
    case 0x67:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      uVar16 = 1;
      lVar39 = 2;
      bVar23 = 1;
      break;
    case 0x69:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      bVar23 = 1;
      lVar39 = 0x10;
      break;
    case 0x6e:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      bVar23 = 1;
      lVar39 = 0x11;
      break;
    case 0x6f:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      bVar23 = 1;
      lVar39 = 8;
      break;
    case 0x70:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      bVar23 = 1;
      lVar39 = 0x13;
      break;
    case 0x71:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      bVar23 = 1;
      lVar39 = 4;
      break;
    case 0x72:
      bVar22 = true;
      lVar27 = 0x16;
      goto switchD_00fb0b58_caseD_54;
    case 0x73:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      lVar39 = 1;
      bVar23 = 1;
      break;
    case 0x75:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      bVar23 = 1;
      lVar39 = 9;
      break;
    case 0x77:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x22;
      bVar23 = 1;
      lVar39 = 6;
      break;
    case 0x78:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      bVar23 = 1;
      lVar39 = 10;
      break;
    case 0x7a:
      bVar22 = false;
      bVar43 = false;
      uVar24 = 0;
      uVar16 = 0;
      bVar23 = 0;
      bVar10 = false;
      bVar50 = 0x27;
      lVar39 = 3;
    }
    uVar38 = (uint)(byte)(&DAT_002ff09e)[lVar39 * 6];
    if (0xf < uVar38 - 1) {
      return;
    }
    switch(uVar38) {
    case 1:
    case 0x10:
      goto switchD_00fb0e80_caseD_1;
    default:
      if (local_148 == 0) {
        uVar45 = *(uint *)((long)param_4 + 0x1c);
        if (((int)uVar45 < 0) &&
           (*(uint *)((long)param_4 + 0x1c) = uVar45 + 0x10, uVar45 < 0xfffffff1)) {
          pdVar28 = (double *)(param_4[2] + (long)(int)uVar45);
        }
        else {
          pdVar28 = (double *)*param_4;
          *param_4 = (long)(pdVar28 + 1);
        }
        dVar44 = *pdVar28;
LAB_00fb18d8:
        uVar51 = FUN_0139fcd0(dVar44);
        iVar37 = 6;
        if (-1 < iVar18) {
          iVar37 = iVar18;
        }
        if (0.0 <= dVar44) {
          if (!bVar14) goto LAB_00fb1930;
LAB_00fb1034:
          local_1d4 = 0x2b;
          bVar11 = false;
          uVar35 = 1;
          pbVar46 = &UNK_002c487c;
        }
        else {
          bVar11 = false;
          uVar35 = 1;
          pbVar46 = &DAT_002948fa;
          local_1d4 = 0x2d;
        }
      }
      else {
        iVar37 = local_178[1];
        if (iVar37 < *local_178) {
          local_178[1] = iVar37 + 1;
          pdVar28 = *(double **)(*(long *)(local_178 + 2) + (long)iVar37 * 8);
          uVar5 = *(ushort *)(pdVar28 + 1);
          if ((uVar5 >> 3 & 1) == 0) {
            if ((uVar5 >> 2 & 1) == 0) {
              if ((uVar5 & 0x12) == 0) goto LAB_00fb1020;
              local_68 = 0.0;
              FUN_00fdbb0c(pdVar28[2],&local_68,*(undefined4 *)((long)pdVar28 + 0xc),
                           *(undefined1 *)((long)pdVar28 + 10));
              dVar44 = local_68;
            }
            else {
              dVar44 = (double)(long)*pdVar28;
            }
          }
          else {
            dVar44 = *pdVar28;
          }
          goto LAB_00fb18d8;
        }
LAB_00fb1020:
        iVar37 = 6;
        if (-1 < iVar18) {
          iVar37 = iVar18;
        }
        uVar51 = local_1c0;
        if (bVar14) goto LAB_00fb1034;
LAB_00fb1930:
        bVar11 = !bVar11;
        uVar35 = (ulong)!bVar11;
        pbVar46 = &UNK_002c7ad8;
        local_1d4 = !bVar11 << 5;
      }
      uVar16 = iVar37 - ((uVar24 | uVar16) & (uint)(iVar37 != 0));
      if ((uVar16 & 0xfff) == 0) {
        dVar44 = 0.5;
      }
      else {
        uVar24 = (uVar16 & 0xfff) + 1;
        dVar44 = 0.5;
        do {
          uVar24 = uVar24 - 1;
          dVar44 = dVar44 * 0.1;
        } while (1 < uVar24);
      }
      uVar52 = FUN_0139fcd0(dVar44);
      uVar53 = local_1b0;
      if (bVar43) {
        uVar53 = uVar52;
      }
      local_f0 = FUN_0139f058(uVar51,uVar53);
      local_80 = (double)FUN_013a03e4();
      local_68 = local_80;
      iVar18 = FUN_0139f5ac(local_f0,0);
      if (iVar18 < 1) {
        uVar33 = 0;
      }
      else {
        iVar18 = FUN_0139f5ac(local_f0,0xd000000000000000);
        if (iVar18 < 0) {
          uVar24 = 0;
          bVar14 = true;
          bVar23 = 1;
          bVar7 = true;
          bVar9 = true;
          local_100 = (byte *)local_170;
        }
        else {
          local_100 = (byte *)0xa5d7e6bfcfab0900;
          iVar18 = FUN_0139f5ac(local_f0);
          if (iVar18 < 0) {
            bVar9 = false;
            uVar24 = 100;
            bVar14 = true;
            bVar23 = 1;
            bVar7 = true;
            local_100 = (byte *)local_200;
          }
          else {
            local_110 = (byte *)0xbf7be432daebe4d4;
            iVar18 = FUN_0139f5ac(local_f0);
            if (iVar18 < 0) {
              uVar24 = 200;
              bVar14 = true;
              bVar23 = 1;
            }
            else {
              local_100 = (byte *)0xfb9dd6b0baaaa71f;
              iVar18 = FUN_0139f5ac(local_f0);
              if (iVar18 < 0) {
                bVar23 = 0;
                bVar7 = false;
                bVar9 = false;
                uVar24 = 300;
                bVar14 = true;
                local_100 = local_110;
                goto LAB_00fb1f68;
              }
              bVar14 = false;
              bVar23 = 0;
              uVar24 = 400;
            }
            bVar7 = false;
            bVar9 = false;
          }
        }
LAB_00fb1f68:
        local_110 = (byte *)FUN_0139ff00(local_100,0x5000000000000000);
        iVar18 = FUN_0139f5ac(local_f0);
        if ((iVar18 < 0) || (!bVar14)) {
LAB_00fb20a0:
          local_110 = local_100;
          uVar45 = uVar24;
        }
        else {
          local_100 = (byte *)FUN_0139ff00(local_110,0x5000000000000000);
          iVar18 = FUN_0139f5ac(local_f0);
          if (iVar18 < 0 || (bool)(bVar23 ^ 1)) {
            uVar45 = uVar24 + 0x40;
LAB_00fb208c:
          }
          else {
            local_110 = (byte *)FUN_0139ff00(local_100,0x5000000000000000);
            iVar18 = FUN_0139f5ac(local_f0);
            if (iVar18 < 0 || (bool)(bVar23 ^ 1)) {
              uVar24 = uVar24 + 0x80;
              goto LAB_00fb20a0;
            }
            local_100 = (byte *)FUN_0139ff00(local_110,0x5000000000000000);
            iVar18 = FUN_0139f5ac(local_f0);
            if (iVar18 < 0 || !bVar7) {
              uVar45 = uVar24 + 0xc0;
              goto LAB_00fb208c;
            }
            local_110 = (byte *)FUN_0139ff00(local_100,0x5000000000000000);
            iVar18 = FUN_0139f5ac(local_f0);
            if (iVar18 < 0 || !bVar9) {
              uVar24 = uVar24 + 0x100;
            }
            else {
              uVar45 = uVar24 + 0x140;
              local_100 = (byte *)FUN_0139ff00(local_110,0x5000000000000000);
              iVar18 = FUN_0139f5ac(local_f0);
              uVar24 = uVar24 + 0x180;
              if (!(bool)(-1 < iVar18 & bVar9)) goto LAB_00fb20ac;
            }
            uVar45 = uVar24;
            local_110 = local_100;
          }
        }
LAB_00fb20ac:
        uVar24 = uVar45 - 1;
        do {
          pbVar19 = local_110;
          uVar33 = (ulong)uVar24;
          local_110 = (byte *)FUN_0139ff00(pbVar19,0);
          iVar18 = FUN_0139f5ac(local_f0,local_110);
          if (iVar18 < 0) break;
          bVar14 = uVar45 < 0x15f;
          uVar24 = uVar24 + 8;
          uVar45 = uVar45 + 8;
        } while (bVar14);
        do {
          local_100 = pbVar19;
          uVar24 = (int)uVar33 + 1;
          uVar33 = (ulong)uVar24;
          pbVar19 = (byte *)FUN_0139ff00();
          iVar18 = FUN_0139f5ac(local_f0);
          if (iVar18 < 0) break;
        } while (uVar24 < 0x15f);
        local_f0 = FUN_0139f684(local_f0,local_100);
        iVar18 = FUN_0139f4d4();
        while (iVar18 < 0) {
          local_f0 = FUN_0139ff00(local_f0,0);
          uVar33 = (ulong)((int)uVar33 - 8);
          iVar18 = FUN_0139f4d4(local_f0,0xa000000000000000);
        }
        iVar18 = FUN_0139f4d4(local_f0,0);
        while (iVar18 < 0) {
          local_f0 = FUN_0139ff00(local_f0,0);
          uVar33 = (ulong)((int)uVar33 - 1);
          iVar18 = FUN_0139f4d4(local_f0,0);
        }
        if (0x15e < (int)uVar33) {
          lVar27 = 0;
          do {
            pbVar19 = pbVar46 + lVar27;
            lVar27 = lVar27 + 1;
          } while (*pbVar19 != 0);
          local_100 = (byte *)0x0;
          goto LAB_00fb21c0;
        }
      }
      if (!bVar43) {
        local_f0 = FUN_0139f058(local_f0,uVar52);
        iVar18 = FUN_0139f5ac(local_f0,0);
        if (-1 < iVar18) {
          local_f0 = FUN_0139ff00(local_f0,0xa000000000000000);
          uVar33 = (ulong)((int)uVar33 + 1);
        }
      }
      uVar24 = (uint)uVar33;
      if (((int)lVar39 == 0xf) || ((int)lVar39 == 2)) {
        uVar45 = 0;
        if ((int)uVar24 >= -4 && (int)uVar16 >= (int)uVar24) {
          uVar45 = uVar24;
        }
        uVar38 = 2;
        if ((int)uVar24 < -4 || (int)uVar16 < (int)uVar24) {
          uVar38 = 3;
        }
        uVar16 = uVar16 - uVar45;
        bVar14 = !bVar1;
      }
      else {
        bVar14 = bVar42;
      }
      lVar27 = (long)(int)uVar17;
      uVar45 = 0;
      if (uVar38 != 3) {
        uVar45 = uVar24;
      }
      lVar36 = lVar27 + (int)uVar16 + (ulong)(uVar45 & ((int)uVar45 >> 0x1f ^ 0xffffffffU));
      if (lVar36 < 0x38) {
        local_100 = (byte *)0x0;
        pbVar46 = local_c8;
      }
      else {
        pbVar46 = (byte *)FUN_00fafe64(lVar36 + 0xf);
        local_100 = pbVar46;
        if (pbVar46 == (byte *)0x0) goto LAB_00fb288c;
      }
      bVar1 = 0 < (int)uVar16;
      pbVar19 = pbVar46;
      if (!bVar11) {
        pbVar19 = pbVar46 + 1;
        *pbVar46 = local_1d4;
      }
      iVar18 = (uint)bVar42 * 10 + 0x10;
      if ((int)uVar45 < 0) {
        pbVar49 = pbVar19 + 1;
        *pbVar19 = 0x30;
      }
      else {
        iVar37 = uVar45 + 1;
        do {
          if (iVar18 < 1) {
            bVar23 = 0x30;
          }
          else {
            cVar15 = FUN_0139fda0();
            uVar51 = FUN_0139fe94();
            uVar51 = FUN_013a03c4(local_f0,uVar51);
            local_f0 = FUN_0139ff00(uVar51,0);
            bVar23 = cVar15 + 0x30;
            iVar18 = iVar18 + -1;
          }
          iVar37 = iVar37 + -1;
          pbVar49 = pbVar19 + 1;
          *pbVar19 = bVar23;
          pbVar19 = pbVar49;
        } while (0 < iVar37);
        uVar45 = 0xffffffff;
      }
      pbVar19 = pbVar49;
      if ((bVar13 || bVar42 != false) || bVar1) {
        pbVar19 = pbVar49 + 1;
        *pbVar49 = 0x2e;
      }
      if (uVar45 != 0xffffffff) {
        memset(pbVar19,0x30,(ulong)(-uVar45 - 2) + 1);
        pbVar19 = pbVar19 + (ulong)(-uVar45 - 2) + 1;
        uVar16 = uVar16 + uVar45 + 1;
      }
      if (0 < (int)uVar16) {
        uVar16 = uVar16 + 1;
        pbVar49 = pbVar19;
        do {
          if (iVar18 < 1) {
            bVar23 = 0x30;
          }
          else {
            cVar15 = FUN_0139fda0();
            uVar51 = FUN_0139fe94();
            uVar51 = FUN_013a03c4(local_f0,uVar51);
            local_f0 = FUN_0139ff00(uVar51,0);
            bVar23 = cVar15 + 0x30;
            iVar18 = iVar18 + -1;
          }
          uVar16 = uVar16 - 1;
          pbVar19 = pbVar49 + 1;
          *pbVar49 = bVar23;
          pbVar49 = pbVar19;
        } while (1 < uVar16);
      }
      if ((bVar14 != false) && ((bVar13 || bVar42 != false) || bVar1)) {
        while( true ) {
          pbVar49 = pbVar19 + -1;
          if (*pbVar49 != 0x30) break;
          *pbVar49 = 0;
          pbVar19 = pbVar49;
        }
        if (*pbVar49 == 0x2e) {
          if (bVar42 == false) {
            *pbVar49 = 0;
            pbVar19 = pbVar49;
          }
          else {
            *pbVar19 = 0x30;
            pbVar19 = pbVar19 + 1;
          }
        }
      }
      if (uVar38 == 3) {
        *pbVar19 = "0123456789ABCDEF0123456789abcdef"[(byte)(&UNK_002ff09f)[lVar39 * 6]];
        if ((int)uVar24 < 0) {
          uVar33 = (ulong)-uVar24;
          bVar23 = 0x2d;
        }
        else {
          bVar23 = 0x2b;
        }
        uVar38 = (uint)uVar33;
        pbVar19[1] = bVar23;
        if (uVar38 < 100) {
          pbVar49 = pbVar19 + 2;
        }
        else {
          uVar38 = uVar38 + (int)(uVar33 / 100) * -100;
          pbVar49 = pbVar19 + 3;
          pbVar19[2] = (char)(uVar33 / 100) + 0x30;
        }
        pbVar19 = pbVar49 + 2;
        cVar15 = (char)((uVar38 & 0xff) / 10);
        *pbVar49 = cVar15 + 0x30;
        pbVar49[1] = (char)uVar38 + cVar15 * -10 | 0x30;
      }
      uVar38 = (uint)pbVar19 - (int)pbVar46;
      uVar48 = (ulong)uVar38;
      *pbVar19 = 0;
      if (((!bVar12) || (bVar8)) ||
         (iVar18 = uVar17 - uVar38, iVar18 == 0 || (int)uVar17 < (int)uVar38)) goto LAB_00fb13e0;
      if (-1 < (int)uVar38) {
        lVar36 = (long)iVar18;
        lVar39 = lVar27;
        if (lVar36 <= lVar27) {
          lVar39 = lVar36;
        }
        uVar33 = (lVar27 - lVar39) + 1;
        lVar39 = lVar27;
        if (3 < uVar33) {
          lVar3 = lVar27;
          if (lVar36 <= lVar27) {
            lVar3 = lVar36;
          }
          if ((pbVar46 + lVar27 + -(lVar27 - lVar3) <= pbVar46 + lVar27) &&
             (pbVar46 + (lVar27 - lVar36) + -(lVar27 - lVar3) <= pbVar46 + (lVar27 - lVar36))) {
            lVar3 = lVar27;
            if (lVar36 <= lVar27) {
              lVar3 = lVar36;
            }
            if ((pbVar46 + (lVar27 - lVar36) + 1 <= pbVar46 + lVar3) ||
               (pbVar46 + lVar27 + 1 <= pbVar46 + (lVar3 - lVar36))) {
              uVar40 = uVar33 & 0xfffffffffffffffc;
              lVar39 = lVar27 - uVar40;
              pbVar49 = pbVar46 + lVar27 + -3;
              uVar48 = uVar40;
              do {
                uVar48 = uVar48 - 4;
                *(undefined4 *)pbVar49 = *(undefined4 *)(pbVar49 + -lVar36);
                pbVar49 = pbVar49 + -4;
              } while (uVar48 != 0);
              if (uVar33 == uVar40) goto LAB_00fb264c;
            }
          }
        }
        do {
          pbVar46[lVar39] = pbVar46[lVar39 - lVar36];
          bVar14 = lVar36 < lVar39;
          lVar39 = lVar39 + -1;
        } while (bVar14);
      }
LAB_00fb264c:
      if (iVar18 != 0) {
        memset(pbVar46 + uVar35,0x30,(ulong)(~(uint)pbVar19 + uVar17 + (int)pbVar46) + 1);
      }
      uVar38 = uVar17;
      break;
    case 5:
      if (local_148 == 0) {
        uVar38 = *puVar2;
        uVar4 = *(undefined4 *)(param_1 + 0x18);
        if (((int)uVar38 < 0) && (*puVar2 = uVar38 + 8, uVar38 < 0xfffffff9)) {
          puVar25 = (undefined8 *)(param_4[1] + (long)(int)uVar38);
        }
        else {
          puVar25 = (undefined8 *)*param_4;
          *param_4 = (long)(puVar25 + 1);
        }
        local_100 = (byte *)0x0;
        uVar17 = 0;
        *(undefined4 *)*puVar25 = uVar4;
        uVar38 = 0;
      }
      else {
        local_100 = (byte *)0x0;
        uVar17 = 0;
        uVar38 = 0;
      }
      break;
    case 6:
    case 7:
      if (local_148 == 0) {
        uVar38 = *puVar2;
        if (((int)uVar38 < 0) && (*puVar2 = uVar38 + 8, uVar38 < 0xfffffff9)) {
          puVar25 = (undefined8 *)(param_4[1] + (long)(int)uVar38);
        }
        else {
          puVar25 = (undefined8 *)*param_4;
          *param_4 = (long)(puVar25 + 1);
        }
        pbVar19 = (byte *)*puVar25;
      }
      else {
        iVar37 = local_178[1];
        if (iVar37 < *local_178) {
          local_178[1] = iVar37 + 1;
          lVar27 = *(long *)(*(long *)(local_178 + 2) + (long)iVar37 * 8);
          pbVar19 = (byte *)0x0;
          if (lVar27 != 0) {
            if ((((*(ushort *)(lVar27 + 8) ^ 0xffff) & 0x202) == 0) &&
               (*(char *)(lVar27 + 10) == '\x01')) {
              pbVar19 = *(byte **)(lVar27 + 0x10);
            }
            else if ((*(ushort *)(lVar27 + 8) & 1) == 0) {
              pbVar19 = (byte *)FUN_00fdc388(lVar27,1);
            }
            else {
              pbVar19 = (byte *)0x0;
            }
          }
        }
        else {
          pbVar19 = (byte *)0x0;
        }
      }
      pbVar46 = (byte *)&DAT_002bc31a;
      if (pbVar19 != (byte *)0x0) {
        pbVar46 = pbVar19;
      }
      local_100 = (byte *)0x0;
      if (!(bool)(local_148 != 0 | bVar23 | pbVar19 == (byte *)0x0)) {
        local_100 = pbVar19;
      }
      if (-1 < iVar18) {
        if (iVar18 == 0) {
          uVar48 = 0;
        }
        else {
          uVar48 = 0;
          do {
            if (pbVar46[uVar48] == 0) goto LAB_00fb13e0;
            uVar48 = uVar48 + 1;
          } while (((ulong)dVar44 & 0xffffffff) != uVar48);
          uVar48 = (ulong)dVar44 & 0xffffffff;
        }
        goto LAB_00fb13e0;
      }
      lVar27 = 0;
      do {
        pbVar19 = pbVar46 + lVar27;
        lVar27 = lVar27 + 1;
      } while (*pbVar19 != 0);
LAB_00fb21c0:
      uVar38 = (int)lVar27 - 1U & 0x3fffffff;
      break;
    case 8:
      local_100 = (byte *)0x0;
      pbVar46 = local_c8;
      local_c8[0] = 0x25;
      uVar38 = 1;
      break;
    case 9:
      if (local_148 == 0) {
        uVar38 = *puVar2;
        if (((int)uVar38 < 0) && (*puVar2 = uVar38 + 8, uVar38 < 0xfffffff9)) {
          puVar31 = (undefined4 *)(param_4[1] + (long)(int)uVar38);
        }
        else {
          puVar31 = (undefined4 *)*param_4;
          *param_4 = (long)(puVar31 + 2);
        }
        bVar23 = (byte)*puVar31;
      }
      else {
        iVar37 = local_178[1];
        if (iVar37 < *local_178) {
          local_178[1] = iVar37 + 1;
          lVar27 = *(long *)(*(long *)(local_178 + 2) + (long)iVar37 * 8);
          if (lVar27 != 0) {
            if ((((*(ushort *)(lVar27 + 8) ^ 0xffff) & 0x202) == 0) &&
               (*(char *)(lVar27 + 10) == '\x01')) {
              pbVar46 = *(byte **)(lVar27 + 0x10);
              if (pbVar46 == (byte *)0x0) goto LAB_00fb1ea8;
            }
            else if (((*(ushort *)(lVar27 + 8) & 1) != 0) ||
                    (pbVar46 = (byte *)FUN_00fdc388(lVar27,1), pbVar46 == (byte *)0x0)) {
LAB_00fb1ea8:
              bVar23 = 0;
              goto LAB_00fb17dc;
            }
            bVar23 = *pbVar46;
            goto LAB_00fb17dc;
          }
        }
        bVar23 = 0;
      }
LAB_00fb17dc:
      iVar37 = iVar18 + -1;
      if (iVar37 != 0 && 0 < iVar18) {
        uVar17 = uVar17 - iVar37;
        if ((1 < (int)uVar17) && (!bVar8)) {
          uVar17 = uVar17 - 1;
          if (((long)((long)*(int *)(param_1 + 0x18) + (ulong)uVar17) <
               (long)*(int *)(param_1 + 0x1c)) || (uVar17 = FUN_00fc758c(param_1), 0 < (int)uVar17))
          {
            uVar17 = uVar17 + 1;
            do {
              iVar18 = *(int *)(param_1 + 0x18);
              uVar17 = uVar17 - 1;
              *(int *)(param_1 + 0x18) = iVar18 + 1;
              *(undefined1 *)(*(long *)(param_1 + 0x10) + (long)iVar18) = 0x20;
            } while (1 < uVar17);
          }
          uVar17 = 0;
        }
        if (((long)*(int *)(param_1 + 0x18) + (long)iVar37 < (long)*(int *)(param_1 + 0x1c)) ||
           (iVar37 = FUN_00fc758c(param_1,iVar37), 0 < iVar37)) {
          uVar38 = iVar37 + 1;
          do {
            iVar18 = *(int *)(param_1 + 0x18);
            uVar38 = uVar38 - 1;
            *(int *)(param_1 + 0x18) = iVar18 + 1;
            *(byte *)(*(long *)(param_1 + 0x10) + (long)iVar18) = bVar23;
          } while (1 < uVar38);
        }
      }
      pbVar46 = local_c8;
      local_100 = (byte *)0x0;
      uVar38 = 1;
      local_c8[0] = bVar23;
      break;
    case 10:
    case 0xb:
    case 0xf:
      if (local_148 == 0) {
        uVar38 = *puVar2;
        if (((int)uVar38 < 0) && (*puVar2 = uVar38 + 8, uVar38 < 0xfffffff9)) {
          puVar25 = (undefined8 *)(param_4[1] + (long)(int)uVar38);
        }
        else {
          puVar25 = (undefined8 *)*param_4;
          *param_4 = (long)(puVar25 + 1);
        }
        pbVar46 = (byte *)*puVar25;
      }
      else {
        iVar37 = local_178[1];
        if (iVar37 < *local_178) {
          local_178[1] = iVar37 + 1;
          lVar27 = *(long *)(*(long *)(local_178 + 2) + (long)iVar37 * 8);
          pbVar46 = (byte *)0x0;
          if (lVar27 != 0) {
            if ((((*(ushort *)(lVar27 + 8) ^ 0xffff) & 0x202) == 0) &&
               (*(char *)(lVar27 + 10) == '\x01')) {
              pbVar46 = *(byte **)(lVar27 + 0x10);
            }
            else if ((*(ushort *)(lVar27 + 8) & 1) == 0) {
              pbVar46 = (byte *)FUN_00fdc388(lVar27,1);
            }
            else {
              pbVar46 = (byte *)0x0;
            }
          }
        }
        else {
          pbVar46 = (byte *)0x0;
        }
      }
      pcVar21 = &DAT_00285d1b;
      if (!bVar10) {
        pcVar21 = "(NULL)";
      }
      if (pbVar46 != (byte *)0x0) {
        pcVar21 = (char *)pbVar46;
      }
      if (iVar18 == 0) {
        uVar35 = 0;
        iVar37 = 0;
      }
      else {
        uVar35 = 0;
        iVar37 = 0;
        do {
          pbVar19 = (byte *)(pcVar21 + uVar35);
          if (*pbVar19 == 0) goto LAB_00fb1328;
          uVar35 = uVar35 + 1;
          if (*pbVar19 == bVar50) {
            iVar37 = iVar37 + 1;
          }
        } while (iVar18 != (int)uVar35);
        uVar35 = (ulong)dVar44 & 0xffffffff;
      }
LAB_00fb1328:
      bVar10 = (bool)(bVar10 & pbVar46 != (byte *)0x0);
      iVar18 = 3;
      if (!bVar10) {
        iVar18 = 1;
      }
      iVar47 = (int)uVar35;
      if ((uint)(iVar47 + iVar18 + iVar37) < 0x47) {
        local_100 = (byte *)0x0;
        pbVar46 = local_c8;
        if (bVar10) goto LAB_00fb1360;
LAB_00fb13b8:
        uVar33 = 0;
        if (iVar47 == 0) goto LAB_00fb13c0;
LAB_00fb136c:
        uVar35 = uVar35 & 0xffffffff;
        do {
          bVar23 = *pcVar21;
          iVar18 = (int)uVar33;
          uVar48 = (long)iVar18 + 1;
          pbVar46[iVar18] = bVar23;
          if (bVar23 == bVar50) {
            pbVar46[uVar48] = bVar50;
            uVar48 = (ulong)(iVar18 + 2);
          }
          pcVar21 = pcVar21 + 1;
          uVar35 = uVar35 - 1;
          uVar33 = uVar48 & 0xffffffff;
        } while (uVar35 != 0);
      }
      else {
        local_100 = (byte *)FUN_00fafe64();
        if (local_100 == (byte *)0x0) goto LAB_00fb288c;
        pbVar46 = local_100;
        if (!bVar10) goto LAB_00fb13b8;
LAB_00fb1360:
        uVar33 = 1;
        *pbVar46 = bVar50;
        if (iVar47 != 0) goto LAB_00fb136c;
LAB_00fb13c0:
        uVar48 = uVar33;
      }
      if (bVar10) {
        pbVar46[(int)uVar48] = bVar50;
        uVar48 = (ulong)((int)uVar48 + 1);
      }
      pbVar46[(int)uVar48] = 0;
LAB_00fb13e0:
      uVar38 = (uint)uVar48;
      break;
    case 0xc:
      uVar38 = *puVar2;
      if (((int)uVar38 < 0) && (*puVar2 = uVar38 + 8, uVar38 < 0xfffffff9)) {
        puVar25 = (undefined8 *)(param_4[1] + (long)(int)uVar38);
      }
      else {
        puVar25 = (undefined8 *)*param_4;
        *param_4 = (long)(puVar25 + 1);
      }
      puVar25 = (undefined8 *)*puVar25;
      if (puVar25 != (undefined8 *)0x0) {
        iVar18 = *(int *)(puVar25 + 1);
        if (iVar18 != 0) {
          iVar47 = *(int *)(param_1 + 0x18);
          pvVar20 = (void *)*puVar25;
          iVar37 = iVar47 + iVar18;
          if (iVar37 < *(int *)(param_1 + 0x1c)) {
            *(int *)(param_1 + 0x18) = iVar37;
            memcpy((void *)(*(long *)(param_1 + 0x10) + (long)iVar47),pvVar20,(long)iVar18);
            goto LAB_00fb1db8;
          }
          goto LAB_00fb1db4;
        }
      }
      goto LAB_00fb1db8;
    case 0xd:
      uVar38 = *puVar2;
      if ((int)uVar38 < 0) {
        lVar27 = (long)(int)uVar38 + 8;
        uVar17 = (uint)lVar27;
        *puVar2 = uVar17;
        if (0xfffffff8 < uVar38) goto LAB_00fb143c;
        lVar39 = *(long *)(param_4[1] + (long)(int)uVar38);
        if ((uVar38 == 0xfffffff8) || (*puVar2 = uVar38 + 0x10, 0xfffffff8 < uVar17))
        goto LAB_00fb1454;
        piVar32 = (int *)(param_4[1] + lVar27);
      }
      else {
LAB_00fb143c:
        plVar30 = (long *)*param_4;
        *param_4 = (long)(plVar30 + 1);
        lVar39 = *plVar30;
LAB_00fb1454:
        piVar32 = (int *)*param_4;
        *param_4 = (long)(piVar32 + 2);
      }
      iVar18 = *piVar32;
      pvVar20 = *(void **)(lVar39 + (long)iVar18 * 0x70 + 0x10);
      if (pvVar20 != (void *)0x0) {
        lVar27 = 0;
        do {
          pcVar21 = (char *)((long)pvVar20 + lVar27);
          lVar27 = lVar27 + 1;
        } while (*pcVar21 != '\0');
        iVar47 = *(int *)(param_1 + 0x18);
        uVar38 = (int)lVar27 - 1U & 0x3fffffff;
        iVar37 = iVar47 + uVar38;
        if (iVar37 < *(int *)(param_1 + 0x1c)) {
          *(int *)(param_1 + 0x18) = iVar37;
          memcpy((void *)(*(long *)(param_1 + 0x10) + (long)iVar47),pvVar20,(ulong)uVar38);
        }
        else {
          FUN_00fc752c(param_1);
        }
        iVar47 = *(int *)(param_1 + 0x18);
        iVar37 = iVar47 + 1;
        if (iVar37 < *(int *)(param_1 + 0x1c)) {
          *(int *)(param_1 + 0x18) = iVar37;
          *(undefined1 *)(*(long *)(param_1 + 0x10) + (long)iVar47) = 0x2e;
        }
        else {
          FUN_00fc752c(param_1,&DAT_00271aca,1);
        }
      }
      pcVar21 = *(char **)(lVar39 + (long)iVar18 * 0x70 + 0x18);
      if (pcVar21 == (char *)0x0) {
        __n = 0;
      }
      else {
        uVar38 = 0xffffffff;
        pcVar34 = pcVar21;
        do {
          cVar15 = *pcVar34;
          uVar38 = uVar38 + 1;
          pcVar34 = pcVar34 + 1;
        } while (cVar15 != '\0');
        __n = (size_t)(uVar38 & 0x3fffffff);
      }
      iVar37 = *(int *)(param_1 + 0x18);
      iVar18 = iVar37 + (int)__n;
      if (iVar18 < *(int *)(param_1 + 0x1c)) {
        *(int *)(param_1 + 0x18) = iVar18;
        memcpy((void *)(*(long *)(param_1 + 0x10) + (long)iVar37),pcVar21,__n);
      }
      else {
LAB_00fb1db4:
        FUN_00fc752c(param_1);
      }
LAB_00fb1db8:
      local_100 = (byte *)0x0;
      uVar17 = 0;
      uVar38 = 0;
      break;
    case 0xe:
      bVar9 = true;
      bVar7 = true;
switchD_00fb0e80_caseD_1:
      if ((0x3e0ffaU >> lVar39 & 1) == 0) {
        if (local_148 != 0) {
          iVar37 = local_178[1];
          if (*local_178 <= iVar37) {
            dVar44 = 0.0;
            goto joined_r0x00fb2824;
          }
          local_178[1] = iVar37 + 1;
          pdVar28 = *(double **)(*(long *)(local_178 + 2) + (long)iVar37 * 8);
          uVar5 = *(ushort *)(pdVar28 + 1);
          if ((uVar5 >> 2 & 1) != 0) {
            dVar44 = *pdVar28;
            goto joined_r0x00fb1f14;
          }
          if ((uVar5 >> 3 & 1) == 0) {
            if ((uVar5 & 0x12) != 0) {
              local_68 = 0.0;
              FUN_00fdc15c(pdVar28[2],&local_68,*(undefined4 *)((long)pdVar28 + 0xc),
                           *(undefined1 *)((long)pdVar28 + 10));
              dVar44 = local_68;
              goto joined_r0x00fb1f14;
            }
            dVar44 = 0.0;
          }
          else {
            dVar44 = *pdVar28;
            if (dVar44 <= -9.223372036854776e+18) goto LAB_00fb1e34;
            if (dVar44 < 9.223372036854776e+18) {
              dVar44 = (double)(long)dVar44;
              goto joined_r0x00fb1f14;
            }
            dVar44 = NAN;
          }
joined_r0x00fb2824:
          if (bVar14) {
            bVar23 = 0x2b;
          }
          else {
            bVar23 = bVar11 << 5;
          }
          goto LAB_00fb1bb8;
        }
        if (bVar7) {
          uVar38 = *puVar2;
          if (((int)uVar38 < 0) && (*puVar2 = uVar38 + 8, uVar38 < 0xfffffff9)) {
            dVar44 = *(double *)(param_4[1] + (long)(int)uVar38);
          }
          else {
LAB_00fb1b44:
            pdVar28 = (double *)*param_4;
            *param_4 = (long)(pdVar28 + 1);
            dVar44 = *pdVar28;
          }
        }
        else {
          uVar38 = *puVar2;
          if (bVar9) {
            if ((-1 < (int)uVar38) || (*puVar2 = uVar38 + 8, 0xfffffff8 < uVar38))
            goto LAB_00fb1b44;
            dVar44 = *(double *)(param_4[1] + (long)(int)uVar38);
          }
          else {
            if (((int)uVar38 < 0) && (*puVar2 = uVar38 + 8, uVar38 < 0xfffffff9)) {
              piVar32 = (int *)(param_4[1] + (long)(int)uVar38);
            }
            else {
              piVar32 = (int *)*param_4;
              *param_4 = (long)(piVar32 + 2);
            }
            dVar44 = (double)(long)*piVar32;
          }
        }
joined_r0x00fb1f14:
        if (-1 < (long)dVar44) goto joined_r0x00fb2824;
        if (dVar44 == -0.0) {
LAB_00fb1e34:
          bVar23 = 0x2d;
LAB_00fb1f3c:
          dVar44 = -0.0;
        }
        else {
          dVar44 = (double)-(long)dVar44;
          bVar23 = 0x2d;
        }
      }
      else {
        if (local_148 == 0) {
          if (bVar7) {
            uVar38 = *puVar2;
            if (((int)uVar38 < 0) && (*puVar2 = uVar38 + 8, uVar38 < 0xfffffff9)) {
              pdVar28 = (double *)(param_4[1] + (long)(int)uVar38);
            }
            else {
LAB_00fb1ba0:
              pdVar28 = (double *)*param_4;
              *param_4 = (long)(pdVar28 + 1);
            }
          }
          else {
            uVar38 = *puVar2;
            if (!bVar9) {
              if (((int)uVar38 < 0) && (*puVar2 = uVar38 + 8, uVar38 < 0xfffffff9)) {
                puVar29 = (uint *)(param_4[1] + (long)(int)uVar38);
              }
              else {
                puVar29 = (uint *)*param_4;
                *param_4 = (long)(puVar29 + 2);
              }
              bVar23 = 0;
              dVar44 = (double)(ulong)*puVar29;
              goto LAB_00fb1bb8;
            }
            if ((-1 < (int)uVar38) || (*puVar2 = uVar38 + 8, 0xfffffff8 < uVar38))
            goto LAB_00fb1ba0;
            pdVar28 = (double *)(param_4[1] + (long)(int)uVar38);
          }
          dVar44 = *pdVar28;
          bVar23 = 0;
LAB_00fb1bb8:
          if (dVar44 != 0.0) goto joined_r0x00fb1ab0;
        }
        else {
          iVar37 = local_178[1];
          if (iVar37 < *local_178) {
            local_178[1] = iVar37 + 1;
            pdVar28 = *(double **)(*(long *)(local_178 + 2) + (long)iVar37 * 8);
            uVar5 = *(ushort *)(pdVar28 + 1);
            if ((uVar5 >> 2 & 1) == 0) {
              if ((uVar5 >> 3 & 1) != 0) {
                dVar44 = *pdVar28;
                if (-9.223372036854776e+18 < dVar44) {
                  bVar23 = 0;
                  if (dVar44 < 9.223372036854776e+18) {
                    dVar44 = (double)(long)dVar44;
                    goto LAB_00fb1bb8;
                  }
                  dVar44 = NAN;
                  goto joined_r0x00fb1ab0;
                }
                bVar23 = 0;
                goto LAB_00fb1f3c;
              }
              if ((uVar5 & 0x12) == 0) {
                bVar23 = 0;
                goto LAB_00fb1bbc;
              }
              local_68 = 0.0;
              FUN_00fdc15c(pdVar28[2],&local_68,*(undefined4 *)((long)pdVar28 + 0xc),
                           *(undefined1 *)((long)pdVar28 + 10));
              bVar23 = 0;
              dVar44 = local_68;
            }
            else {
              dVar44 = *pdVar28;
              bVar23 = 0;
            }
            goto LAB_00fb1bb8;
          }
          bVar23 = 0;
        }
LAB_00fb1bbc:
        dVar44 = 0.0;
        bVar13 = false;
      }
joined_r0x00fb1ab0:
      if (bVar12) {
        iVar37 = uVar17 - (bVar23 != 0);
        if (iVar37 <= iVar18) {
          iVar37 = iVar18;
        }
        iVar18 = iVar37;
      }
      if (iVar18 < 0x3c) {
        local_100 = (byte *)0x0;
        pbVar19 = local_c8;
        iVar37 = 0x46;
      }
      else {
        iVar37 = iVar18 + 10;
        pbVar19 = (byte *)FUN_00fafe64(iVar37);
        if (pbVar19 == (byte *)0x0) {
LAB_00fb288c:
          *(undefined4 *)(param_1 + 0x1c) = 0;
          *(undefined1 *)(param_1 + 0x24) = 1;
          return;
        }
        local_100 = pbVar19;
      }
      pbVar49 = pbVar19 + (iVar37 - 1);
      pbVar46 = pbVar49;
      if (bVar22) {
        uVar35 = ((ulong)dVar44 / 10) * -0x3333333333333333 + 0x3333333333333333;
        uVar16 = SUB84(dVar44,0) + (int)((ulong)dVar44 / 10) * -10;
        uVar38 = 0;
        if (0x1999999999999999 < (uVar35 >> 1 | uVar35 << 0x3f) && uVar16 < 4) {
          uVar38 = uVar16;
        }
        bVar50 = "thstndrd"[((ulong)uVar38 * 2 & 0xfffffffe) + 1];
        pbVar46 = pbVar49 + -2;
        *pbVar46 = "thstndrd"[(ulong)uVar38 * 2];
        pbVar49[-1] = bVar50;
      }
      uVar16 = ((iVar18 + (int)pbVar46) - iVar37) - (int)pbVar19;
      bVar50 = (&UNK_002ff09f)[lVar39 * 6];
      dVar41 = (double)(ulong)(byte)(&UNK_002ff09c)[lVar39 * 6];
      lVar27 = 0;
      uVar38 = uVar16;
      do {
        dVar6 = 0.0;
        if (dVar41 != 0.0) {
          dVar6 = (double)((ulong)dVar44 / (ulong)dVar41);
        }
        uVar38 = uVar38 - 1;
        lVar36 = lVar27 + -1;
        bVar14 = (ulong)dVar41 <= (ulong)dVar44;
        pbVar46[lVar27 + -1] =
             "0123456789ABCDEF0123456789abcdef"
             [((long)dVar44 - (long)dVar6 * (long)dVar41) + (ulong)bVar50];
        lVar27 = lVar36;
        dVar44 = dVar6;
      } while (bVar14);
      if ((((iVar18 + (int)pbVar46) - iVar37) - (int)pbVar19) + (int)lVar36 + 1 < 1) {
        pbVar46 = pbVar46 + lVar36;
      }
      else {
        pbVar46 = pbVar46 + (lVar36 - (ulong)uVar38) + -1;
        memset(pbVar46,0x30,(ulong)(uVar16 + (int)lVar36) + 1);
      }
      if (bVar23 != 0) {
        pbVar46 = pbVar46 + -1;
        *pbVar46 = bVar23;
      }
      if ((bVar13) && ((0x77f2ffU >> lVar39 & 1) == 0)) {
        bVar23 = (&DAT_002ff125)[(byte)(&UNK_002ff0a0)[lVar39 * 6]];
        pbVar19 = &DAT_002ff126 + (byte)(&UNK_002ff0a0)[lVar39 * 6];
        do {
          pbVar46 = pbVar46 + -1;
          *pbVar46 = bVar23;
          bVar23 = *pbVar19;
          pbVar19 = pbVar19 + 1;
        } while (bVar23 != 0);
      }
      uVar38 = (int)pbVar49 - (int)pbVar46;
    }
    uVar17 = uVar17 - uVar38;
    if (((0 < (int)uVar17) && (!bVar8)) &&
       ((uVar16 = uVar17,
        (long)((long)*(int *)(param_1 + 0x18) + (ulong)uVar17) < (long)*(int *)(param_1 + 0x1c) ||
        (uVar16 = FUN_00fc758c(param_1,uVar17), 0 < (int)uVar16)))) {
      uVar16 = uVar16 + 1;
      do {
        iVar18 = *(int *)(param_1 + 0x18);
        uVar16 = uVar16 - 1;
        *(int *)(param_1 + 0x18) = iVar18 + 1;
        *(undefined1 *)(*(long *)(param_1 + 0x10) + (long)iVar18) = 0x20;
      } while (1 < uVar16);
    }
    iVar37 = *(int *)(param_1 + 0x18);
    iVar18 = iVar37 + uVar38;
    if (iVar18 < *(int *)(param_1 + 0x1c)) {
      *(int *)(param_1 + 0x18) = iVar18;
      memcpy((void *)(*(long *)(param_1 + 0x10) + (long)iVar37),pbVar46,(long)(int)uVar38);
    }
    else {
      FUN_00fc752c(param_1,pbVar46,uVar38);
    }
    if (((0 < (int)uVar17) && (bVar8)) &&
       (((long)((long)*(int *)(param_1 + 0x18) + (ulong)uVar17) < (long)*(int *)(param_1 + 0x1c) ||
        (uVar17 = FUN_00fc758c(param_1,uVar17), 0 < (int)uVar17)))) {
      uVar17 = uVar17 + 1;
      do {
        iVar18 = *(int *)(param_1 + 0x18);
        uVar17 = uVar17 - 1;
        *(int *)(param_1 + 0x18) = iVar18 + 1;
        *(undefined1 *)(*(long *)(param_1 + 0x10) + (long)iVar18) = 0x20;
      } while (1 < uVar17);
    }
    if (local_100 != (byte *)0x0) {
      if (DAT_0141bbd8 == 0) {
        pcVar26 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != (byte *)0x0) {
          (*DAT_0141bc60)();
        }
        iVar18 = (*DAT_0141bc18)(local_100);
        DAT_0146b520 = DAT_0146b520 - iVar18;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(local_100);
        if (DAT_0146b5c8 == (byte *)0x0) goto LAB_00fb068c;
        local_100 = DAT_0146b5c8;
        pcVar26 = DAT_0141bc70;
      }
      (*pcVar26)(local_100);
    }
LAB_00fb068c:
    param_3 = param_3 + 1;
  } while( true );
}

