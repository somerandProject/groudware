// rea decompile_all
// name: FUN_00faf2a8
// address: 0xfaf2a8
// body: available
// range: 0xfaf2a8-0xfaf93f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00faf2a8(void)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  code *pcVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  long lVar16;
  
  if (DAT_0141bd44 != 0) {
    return 0;
  }
  if (DAT_0141bc50 == (code *)0x0) {
    bVar4 = DAT_0141bbdc != 0;
    ppuVar1 = &PTR_LAB_013f03a8;
    if (bVar4) {
      ppuVar1 = &PTR_FUN_013f0360;
    }
    ppuVar2 = &PTR_LAB_013f03c0;
    if (bVar4) {
      ppuVar2 = &PTR_FUN_013f0378;
    }
    puRam000000000141bc48 = ppuVar1[1];
    DAT_0141bc40 = (code *)*ppuVar1;
    DAT_0141bc60 = (code *)ppuVar2[1];
    DAT_0141bc58 = (code *)*ppuVar2;
    DAT_0141bc70 = (code *)ppuVar2[3];
    DAT_0141bc68 = ppuVar2[2];
    DAT_0141bc80 = ppuVar2[5];
    _DAT_0141bc78 = ppuVar2[4];
    DAT_0141bc50 = (code *)&LAB_00fc74b0;
    if (bVar4) {
      DAT_0141bc50 = FUN_00fc7308;
    }
  }
  iVar5 = (*DAT_0141bc40)();
  if (iVar5 != 0) {
    return iVar5;
  }
  if (DAT_0141bbdc == 0) {
    lVar6 = 0;
LAB_00faf39c:
    bVar4 = true;
  }
  else {
    lVar6 = (*DAT_0141bc50)(2);
    if (lVar6 == 0) goto LAB_00faf39c;
    (*DAT_0141bc60)(lVar6);
    bVar4 = false;
  }
  DAT_0141bd4c = 1;
  if (DAT_0141bd50 == 0) {
    if (DAT_0141bc00 == 0) {
      FUN_00fc1890(4,&PTR_LAB_013f1848);
    }
    _DAT_0146b5f8 = 0;
    DAT_0146b5e0 = 0;
    DAT_0146b5d8 = 0;
    DAT_0146b5f0 = (undefined8 *)0x0;
    DAT_0146b5e8 = (undefined8 *)0x0;
    DAT_0146b5d0 = 0;
    DAT_0146b5c8 = 0;
    if (DAT_0141bbdc != 0) {
      DAT_0146b5c8 = (*DAT_0141bc50)(3);
    }
    if ((DAT_0141bd18 == (undefined8 *)0x0) || (DAT_0141bd20 < 100)) {
LAB_00faf4e8:
      DAT_0146b5e8 = (undefined8 *)0x0;
      DAT_0141bd18 = (undefined8 *)0x0;
      _DAT_0141bd20 = 0;
    }
    else {
      iVar5 = DAT_0141bd24 - 1;
      if ((int)DAT_0141bd24 < 1) goto LAB_00faf4e8;
      uVar11 = _DAT_0141bd20 & 0xfffffff8;
      DAT_0146b5f0 = DAT_0141bd18;
      _DAT_0141bd20 = CONCAT44(DAT_0141bd24,(int)uVar11);
      _DAT_0146b5f8 = CONCAT44(DAT_0146b5fc,DAT_0141bd24);
      puVar10 = DAT_0141bd18;
      if (1 < DAT_0141bd24) {
        puVar12 = DAT_0141bd18;
        do {
          puVar10 = (undefined8 *)((long)puVar12 + uVar11);
          iVar5 = iVar5 + -1;
          *puVar12 = puVar10;
          puVar12 = puVar10;
        } while (iVar5 != 0);
      }
      DAT_0146b5e8 = puVar10 + 1;
      *puVar10 = 0;
    }
    if (((DAT_0141bd28 == 0) || (DAT_0141bd30 < 0x200)) || (DAT_0141bd34 < 1)) {
      DAT_0141bd28 = 0;
      _DAT_0141bd30 = 0;
    }
    iVar5 = (*DAT_0141bc28)(DAT_0141bc38);
    if (iVar5 == 0) goto LAB_00faf3b8;
    bVar8 = false;
    _DAT_0146b5f8 = 0;
    DAT_0146b5e0 = 0;
    DAT_0146b5d8 = 0;
    DAT_0146b5f0 = (undefined8 *)0x0;
    DAT_0146b5e8 = (undefined8 *)0x0;
    DAT_0146b5d0 = 0;
    DAT_0146b5c8 = 0;
  }
  else {
LAB_00faf3b8:
    DAT_0141bd50 = 1;
    if (DAT_0141bd60 == 0) {
      if (DAT_0141bbdc == 0) {
        DAT_0141bd60 = 0;
      }
      else {
        DAT_0141bd60 = (*DAT_0141bc50)(1);
        if ((DAT_0141bbdc != 0) && (DAT_0141bd60 == 0)) {
          bVar8 = false;
          iVar5 = 7;
          goto LAB_00faf54c;
        }
      }
    }
    iVar5 = 0;
    bVar8 = true;
    DAT_0141bd58 = DAT_0141bd58 + 1;
  }
