// rea decompile_all
// name: FUN_00ff3cd8
// address: 0xff3cd8
// body: available
// range: 0xff3cd8-0xff4407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00ff3cd8(byte *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  ulong uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  byte bVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *pbVar16;
  
  bVar11 = *param_1;
  switch(bVar11) {
  case 9:
  case 10:
  case 0xc:
  case 0xd:
  case 0x20:
    uVar10 = 0;
    do {
      lVar12 = uVar10 + 1;
      uVar10 = uVar10 + 1;
    } while (((&DAT_002feeb6)[param_1[lVar12]] & 1) != 0);
    goto LAB_00ff3d74;
  default:
    goto switchD_00ff3cfc_caseD_b;
  case 0x21:
    if (param_1[1] == 0x3d) {
LAB_00ff4298:
      uVar8 = 0x4e;
    }
    else {
      uVar8 = 0x96;
    }
    goto LAB_00ff43ac;
  case 0x22:
  case 0x27:
  case 0x60:
    bVar1 = param_1[1];
    if (bVar1 == 0) {
      uVar9 = 1;
    }
    else {
      uVar10 = 1;
      do {
        if ((bVar1 == bVar11) && (uVar10 = (long)(int)uVar10 + 1, param_1[uVar10] != bVar11)) {
          if (bVar11 == 0x27) {
            uVar8 = 0x61;
          }
          else {
            uVar8 = 0x1b;
          }
          goto LAB_00ff42b4;
        }
        uVar9 = (long)(int)uVar10 + 1;
        uVar10 = uVar9 & 0xffffffff;
        bVar1 = param_1[uVar9];
      } while (bVar1 != 0);
    }
    uVar10 = uVar9 & 0xffffffff;
    goto LAB_00ff40f4;
  case 0x23:
  case 0x24:
  case 0x3a:
  case 0x40:
    *param_2 = 0x87;
    bVar11 = param_1[1];
    if (bVar11 == 0) {
      uVar10 = 1;
    }
    else {
      iVar7 = 0;
      uVar10 = 1;
      do {
        if (((&DAT_002feeb6)[bVar11] & 0x46) == 0) {
          iVar13 = (int)uVar10;
          if ((bVar11 == 0x28) && (0 < iVar7)) {
            param_1 = param_1 + iVar13;
            uVar9 = (ulong)(iVar13 + 1);
            goto LAB_00ff42d4;
          }
          if ((bVar11 != 0x3a) || (uVar9 = (long)iVar13 + 1, param_1[uVar9] != 0x3a)) break;
        }
        else {
          iVar7 = iVar7 + 1;
          uVar9 = uVar10 & 0xffffffff;
        }
        uVar10 = (long)(int)uVar9 + 1;
        bVar11 = param_1[uVar10];
      } while (bVar11 != 0);
      if (iVar7 != 0) {
        return uVar10 & 0xffffffff;
      }
    }
    uVar10 = uVar10 & 0xffffffff;
LAB_00ff40f4:
    uVar8 = 0x96;
    goto LAB_00ff42b4;
  case 0x25:
    uVar8 = 0x5d;
    break;
  case 0x26:
    uVar8 = 0x55;
    break;
  case 0x28:
    uVar8 = 0x16;
    break;
  case 0x29:
    uVar8 = 0x17;
    break;
  case 0x2a:
    uVar8 = 0x5b;
    break;
  case 0x2b:
    uVar8 = 0x59;
    break;
  case 0x2c:
    uVar8 = 0x1a;
    break;
  case 0x2d:
    if (param_1[1] != 0x2d) {
      uVar8 = 0x5a;
      break;
    }
    for (uVar10 = 2; param_1[uVar10] != 0 && param_1[uVar10] != 10; uVar10 = uVar10 + 1) {
    }
LAB_00ff3d74:
    uVar8 = 0x97;
LAB_00ff42b4:
    *param_2 = uVar8;
    return uVar10 & 0xffffffff;
  case 0x2e:
    if (0xfffffffffffffff4 < (ulong)param_1[1] - 0x3a && (ulong)param_1[1] != 0x2f)
    goto switchD_00ff3cfc_caseD_30;
    uVar8 = 0x7a;
    break;
  case 0x2f:
    if ((param_1[1] == 0x2a) && (param_1[2] != 0)) {
      if ((param_1[2] == 0x2a) && (param_1[3] == 0x2f)) {
        uVar10 = 4;
      }
      else {
        lVar12 = 0;
        bVar11 = param_1[3];
        do {
          if (bVar11 == 0) {
            uVar10 = (ulong)((int)lVar12 + 3);
            goto LAB_00ff4400;
          }
          bVar1 = param_1[lVar12 + 4];
          lVar12 = lVar12 + 1;
          bVar3 = bVar11 != 0x2a;
          bVar11 = bVar1;
        } while ((bVar3) || (bVar1 != 0x2f));
        uVar10 = (ulong)((int)lVar12 + 4);
      }
LAB_00ff4400:
      uVar8 = 0x97;
      goto LAB_00ff42b4;
    }
    uVar8 = 0x5c;
    break;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
switchD_00ff3cfc_caseD_30:
    *param_2 = 0x84;
    bVar11 = *param_1;
    if (((bVar11 == 0x30) && ((param_1[1] | 0x20) == 0x78)) &&
       (((byte)(&DAT_002feeb6)[param_1[2]] >> 3 & 1) != 0)) {
      lVar12 = 3;
      do {
        pbVar15 = param_1 + lVar12;
        lVar12 = lVar12 + 1;
      } while (((byte)(&DAT_002feeb6)[*pbVar15] >> 3 & 1) != 0);
      return (ulong)((int)lVar12 - 1);
    }
    if ((ulong)bVar11 - 0x3a < 0xfffffffffffffff6) {
      uVar10 = 0;
    }
    else {
      uVar10 = 0;
      do {
        bVar11 = param_1[uVar10 + 1];
        uVar10 = uVar10 + 1;
      } while (0xfffffffffffffff4 < (ulong)bVar11 - 0x3a && (ulong)bVar11 != 0x2f);
    }
    if (bVar11 == 0x2e) {
      uVar9 = uVar10 & 0xffffffff;
      do {
        uVar10 = uVar9 + 1;
        lVar12 = uVar9 + 1;
        uVar9 = uVar10;
      } while (0xfffffffffffffff4 < (ulong)param_1[lVar12] - 0x3a && (ulong)param_1[lVar12] != 0x2f)
      ;
      *param_2 = 0x85;
    }
    iVar7 = (int)uVar10;
    uVar9 = (ulong)iVar7;
    uVar14 = (ulong)param_1[uVar9];
    if ((param_1[uVar9] | 0x20) == 0x65) {
      bVar11 = param_1[iVar7 + 1];
      if ((ulong)bVar11 - 0x3a < 0xfffffffffffffff6) {
        if (((bVar11 != 0x2d) && (bVar11 != 0x2b)) ||
           (uVar4 = (ulong)(iVar7 + 2), (ulong)param_1[uVar4] - 0x3a < 0xfffffffffffffff6))
        goto LAB_00ff3f40;
      }
      else {
        uVar4 = (ulong)(iVar7 + 2);
      }
      lVar12 = (uVar4 << 0x20) + -0x100000000;
      do {
        uVar10 = uVar4;
        lVar12 = lVar12 + 0x100000000;
        uVar4 = uVar10 + 1;
      } while (0xfffffffffffffff4 < (ulong)param_1[uVar10] - 0x3a && (ulong)param_1[uVar10] != 0x2f)
      ;
      uVar9 = lVar12 >> 0x20;
      *param_2 = 0x85;
      uVar14 = (ulong)param_1[uVar9];
    }
LAB_00ff3f40:
    if (((&DAT_002feeb6)[uVar14] & 0x46) != 0) {
      do {
        *param_2 = 0x96;
        lVar12 = uVar9 + 1;
        uVar9 = uVar9 + 1;
      } while (((&DAT_002feeb6)[param_1[lVar12]] & 0x46) != 0);
      return uVar9 & 0xffffffff;
    }
LAB_00ff424c:
    return uVar10 & 0xffffffff;
  case 0x3b:
    *param_2 = 1;
    return 1;
  case 0x3c:
    bVar11 = param_1[1];
    if (bVar11 == 0x3c) {
      uVar8 = 0x57;
    }
    else {
      if (bVar11 == 0x3e) goto LAB_00ff4298;
      if (bVar11 != 0x3d) {
        uVar8 = 0x52;
        break;
      }
      uVar8 = 0x51;
    }
    goto LAB_00ff43ac;
  case 0x3d:
    *param_2 = 0x4f;
    uVar8 = 1;
    if (param_1[1] == 0x3d) {
      uVar8 = 2;
    }
    return (ulong)uVar8;
  case 0x3e:
    if (param_1[1] == 0x3e) {
      uVar8 = 0x58;
    }
    else {
      if (param_1[1] != 0x3d) {
        uVar8 = 0x50;
        break;
      }
      uVar8 = 0x53;
    }
LAB_00ff43ac:
    uVar10 = 2;
    goto LAB_00ff43bc;
  case 0x3f:
    uVar10 = 0;
    *param_2 = 0x87;
    do {
      lVar12 = uVar10 + 1;
      uVar10 = uVar10 + 1;
    } while (0xfffffffffffffff5 < (ulong)param_1[lVar12] - 0x3a);
    goto LAB_00ff424c;
  case 0x58:
  case 0x78:
    if (param_1[1] == 0x27) {
      *param_2 = 0x86;
      uVar10 = 2;
      do {
        uVar9 = uVar10;
        uVar10 = uVar9 + 1;
      } while (((byte)(&DAT_002feeb6)[param_1[uVar9]] >> 3 & 1) != 0);
      uVar8 = (uint)uVar9;
      if ((param_1[uVar9] != 0x27) || ((uVar9 & 1) != 0)) {
        pbVar15 = param_1 + (uVar9 & 0xffffffff);
        *param_2 = 0x96;
        bVar11 = *pbVar15;
        while ((bVar11 != 0 && (uVar8 = (uint)uVar9, bVar11 != 0x27))) {
          uVar8 = uVar8 + 1;
          uVar9 = (ulong)uVar8;
          pbVar15 = pbVar15 + 1;
          bVar11 = *pbVar15;
        }
      }
      if (param_1[(int)uVar8] != 0) {
        uVar8 = uVar8 + 1;
      }
      return (ulong)uVar8;
    }
switchD_00ff3cfc_caseD_b:
    if (((&DAT_002feeb6)[bVar11] & 0x46) != 0) {
      uVar10 = 0;
      do {
        uVar9 = uVar10;
        uVar10 = uVar9 + 1;
      } while (((&DAT_002feeb6)[param_1[uVar9 + 1]] & 0x46) != 0);
      uVar8 = (uint)uVar10;
      if ((1 < uVar8) &&
         (bVar11 = "REINDEXEDESCAPEACHECKEYBEFOREIGNOREGEXPLAINSTEADDATABASELECTABLEFTHENDEFERRABLELSEXCEPTRANSACTIONATURALTERAISEXCLUSIVEXISTSAVEPOINTERSECTRIGGEREFERENCESCONSTRAINTOFFSETEMPORARYUNIQUERYWITHOUTERELEASEATTACHAVINGROUPDATEBEGINNERECURSIVEBETWEENOTNULLIKECASCADELETECASECOLLATECREATECURRENT_DATEDETACHIMMEDIATEJOINSERTMATCHPLANALYZEPRAGMABORTVALUESVIRTUALIMITWHENWHERENAMEAFTEREPLACEANDEFAULTAUTOINCREMENTCASTCOLUMNCOMMITCONFLICTCROSSCURRENT_TIMESTAMPRIMARYDEFERREDISTINCTDROPFAILFROMFULLGLOBYIFISNULLORDERESTRICTRIGHTROLLBACKROWUNIONUSINGVACUUMVIEWINITIALLYLiuJ"
                   [(ulong)((uVar8 ^ (uint)(byte)(&DAT_002fed8a)[bVar11] << 2 ^
                            (uint)(byte)(&DAT_002fed8a)[param_1[uVar8 - 1]] * 3) % 0x7f) + 0x229],
         bVar11 != 0)) {
        do {
          uVar14 = (ulong)bVar11;
          if ((byte)(&UNK_002ff4fd)[uVar14] == uVar8) {
            uVar4 = uVar9 + 2 & 0xffffffff;
            pbVar15 = (byte *)(
                              "REINDEXEDESCAPEACHECKEYBEFOREIGNOREGEXPLAINSTEADDATABASELECTABLEFTHENDEFERRABLELSEXCEPTRANSACTIONATURALTERAISEXCLUSIVEXISTSAVEPOINTERSECTRIGGEREFERENCESCONSTRAINTOFFSETEMPORARYUNIQUERYWITHOUTERELEASEATTACHAVINGROUPDATEBEGINNERECURSIVEBETWEENOTNULLIKECASCADELETECASECOLLATECREATECURRENT_DATEDETACHIMMEDIATEJOINSERTMATCHPLANALYZEPRAGMABORTVALUESVIRTUALIMITWHENWHERENAMEAFTEREPLACEANDEFAULTAUTOINCREMENTCASTCOLUMNCOMMITCONFLICTCROSSCURRENT_TIMESTAMPRIMARYDEFERREDISTINCTDROPFAILFROMFULLGLOBYIFISNULLORDERESTRICTRIGHTROLLBACKROWUNIONUSINGVACUUMVIEWINITIALLYLiuJ"
                              + *(ushort *)(&DAT_002ff57a + (uVar14 - 1) * 2));
            pbVar16 = param_1;
            while ((ulong)*pbVar15 != 0) {
              cVar6 = (&DAT_002fed8a)[*pbVar15];
              cVar5 = (&DAT_002fed8a)[*pbVar16];
              if (cVar6 != cVar5) goto LAB_00ff4314;
              pbVar15 = pbVar15 + 1;
              pbVar16 = pbVar16 + 1;
              uVar2 = (int)uVar4 - 1;
              uVar4 = (ulong)uVar2;
              if (uVar2 < 2) goto LAB_00ff4378;
            }
            cVar6 = '\0';
            cVar5 = (&DAT_002fed8a)[*pbVar16];
LAB_00ff4314:
            if (cVar6 == cVar5) {
LAB_00ff4378:
              *param_2 = (uint)(byte)(&UNK_002ff671)[uVar14];
              return uVar10 & 0xffffffff;
            }
          }
          bVar11 = (&UNK_002ff481)[uVar14];
        } while (bVar11 != 0);
      }
LAB_00ff426c:
      uVar8 = 0x1b;
      goto LAB_00ff42b4;
    }
    uVar8 = 0x96;
    break;
  case 0x5b:
    uVar10 = 1;
    do {
      pbVar15 = param_1 + uVar10;
      if (*pbVar15 == 0) {
        uVar8 = 0x96;
        goto LAB_00ff42b4;
      }
      uVar10 = uVar10 + 1;
    } while (*pbVar15 != 0x5d);
    goto LAB_00ff426c;
  case 0x7c:
    if (param_1[1] == 0x7c) {
      uVar8 = 0x5e;
      goto LAB_00ff43ac;
    }
    uVar8 = 0x56;
    break;
  case 0x7e:
    uVar8 = 0x60;
  }
  uVar10 = 1;
LAB_00ff43bc:
  *param_2 = uVar8;
  return uVar10;
  while ((uVar9 = (ulong)((int)uVar10 + 1), ((&DAT_002feeb6)[bVar11] & 1) == 0 && (bVar11 != 0x29)))
  {
LAB_00ff42d4:
    uVar10 = uVar9;
    param_1 = param_1 + 1;
    bVar11 = *param_1;
    if (bVar11 == 0) goto LAB_00ff40f4;
  }
  if (bVar11 == 0x29) {
    return uVar9;
  }
  goto LAB_00ff40f4;
}

