// rea decompile_all
// name: FUN_00f9f6f8
// address: 0xf9f6f8
// body: available
// range: 0xf9f6f8-0xfa0133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00f9f6f8(undefined8 *param_1,byte *param_2,byte *param_3)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  byte bVar15;
  byte *pbVar16;
  long lVar17;
  byte *local_68;
  
  iVar6 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar6 + -1;
  if (iVar6 == 0) {
    FUN_00f8946c(param_1[3],"pattern too complex");
  }
LAB_00f9f74c:
  pbVar10 = param_3;
LAB_00f9f764:
  pbVar8 = (byte *)param_1[2];
  if (pbVar10 == pbVar8) {
    pbVar8 = param_2;
    goto LAB_00fa0108;
  }
  switch(*pbVar10) {
  case 0x24:
    param_3 = pbVar10 + 1;
    if (param_3 == pbVar8) {
      if (param_2 != (byte *)param_1[1]) {
        param_2 = (byte *)0x0;
      }
      pbVar8 = param_2;
      goto LAB_00fa0108;
    }
    break;
  case 0x25:
    bVar15 = pbVar10[1];
    if (bVar15 == 0x66) {
      if (pbVar10[2] == 0x5b) {
LAB_00f9f9ec:
        pbVar12 = pbVar10 + 4;
        if (pbVar10[3] != 0x5e) {
          pbVar12 = pbVar10 + 3;
        }
        do {
          if (pbVar12 == (byte *)param_1[2]) {
            FUN_00f8946c(param_1[3],"malformed pattern (missing \']\')");
          }
          pbVar9 = pbVar12 + 1;
          pbVar8 = pbVar9;
          if ((*pbVar12 == 0x25) && (pbVar8 = pbVar12 + 2, (byte *)param_1[2] <= pbVar9)) {
            pbVar8 = pbVar9;
          }
          pbVar12 = pbVar8;
        } while (*pbVar8 != 0x5d);
        pbVar8 = pbVar8 + 1;
      }
      else {
        FUN_00f8946c(param_1[3],"missing \'[\' after \'%%f\' in pattern");
        pbVar8 = pbVar10 + 3;
        if (pbVar10[2] == 0x5b) goto LAB_00f9f9ec;
        if (pbVar10[2] == 0x25) {
          if (pbVar8 == (byte *)param_1[2]) {
            FUN_00f8946c(param_1[3],"malformed pattern (ends with \'%%\')");
          }
          pbVar8 = pbVar10 + 4;
        }
      }
      if (param_2 == (byte *)*param_1) {
        bVar15 = 0;
      }
      else {
        bVar15 = param_2[-1];
      }
      pbVar9 = pbVar8 + -1;
      bVar4 = pbVar10[3] != 0x5e;
      pbVar12 = pbVar10 + 3;
      if (bVar4) {
        pbVar12 = pbVar10 + 2;
      }
      pbVar16 = pbVar12 + 1;
      if (pbVar16 < pbVar9) {
        pbVar10 = pbVar16;
        pbVar11 = pbVar12;
        do {
          pbVar13 = pbVar11 + 2;
          bVar2 = pbVar11[1];
          if (bVar2 == 0x25) {
            iVar6 = FUN_00fa0134(bVar15);
            if (iVar6 != 0) {
LAB_00f9fb78:
              if (!bVar4) goto LAB_00f9fb80;
              goto LAB_00fa0104;
            }
          }
          else if ((*pbVar13 == 0x2d) && (pbVar13 = pbVar11 + 3, pbVar13 < pbVar9)) {
            if (bVar15 < bVar2) {
            }
            else if (bVar15 <= *pbVar13) goto LAB_00f9fb78;
          }
          else {
            pbVar13 = pbVar10;
            if (bVar2 == bVar15) goto LAB_00f9fb78;
          }
          pbVar10 = pbVar13 + 1;
          pbVar11 = pbVar13;
        } while (pbVar10 < pbVar9);
      }
      if (bVar4) goto LAB_00f9fb80;
      goto LAB_00fa0104;
    }
    if (9 < bVar15 - 0x30) {
      if (bVar15 != 0x62) {
        if (pbVar10 + 1 == pbVar8) {
          FUN_00f8946c(param_1[3],"malformed pattern (ends with \'%%\')");
        }
        param_3 = pbVar10 + 2;
        break;
      }
      if (pbVar8 + -1 <= pbVar10 + 2) {
        FUN_00f8946c(param_1[3],"malformed pattern (missing arguments to \'%%b\')");
      }
      if (*param_2 != pbVar10[2]) goto LAB_00fa0104;
      pbVar12 = param_2 + 1;
      if ((byte *)param_1[1] <= pbVar12) goto LAB_00fa0104;
      iVar6 = 1;
      goto LAB_00f9fd34;
    }
    lVar17 = (ulong)bVar15 - 0x31;
    if ((((int)lVar17 < 0) || ((int)(uint)*(byte *)((long)param_1 + 0x24) <= (int)lVar17)) ||
       (uVar14 = param_1[lVar17 * 2 + 6], uVar14 == 0xffffffffffffffff)) {
      iVar6 = FUN_00f8946c(param_1[3],"invalid capture index %%%d");
      uVar14 = param_1[(long)iVar6 * 2 + 6];
      lVar17 = (long)iVar6;
    }
    if ((ulong)(param_1[1] - (long)param_2) < uVar14) goto LAB_00fa0104;
    iVar6 = memcmp((void *)param_1[lVar17 * 2 + 5],param_2,uVar14);
    param_2 = param_2 + uVar14;
    pbVar8 = (byte *)0x0;
    if ((param_2 == (byte *)0x0) || (iVar6 != 0)) goto LAB_00fa0108;
    param_3 = pbVar10 + 2;
    goto LAB_00f9f74c;
  default:
    param_3 = pbVar10 + 1;
    if (*pbVar10 == 0x5b) {
      pbVar12 = pbVar10 + 2;
      if (pbVar10[1] != 0x5e) {
        pbVar12 = param_3;
      }
      pbVar9 = pbVar12;
      if (pbVar12 != pbVar8) goto LAB_00f9f834;
      do {
        FUN_00f8946c(param_1[3],"malformed pattern (missing \']\')");
        pbVar9 = pbVar12;
LAB_00f9f834:
        do {
          pbVar8 = pbVar9 + 1;
          pbVar12 = pbVar8;
          if ((*pbVar9 == 0x25) && (pbVar12 = pbVar9 + 2, (byte *)param_1[2] <= pbVar8)) {
            pbVar12 = pbVar8;
          }
          if (*pbVar12 == 0x5d) {
            param_3 = pbVar12 + 1;
            goto LAB_00f9f86c;
          }
          pbVar9 = pbVar12;
        } while (pbVar12 != (byte *)param_1[2]);
      } while( true );
    }
    break;
  case 0x28:
    if (pbVar10[1] == 0x29) {
      bVar15 = *(byte *)((long)param_1 + 0x24);
      uVar14 = (ulong)bVar15;
      if (0x1f < uVar14) {
        FUN_00f8946c(param_1[3],"too many captures");
      }
      param_1[uVar14 * 2 + 5] = param_2;
      param_1[uVar14 * 2 + 6] = 0xfffffffffffffffe;
      *(byte *)((long)param_1 + 0x24) = bVar15 + 1;
      pbVar8 = (byte *)FUN_00f9f6f8(param_1,param_2,pbVar10 + 2);
    }
    else {
      bVar15 = *(byte *)((long)param_1 + 0x24);
      uVar14 = (ulong)bVar15;
      if (0x1f < uVar14) {
        FUN_00f8946c(param_1[3],"too many captures");
      }
      param_1[uVar14 * 2 + 5] = param_2;
      param_1[uVar14 * 2 + 6] = 0xffffffffffffffff;
      *(byte *)((long)param_1 + 0x24) = bVar15 + 1;
      pbVar8 = (byte *)FUN_00f9f6f8(param_1,param_2,pbVar10 + 1);
    }
    if (pbVar8 == (byte *)0x0) {
      *(char *)((long)param_1 + 0x24) = *(char *)((long)param_1 + 0x24) + -1;
    }
    goto LAB_00fa0108;
  case 0x29:
    lVar17 = (ulong)*(byte *)((long)param_1 + 0x24) * 0x10 + 0x20;
    uVar14 = (ulong)*(byte *)((long)param_1 + 0x24);
    goto LAB_00f9fdc8;
  }