LAB_00faf54c:
  if (!bVar4) {
    (*DAT_0141bc70)(lVar6);
  }
  if (!bVar8) {
    return iVar5;
  }
  if (DAT_0141bd60 != 0) {
    (*DAT_0141bc60)();
  }
  if (DAT_0141bd44 != 0 || DAT_0141bd48 != 0) {
    iVar5 = 0;
    goto LAB_00faf8bc;
  }
  lVar16 = 0x3b;
  puVar15 = &DAT_0141c288;
  DAT_0141bd48 = 1;
  uRam000000000146b728 = 0;
  _DAT_0146b720 = 0;
  uRam000000000146b738 = 0;
  _DAT_0146b730 = 0;
  uRam000000000146b748 = 0;
  _DAT_0146b740 = 0;
  uRam000000000146b758 = 0;
  _DAT_0146b750 = 0;
  uRam000000000146b768 = 0;
  _DAT_0146b760 = 0;
  uRam000000000146b778 = 0;
  _DAT_0146b770 = 0;
  uRam000000000146b788 = 0;
  _DAT_0146b780 = 0;
  uRam000000000146b798 = 0;
  _DAT_0146b790 = 0;
  uRam000000000146b7a8 = 0;
  _DAT_0146b7a0 = 0;
  uRam000000000146b7b8 = 0;
  _DAT_0146b7b0 = 0;
  uRam000000000146b7c8 = 0;
  _DAT_0146b7c0 = 0;
  DAT_0146b7d0 = 0;
  do {
    FUN_0103da3c(&DAT_0146b720,puVar15);
    lVar16 = lVar16 + -1;
    puVar15 = puVar15 + 0x48;
  } while (lVar16 != 0);
  FUN_0103da3c(&DAT_0146b720,&DAT_0141d320);
  FUN_0103da3c(&DAT_0146b720,&DAT_0141d368);
  FUN_0103da3c(&DAT_0146b720,&DAT_0141d3b0);
  FUN_0103da3c(&DAT_0146b720,&DAT_0141d3f8);
  FUN_0103da3c(&DAT_0146b720,&DAT_0141d440);
  FUN_0103da3c(&DAT_0146b720,&DAT_0141d488);
  FUN_0103da3c(&DAT_0146b720,&DAT_0141d4d0);
  FUN_0103da3c(&DAT_0146b720,&DAT_0141d518);
  FUN_0103da3c(&DAT_0146b720,&DAT_0141d560);
  FUN_0103da3c(&DAT_0146b720,&DAT_0141d5a8);
  FUN_0103da3c(&DAT_0146b720,&DAT_0141d5f0);
  if (DAT_0141bd54 == 0) {
    if (DAT_0141bc98 == (code *)0x0) {
      FUN_00fc1890(0x12,&DAT_013f1888);
    }
    iVar5 = (*DAT_0141bc98)(DAT_0141bc90);
    if (iVar5 == 0) goto LAB_00faf690;
  }
  else {
LAB_00faf690:
    DAT_0141bd54 = 1;
    iVar5 = FUN_00faf2a8();
    if ((iVar5 == 0) && (lVar16 = FUN_00fafe64(10), lVar16 != 0)) {
      if (DAT_0141bbd8 == 0) {
        pcVar9 = DAT_0141bc08;
LAB_00faf788:
        (*pcVar9)(lVar16);
      }
      else {
        if (DAT_0146b5c8 != 0) {
          (*DAT_0141bc60)();
        }
        iVar5 = (*DAT_0141bc18)(lVar16);
        DAT_0146b520 = DAT_0146b520 - iVar5;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(lVar16);
        if (DAT_0146b5c8 != 0) {
          lVar16 = DAT_0146b5c8;
          pcVar9 = DAT_0141bc70;
          goto LAB_00faf788;
        }
      }
      lVar16 = 0;
      do {
        iVar5 = FUN_00faf2a8();
        if (iVar5 == 0) {
          if (DAT_0141bbdc == 0) {
            lVar7 = 0;
LAB_00faf7f4:
            bVar8 = true;
          }
          else {
            lVar7 = (*DAT_0141bc50)(2);
            if (lVar7 == 0) goto LAB_00faf7f4;
            (*DAT_0141bc60)(lVar7);
            bVar8 = false;
          }
          puVar15 = &DAT_0141bd88 + lVar16 * 0xa8;
          if (DAT_0146b5c0 == puVar15) {
            puVar10 = &DAT_0146b5c0;
LAB_00faf83c:
            *puVar10 = (&DAT_0141bd98)[lVar16 * 0x15];
LAB_00faf850:
            if ((lVar16 == 0) || (DAT_0146b5c0 == (undefined *)0x0)) goto LAB_00faf868;
            puVar10 = (undefined8 *)(DAT_0146b5c0 + 0x10);
            puVar14 = (undefined *)*puVar10;
          }
          else {
            if (DAT_0146b5c0 != (undefined *)0x0) {
              puVar14 = DAT_0146b5c0;
              do {
                puVar13 = puVar14;
                puVar14 = *(undefined **)(puVar13 + 0x10);
                if (puVar14 == (undefined *)0x0) break;
              } while (puVar14 != puVar15);
              if (puVar14 == puVar15) {
                puVar10 = (undefined8 *)(puVar13 + 0x10);
                goto LAB_00faf83c;
              }
              goto LAB_00faf850;
            }
LAB_00faf868:
            puVar10 = &DAT_0146b5c0;
            puVar14 = DAT_0146b5c0;
          }
          (&DAT_0141bd98)[lVar16 * 0x15] = puVar14;
          *puVar10 = puVar15;
          if (!bVar8) {
            (*DAT_0141bc70)(lVar7);
          }
        }
        lVar16 = lVar16 + 1;
      } while (lVar16 != 4);
      FUN_00fc17e0(DAT_0141bd28,_DAT_0141bd30 & 0xffffffff,DAT_0141bd34);
      iVar5 = 0;
      DAT_0141bd44 = 1;
    }
    else {
      iVar5 = 7;
    }
  }
  DAT_0141bd48 = 0;
LAB_00faf8bc:
  if (DAT_0141bd60 != 0) {
    (*DAT_0141bc70)();
  }
  if (!bVar4) {
    (*DAT_0141bc60)(lVar6);
  }
  iVar3 = DAT_0141bd58 + -1;
  bVar8 = DAT_0141bd58 < 1;
  DAT_0141bd58 = iVar3;
  if (iVar3 == 0 || bVar8) {
    if (DAT_0141bd60 != 0) {
      (*DAT_0141bc58)();
    }
    DAT_0141bd60 = 0;
  }
  if (!bVar4) {
    (*DAT_0141bc70)(lVar6);
  }
  return iVar5;
}

