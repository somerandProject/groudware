// rea decompile_all
// name: FUN_01041f48
// address: 0x1041f48
// body: available
// range: 0x1041f48-0x1042327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01041f48(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  uint *puVar1;
  uint *puVar2;
  long lVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  double *pdVar11;
  ulong uVar12;
  uint *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  float *pfVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  double dVar22;
  ulong uVar23;
  float local_290;
  uint auStack_28c [9];
  double local_268 [65];
  
  pdVar11 = (double *)*param_3;
  uVar5 = *(ushort *)(pdVar11 + 1);
  if ((uVar5 >> 2 & 1) == 0) {
    if ((uVar5 >> 3 & 1) == 0) {
      if ((uVar5 & 0x12) == 0) {
        dVar22 = 0.0;
      }
      else {
        local_268[0] = 0.0;
        FUN_00fdc15c(pdVar11[2],local_268,*(undefined4 *)((long)pdVar11 + 0xc),
                     *(undefined1 *)((long)pdVar11 + 10));
        dVar22 = local_268[0];
      }
    }
    else {
      dVar22 = *pdVar11;
      if (dVar22 <= -9.223372036854776e+18) {
        dVar22 = 0.0;
      }
      else if (9.223372036854776e+18 <= dVar22) {
        dVar22 = NAN;
      }
      else {
        dVar22 = (double)(long)dVar22;
      }
    }
  }
  else {
    dVar22 = *pdVar11;
  }
  lVar9 = FUN_00fb78b0(param_3[1]);
  if ((*(ushort *)(lVar9 + 2) & 0xff00) == 0 && (*(ushort *)(lVar9 + 2) & 0xff) == 0) {
    lVar21 = 0;
  }
  else {
    uVar6 = SUB84(dVar22,0) << 1;
    uVar15 = (ulong)uVar6 & 0x1fe;
    uVar4 = uVar6 & 0x1fe;
    if ((uVar6 & 0x1fe) == 0 || uVar15 == 1) {
      uVar15 = 1;
    }
    if (uVar4 < 2) {
      uVar4 = 1;
    }
    uVar12 = uVar15 & 0x1fe;
    uVar23 = 0;
    lVar21 = 0;
    uVar16 = (ulong)(SUB84(dVar22,0) * 8 + 8) & 0xf8;
    lVar20 = lVar9 + 0x13;
    lVar19 = lVar9;
    do {
      if (((ulong)dVar22 & 0xff) != 0) {
        if (uVar15 < 2) {
          uVar17 = 0;
        }
        else {
          puVar13 = auStack_28c;
          lVar10 = lVar20;
          uVar17 = uVar12;
          do {
            puVar1 = (uint *)(lVar10 + -7);
            uVar17 = uVar17 - 2;
            puVar2 = (uint *)(lVar10 + -3);
            lVar10 = lVar10 + 8;
            uVar6 = (*puVar1 & 0xff00ff00) >> 8 | (*puVar1 & 0xff00ff) << 8;
            uVar7 = (*puVar2 & 0xff00ff00) >> 8 | (*puVar2 & 0xff00ff) << 8;
            puVar13[-1] = uVar6 >> 0x10 | uVar6 << 0x10;
            *puVar13 = uVar7 >> 0x10 | uVar7 << 0x10;
            puVar13 = puVar13 + 2;
          } while (uVar17 != 0);
          uVar17 = uVar12;
          if (uVar15 == uVar12) goto LAB_01042154;
        }
        lVar14 = uVar15 - uVar17;
        lVar10 = lVar19;
        pfVar18 = &local_290;
        do {
          lVar3 = lVar10 + uVar17 * 4;
          lVar14 = lVar14 + -1;
          lVar10 = lVar10 + 4;
          uVar6 = *(uint *)(lVar3 + 0xc);
          uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
          pfVar18[uVar17] = (float)(uVar6 >> 0x10 | uVar6 << 0x10);
          pfVar18 = pfVar18 + 1;
        } while (lVar14 != 0);
      }
LAB_01042154:
      FUN_00fb2b08(0x200,local_268,&DAT_00285ceb);
      iVar8 = __strlen_chk(local_268,0x200);
      if (((ulong)dVar22 & 0xff) != 0) {
        uVar17 = (ulong)uVar4;
        pfVar18 = &local_290;
        do {
          FUN_00fb2b08((double)*pfVar18,0x200 - iVar8,(long)local_268 + (long)iVar8,&DAT_002be9ff);
          iVar8 = __strlen_chk(local_268,0x200);
          uVar17 = uVar17 - 1;
          pfVar18 = pfVar18 + 1;
        } while (uVar17 != 0);
      }
      if (lVar21 == 0) {
        lVar21 = FUN_00fb29d8(&DAT_0029da88,local_268);
      }
      else {
        lVar10 = FUN_00fb29d8("%s {%s}",lVar21,local_268);
        if (DAT_0141bbd8 == 0) {
          (*DAT_0141bc08)(lVar21);
          lVar21 = lVar10;
        }
        else {
          if (DAT_0146b5c8 != 0) {
            (*DAT_0141bc60)();
          }
          iVar8 = (*DAT_0141bc18)(lVar21);
          DAT_0146b520 = DAT_0146b520 - iVar8;
          DAT_0146b568 = DAT_0146b568 + -1;
          (*DAT_0141bc08)(lVar21);
          lVar21 = lVar10;
          if (DAT_0146b5c8 != 0) {
            (*DAT_0141bc70)();
          }
        }
      }
      uVar23 = uVar23 + 1;
      lVar20 = lVar20 + uVar16;
      lVar19 = lVar19 + uVar16;
    } while (uVar23 < (((ulong)*(ushort *)(lVar9 + 2) & 0xff00) << 0x28 |
                      (ulong)*(ushort *)(lVar9 + 2) << 0x38) >> 0x30);
  }
  iVar8 = FUN_00fb8048(*param_1,lVar21,0xffffffff,1,FUN_00fb00a0);
  if (iVar8 == 0x12) {
    *(undefined4 *)((long)param_1 + 0x24) = 0x12;
    *(undefined1 *)((long)param_1 + 0x29) = 1;
    FUN_00fb8048(*param_1,"string or blob too big",0xffffffff,1,0);
  }
  return;
}