LAB_00f9f86c:
  pbVar12 = pbVar10 + 1;
  pbVar8 = (byte *)param_1[1];
  if (pbVar8 <= param_2) {
    bVar15 = *param_3;
LAB_00f9fa8c:
    pbVar8 = (byte *)0x0;
    if ((0x3f < bVar15) || ((1L << ((ulong)bVar15 & 0x3f) & 0x8000240000000000U) == 0))
    goto LAB_00fa0108;
    pbVar10 = param_3 + 1;
    goto LAB_00f9f764;
  }
  bVar2 = *pbVar10;
  bVar15 = *param_2;
  if (bVar2 == 0x25) {
    uVar5 = FUN_00fa0134(bVar15,*pbVar12);
LAB_00f9fa5c:
    bVar15 = *param_3;
    if (uVar5 == 0) goto LAB_00f9fa8c;
  }
  else {
    if (bVar2 == 0x5b) {
      bVar4 = pbVar10[1] != 0x5e;
      pbVar9 = pbVar12;
      if (bVar4) {
        pbVar9 = pbVar10;
      }
      uVar5 = (uint)bVar4;
      do {
        while( true ) {
          pbVar16 = pbVar9 + 1;
          if (param_3 + -1 <= pbVar16) {
            uVar5 = bVar4 ^ 1;
            goto LAB_00f9fa5c;
          }
          bVar3 = pbVar9[1];
          if (bVar3 == 0x25) break;
          if ((pbVar9[2] == 0x2d) && (pbVar9 = pbVar9 + 3, pbVar9 < param_3 + -1)) {
            if ((bVar3 <= bVar15) && (bVar15 <= *pbVar9)) goto LAB_00f9fa5c;
          }
          else {
            pbVar9 = pbVar16;
            if (bVar3 == bVar15) goto LAB_00f9fa5c;
          }
        }
        iVar6 = FUN_00fa0134(bVar15);
        pbVar9 = pbVar9 + 2;
      } while (iVar6 == 0);
      goto LAB_00f9fa5c;
    }
    if (bVar2 != 0x2e) {
      uVar5 = (uint)(bVar2 == bVar15);
      goto LAB_00f9fa5c;
    }
    bVar15 = *param_3;
  }
  if (bVar15 == 0x3f) {
    pbVar8 = (byte *)FUN_00f9f6f8(param_1,param_2 + 1,param_3 + 1);
    pbVar10 = param_3 + 1;
    if (pbVar8 != (byte *)0x0) goto LAB_00fa0108;
    goto LAB_00f9f764;
  }
  if (bVar15 != 0x2a) {
    if (bVar15 != 0x2b) {
      if (bVar15 == 0x2d) {
        local_68 = param_2;
        goto LAB_00fa0004;
      }
      param_2 = param_2 + 1;
      goto LAB_00f9f74c;
    }
    param_2 = param_2 + 1;
  }
  lVar17 = 0;
  if (pbVar8 <= param_2) goto LAB_00f9ffb4;
  pbVar9 = param_2;
  goto LAB_00f9fec8;
  while( true ) {
    plVar1 = (long *)((long)param_1 + lVar17);
    lVar17 = lVar17 + -0x10;
    uVar14 = uVar7;
    if (*plVar1 == -1) break;
LAB_00f9fdc8:
    uVar7 = uVar14 - 1;
    if ((long)uVar14 < 1) {
      uVar7 = FUN_00f8946c(param_1[3],"invalid pattern capture");
      break;
    }
  }
  param_1[(long)(int)uVar7 * 2 + 6] = (long)param_2 - param_1[(long)(int)uVar7 * 2 + 5];
  pbVar8 = (byte *)FUN_00f9f6f8(param_1,param_2,pbVar10 + 1);
  if (pbVar8 == (byte *)0x0) {
    param_1[(long)(int)uVar7 * 2 + 6] = -1;
  }
  goto LAB_00fa0108;
