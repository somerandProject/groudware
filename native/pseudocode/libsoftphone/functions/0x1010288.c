// rea decompile_all
// name: FUN_01010288
// address: 0x1010288
// body: available
// range: 0x1010288-0x10107f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01010288(double param_1,byte *param_2,uint param_3,uint param_4,long *param_5)

{
  uint uVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  double *pdVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  char *pcVar12;
  double dVar13;
  undefined4 *puVar14;
  byte bVar15;
  long lVar16;
  double dVar17;
  double *local_68;
  
  local_68 = (double *)0x0;
  if (param_2 == (byte *)0x0) {
    *param_5 = 0;
    return 0;
  }
  for (; bVar15 = *param_2, bVar15 == 0x9e; param_2 = *(byte **)(param_2 + 0x10)) {
  }
  if (bVar15 == 0x9f) {
    bVar15 = param_2[0x36];
  }
  if (bVar15 == 0x9d) {
    param_2 = *(byte **)(param_2 + 0x10);
    bVar15 = *param_2;
    if ((bVar15 & 0xfe) == 0x84) {
      lVar16 = -1;
      puVar14 = (undefined4 *)&DAT_00281d28;
      goto LAB_01010464;
    }
    iVar6 = FUN_01010288(param_1,param_2,param_3,param_4,&local_68);
    pdVar7 = local_68;
    uVar5 = 0;
    if ((iVar6 != 0) || (local_68 == (double *)0x0)) goto switchD_0101048c_caseD_62;
    FUN_00fe98a0(local_68);
    if ((*(ushort *)(pdVar7 + 1) >> 3 & 1) == 0) {
      if (*pdVar7 == -0.0) {
        *pdVar7 = 9.223372036854776e+18;
        *(ushort *)(pdVar7 + 1) = *(ushort *)(pdVar7 + 1) & 0xbe00 | 8;
      }
      else {
        *pdVar7 = (double)-(long)*pdVar7;
      }
    }
    else {
      *pdVar7 = -*pdVar7;
    }
    FUN_00fe3fb4(pdVar7,param_4,param_3);
  }
  else {
    if (bVar15 == 0x26) {
      pbVar11 = *(byte **)(param_2 + 8);
      if ((pbVar11 == (byte *)0x0) || (bVar15 = *pbVar11, bVar15 == 0)) {
        iVar6 = 0x43;
      }
      else {
        uVar10 = 0;
        iVar6 = 0x43;
        do {
          pbVar11 = pbVar11 + 1;
          uVar1 = uVar10 << 8;
          uVar10 = (byte)(&DAT_002fed8a)[bVar15] | uVar1;
          iVar9 = 0x42;
          if ((int)uVar10 < 0x636c6f62) {
            if (uVar10 != 0x626c6f62) {
              if (uVar10 != 0x63686172) goto LAB_010103ac;
              goto LAB_01010370;
            }
            iVar4 = 0x41;
            if ((iVar6 != 0x43) && (iVar9 = iVar6, iVar6 != 0x45)) goto LAB_01010370;
          }
          else {
            if (uVar10 != 0x636c6f62 && uVar10 != 0x74657874) {
LAB_010103ac:
              if ((((uVar10 == 0x7265616c) && (iVar6 == 0x43)) ||
                  ((uVar10 == 0x666c6f61 && (iVar6 == 0x43)))) ||
                 ((uVar10 == 0x646f7562 && (iVar6 == 0x43)))) {
                iVar9 = 0x45;
              }
              else {
                iVar9 = iVar6;
                if (((uint)(byte)(&DAT_002fed8a)[bVar15] | uVar1 & 0xffff00) == 0x696e74) {
                  iVar6 = 0x44;
                  break;
                }
              }
            }
LAB_01010370:
            iVar4 = iVar9;
          }
          iVar6 = iVar4;
          bVar15 = *pbVar11;
        } while (bVar15 != 0);
      }
      uVar5 = FUN_01010288(param_1,*(undefined8 *)(param_2 + 0x10),param_3,iVar6,param_5);
      if (*param_5 == 0) {
        return uVar5;
      }
      FUN_00fe4114(*param_5,iVar6,1);
      FUN_00fe3fb4(*param_5,param_4,1);
      return uVar5;
    }
    lVar16 = 1;
    puVar14 = &DAT_002bc31a;
LAB_01010464:
    uVar5 = 0;
    pdVar7 = (double *)0x0;
    switch(bVar15) {
    case 0x61:
    case 0x84:
    case 0x85:
      pdVar7 = (double *)FUN_00fb9b4c(param_1,0x38);
      if (pdVar7 == (double *)0x0) goto LAB_01010650;
      pdVar7[5] = param_1;
      *(undefined2 *)(pdVar7 + 1) = 1;
      if ((param_2[5] >> 2 & 1) == 0) {
        lVar16 = FUN_00fbcaf4(param_1,&DAT_002c1811,puVar14,*(undefined8 *)(param_2 + 8));
        if (lVar16 == 0) {
          dVar17 = pdVar7[1];
          *(undefined1 *)((long)param_1 + 0x51) = 1;
          if ((((ulong)dVar17 & 0x2460) != 0) || (*(int *)(pdVar7 + 4) != 0)) {
            FUN_00fdb6ec(pdVar7);
          }
          FUN_00faf0e0(pdVar7[5],pdVar7);
          return 7;
        }
        FUN_00fb8048(pdVar7,lVar16,0xffffffff,1,&LAB_00faeadc);
      }
      else {
        iVar6 = *(int *)(param_2 + 8);
        *(undefined2 *)(pdVar7 + 1) = 4;
        *pdVar7 = (double)(lVar16 * iVar6);
      }
      if (((param_4 & 0xff) == 0x41) && ((bVar15 & 0xfe) == 0x84)) {
        uVar3 = *(ushort *)(pdVar7 + 1);
        if ((uVar3 >> 2 & 1) == 0) {
          if ((uVar3 >> 3 & 1) == 0) {
            if ((uVar3 >> 1 & 1) != 0) {
              FUN_00fbbb6c(pdVar7,1);
            }
          }
          else {
            dVar17 = *pdVar7;
            if ((((-9.223372036854776e+18 < dVar17) && (dVar17 < 9.223372036854776e+18)) &&
                (dVar13 = (double)(long)dVar17,
                (long)dVar13 + 0x7fffffffffffffffU < 0xfffffffffffffffd || dVar13 == NAN)) &&
               (dVar17 == (double)(long)dVar17)) {
              *pdVar7 = dVar13;
              *(ushort *)(pdVar7 + 1) = uVar3 & 0xbe00 | 4;
            }
          }
        }
      }
      else {
        FUN_00fe3fb4(pdVar7,param_4,1);
      }
      uVar3 = *(ushort *)(pdVar7 + 1);
      uVar10 = (uint)uVar3;
      if ((uVar3 & 0xc) != 0) {
        uVar10 = uVar3 & 0xfffffffd;
        *(short *)(pdVar7 + 1) = (short)uVar10;
      }
      uVar5 = 0;
      if (((param_3 & 0xff) == 1) || ((uVar10 >> 1 & 1) == 0)) goto switchD_0101048c_caseD_62;
      if ((uint)*(byte *)((long)pdVar7 + 10) != (param_3 & 0xff)) {
        uVar5 = FUN_00fdc780(pdVar7,param_3);
        goto switchD_0101048c_caseD_62;
      }
      break;
    default:
      goto switchD_0101048c_caseD_62;
    case 0x65:
      lVar16 = FUN_00fb9b4c(param_1,0x38);
      if (lVar16 != 0) {
        *(double *)(lVar16 + 0x28) = param_1;
        *(undefined2 *)(lVar16 + 8) = 1;
        *param_5 = lVar16;
        return 0;
      }
LAB_01010650:
      *(undefined1 *)((long)param_1 + 0x51) = 1;
      return 7;
    case 0x86:
      pdVar7 = (double *)FUN_00fb9b4c(param_1,0x38);
      if (pdVar7 == (double *)0x0) goto LAB_01010650;
      pdVar7[5] = param_1;
      *(undefined2 *)(pdVar7 + 1) = 1;
      uVar10 = 0xffffffff;
      pcVar12 = (char *)(*(long *)(param_2 + 8) + 2);
      do {
        cVar2 = *pcVar12;
        uVar10 = uVar10 + 1;
        pcVar12 = pcVar12 + 1;
      } while (cVar2 != '\0');
      uVar1 = (uVar10 & 0x3fffffff) - 1;
      local_68 = pdVar7;
      uVar8 = FUN_0100ce0c(param_1,(char *)(*(long *)(param_2 + 8) + 2),uVar1);
      uVar10 = uVar10 & 0x3fffffff;
      if (-1 < (int)uVar1) {
        uVar10 = uVar1;
      }
      FUN_00fb8048(pdVar7,uVar8,(int)uVar10 >> 1,0,&LAB_00faeadc);
    }
  }
  uVar5 = 0;
switchD_0101048c_caseD_62:
  *param_5 = (long)pdVar7;
  return uVar5;
}