LAB_00f9fb80:
  pbVar10 = pbVar8;
  if (pbVar16 < pbVar9) {
    bVar15 = *param_2;
    do {
      pbVar8 = pbVar12 + 2;
      bVar2 = pbVar12[1];
      if (bVar2 == 0x25) {
        iVar6 = FUN_00fa0134(bVar15);
        if (iVar6 != 0) {
LAB_00f9f75c:
          if (bVar4) goto LAB_00f9f764;
          goto LAB_00fa0104;
        }
      }
      else if ((*pbVar8 == 0x2d) && (pbVar8 = pbVar12 + 3, pbVar8 < pbVar9)) {
        if (bVar15 < bVar2) {
        }
        else if (bVar15 <= *pbVar8) goto LAB_00f9f75c;
      }
      else {
        pbVar8 = pbVar16;
        if (bVar2 == bVar15) goto LAB_00f9f75c;
      }
      pbVar16 = pbVar8 + 1;
      pbVar12 = pbVar8;
    } while (pbVar16 < pbVar9);
  }
  if (bVar4) goto LAB_00fa0104;
  goto LAB_00f9f764;
LAB_00f9fd34:
  if (*pbVar12 == pbVar10[3]) {
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) goto code_r0x00f9fd48;
  }
  else if (*pbVar12 == *param_2) {
    iVar6 = iVar6 + 1;
  }
  pbVar12 = pbVar12 + 1;
  pbVar8 = (byte *)0x0;
  if ((byte *)param_1[1] == pbVar12) goto LAB_00fa0108;
  goto LAB_00f9fd34;
code_r0x00f9fd48:
  param_2 = pbVar12 + 1;
  param_3 = pbVar10 + 4;
  goto LAB_00f9f74c;
LAB_00fa0004:
  do {
    pbVar8 = (byte *)FUN_00f9f6f8(param_1,local_68,param_3 + 1);
    if (pbVar8 != (byte *)0x0) break;
    if ((byte *)param_1[1] <= local_68) goto LAB_00fa0104;
    bVar15 = *pbVar10;
    bVar2 = *local_68;
    if (bVar15 == 0x5b) {
      pbVar8 = pbVar12;
      if (pbVar10[1] != 0x5e) {
        pbVar8 = pbVar10;
      }
      uVar5 = (uint)(pbVar10[1] != 0x5e);
      do {
        while( true ) {
          pbVar9 = pbVar8 + 1;
          if (param_3 + -1 <= pbVar9) {
            uVar5 = uVar5 ^ 1;
            goto LAB_00f9fff0;
          }
          bVar15 = pbVar8[1];
          if (bVar15 == 0x25) break;
          if ((pbVar8[2] == 0x2d) && (pbVar8 = pbVar8 + 3, pbVar8 < param_3 + -1)) {
            if ((bVar15 <= bVar2) && (bVar2 <= *pbVar8)) goto LAB_00f9fff0;
          }
          else {
            pbVar8 = pbVar9;
            if (bVar15 == bVar2) goto LAB_00f9fff0;
          }
        }
        iVar6 = FUN_00fa0134(bVar2);
        pbVar8 = pbVar8 + 2;
      } while (iVar6 == 0);
    }
    else if (bVar15 == 0x2e) {
      uVar5 = 1;
    }
    else if (bVar15 == 0x25) {
      uVar5 = FUN_00fa0134(bVar2,*pbVar12);
    }
    else {
      uVar5 = (uint)(bVar15 == bVar2);
    }
LAB_00f9fff0:
    local_68 = local_68 + 1;
    pbVar8 = (byte *)0x0;
  } while (uVar5 != 0);
  goto LAB_00fa0108;
LAB_00fa0104:
  pbVar8 = (byte *)0x0;
  goto LAB_00fa0108;
LAB_00f9fec8:
  do {
    bVar15 = *pbVar9;
    if (bVar2 == 0x5b) {
      bVar4 = pbVar10[1] != 0x5e;
      pbVar9 = pbVar12;
      if (bVar4) {
        pbVar9 = pbVar10;
      }
      do {
        while( true ) {
          pbVar16 = pbVar9 + 1;
          if (param_3 + -1 <= pbVar16) {
            if (bVar4) goto LAB_00f9ffb4;
            goto LAB_00f9feb4;
          }
          bVar3 = pbVar9[1];
          if (bVar3 == 0x25) break;
          if ((pbVar9[2] == 0x2d) && (pbVar9 = pbVar9 + 3, pbVar9 < param_3 + -1)) {
            if ((bVar3 <= bVar15) && (bVar15 <= *pbVar9)) goto LAB_00f9ff9c;
          }
          else {
            pbVar9 = pbVar16;
            if (bVar3 == bVar15) goto LAB_00f9ff9c;
          }
        }
        iVar6 = FUN_00fa0134(bVar15);
        pbVar9 = pbVar9 + 2;
      } while (iVar6 == 0);
LAB_00f9ff9c:
      if (!bVar4) break;
    }
    else if (bVar2 != 0x2e) {
      if (bVar2 == 0x25) {
        iVar6 = FUN_00fa0134(bVar15,*pbVar12);
        if (iVar6 == 0) break;
      }
      else if (bVar2 != bVar15) break;
    }
LAB_00f9feb4:
    lVar17 = lVar17 + 1;
    pbVar9 = param_2 + lVar17;
  } while (pbVar9 < pbVar8);
LAB_00f9ffb4:
  do {
    if (lVar17 < 0) goto LAB_00fa0104;
    pbVar8 = (byte *)FUN_00f9f6f8(param_1,param_2 + lVar17,param_3 + 1);
    lVar17 = lVar17 + -1;
  } while (pbVar8 == (byte *)0x0);
LAB_00fa0108:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return pbVar8;
}

