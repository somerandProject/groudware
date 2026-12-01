// rea decompile_all
// name: FUN_00fa4938
// address: 0xfa4938
// body: available
// range: 0xfa4938-0xfa702b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfa6fe8 to 0xf8daa8 FUN_00f8daa8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfa6ff8 to 0xf8daa8 FUN_00f8daa8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfa7008 to 0xf8daa8 FUN_00f8daa8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfa7018 to 0xf8daa8 FUN_00f8daa8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfa7028 to 0xf8daa8 FUN_00f8daa8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF objec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00fa4938(long param_1)

{
  undefined8 *puVar1;
  double *pdVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  double *pdVar7;
  long *plVar8;
  double dVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  uint *puVar13;
  double dVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  undefined4 *puVar18;
  byte *pbVar19;
  ulong uVar20;
  double *pdVar21;
  ulong uVar22;
  long lVar23;
  long *plVar24;
  undefined8 *puVar25;
  long lVar26;
  long *plVar27;
  long *plVar28;
  uint uVar29;
  double *pdVar30;
  ulong uVar31;
  uint uVar32;
  long lVar33;
  long *plVar34;
  uint uVar35;
  ulong uVar36;
  double dVar37;
  double local_80;
  uint local_78;
  
  plVar34 = *(long **)(param_1 + 0x20);
  *(ushort *)((long)plVar34 + 0x42) = *(ushort *)((long)plVar34 + 0x42) | 8;
LAB_00fa4978:
  plVar24 = plVar34 + 5;
  lVar11 = *(long *)*plVar34;
  lVar12 = *(long *)(*(long *)(lVar11 + 0x18) + 0x30);
  plVar27 = plVar34 + 4;
  lVar26 = *plVar27;
LAB_00fa4998:
  do {
    puVar13 = (uint *)*plVar24;
    *plVar24 = (long)(puVar13 + 1);
    uVar3 = *puVar13;
    if ((*(byte *)(param_1 + 200) & 0xc) != 0) {
      FUN_00f8ded0(param_1);
      lVar26 = *plVar27;
    }
    uVar36 = (ulong)(uVar3 >> 6) & 0xff;
    pdVar30 = (double *)(lVar26 + (ulong)(byte)(uVar3 >> 6) * 0x10);
  } while (0x2d < (uVar3 & 0x3f));
  uVar29 = uVar3 >> 0x17;
  uVar32 = uVar3 >> 0xe & 0x1ff;
  uVar35 = (uint)uVar36;
  switch(uVar3 & 0x3f) {
  case 0:
    pdVar21 = (double *)(lVar26 + ((ulong)(uVar3 >> 0x13) & 0x1ff0));
    dVar9 = *pdVar21;
    pdVar30[1] = pdVar21[1];
    *pdVar30 = dVar9;
    goto LAB_00fa4998;
  case 1:
    uVar36 = (ulong)(uVar3 >> 10) & 0x3ffff0;
    goto LAB_00fa502c;
  case 2:
    puVar13 = (uint *)*plVar24;
    *plVar24 = (long)(puVar13 + 1);
    uVar36 = (ulong)(*puVar13 >> 2) & 0x3ffffff0;
LAB_00fa502c:
    dVar9 = *(double *)(lVar12 + uVar36);
    pdVar30[1] = ((double *)(lVar12 + uVar36))[1];
    *pdVar30 = dVar9;
    goto LAB_00fa4998;
  case 3:
    *(uint *)pdVar30 = uVar29;
    *(undefined4 *)(lVar26 + uVar36 * 0x10 + 8) = 1;
    if ((uVar3 & 0x7fc000) != 0) goto LAB_00fa4fbc;
    goto LAB_00fa4998;
  case 4:
    uVar31 = (ulong)(uVar3 >> 0x17) + 1;
    if (1 < (uint)uVar31) {
      uVar20 = uVar31 & 0x3fe;
      uVar29 = uVar29 - (int)uVar20;
      pdVar30 = pdVar30 + uVar20 * 2;
      puVar18 = (undefined4 *)(lVar26 + uVar36 * 0x10 + 0x18);
      uVar36 = uVar20;
      do {
        puVar18[-4] = 0;
        *puVar18 = 0;
        uVar36 = uVar36 - 2;
        puVar18 = puVar18 + 8;
      } while (uVar36 != 0);
      if (uVar20 == uVar31) goto LAB_00fa4998;
    }
    iVar6 = uVar29 + 1;
    pdVar30 = pdVar30 + 1;
    do {
      iVar6 = iVar6 + -1;
      *(uint *)pdVar30 = 0;
      pdVar30 = pdVar30 + 2;
    } while (iVar6 != 0);
    goto LAB_00fa4998;
  case 5:
    pdVar21 = (double *)**(undefined8 **)(lVar11 + ((ulong)(uVar3 >> 0x14) & 0xff8) + 0x20);
    dVar9 = *pdVar21;
    pdVar30[1] = pdVar21[1];
    *pdVar30 = dVar9;
    goto LAB_00fa4998;
  case 6:
    pdVar21 = (double *)**(undefined8 **)(lVar11 + ((ulong)(uVar3 >> 0x14) & 0xff8) + 0x20);
    puVar25 = (undefined8 *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      puVar25 = (undefined8 *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    if (*(int *)(pdVar21 + 1) == 0x45) goto LAB_00fa5000;
LAB_00fa5240:
    pdVar7 = (double *)0x0;
    goto LAB_00fa5244;
  case 7:
    pdVar21 = (double *)(lVar26 + ((ulong)(uVar3 >> 0x13) & 0x1ff0));
    puVar25 = (undefined8 *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      puVar25 = (undefined8 *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    if (*(int *)(pdVar21 + 1) != 0x45) goto LAB_00fa5240;
LAB_00fa5000:
    pdVar7 = (double *)FUN_00fa16e8(*pdVar21,puVar25);
    goto LAB_00fa500c;
  case 8:
    lVar15 = lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10;
    if (-1 < (int)uVar3) {
      lVar15 = lVar26 + (ulong)(uVar3 >> 0x17) * 0x10;
    }
    pdVar30 = (double *)**(undefined8 **)(lVar11 + uVar36 * 8 + 0x20);
    plVar28 = (long *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      plVar28 = (long *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    if (*(uint *)(pdVar30 + 1) != 0x45) {
      plVar8 = (long *)0x0;
      goto LAB_00fa5a88;
    }
    plVar8 = (long *)FUN_00fa16e8(*pdVar30,lVar15);
    if ((int)plVar8[1] != 0) {
      if ((((*(byte *)(plVar28 + 1) >> 6 & 1) != 0) &&
          ((*(byte *)((long)*pdVar30 + 9) >> 2 & 1) != 0)) && ((*(byte *)(*plVar28 + 9) & 3) != 0))
      {
        FUN_00f901f0(param_1);
      }
      lVar33 = plVar28[1];
      lVar15 = *plVar28;
LAB_00fa5448:
      plVar8[1] = lVar33;
      *plVar8 = lVar15;
      goto LAB_00fa4998;
    }
    goto LAB_00fa5a88;
  case 9:
    dVar9 = *pdVar30;
    puVar25 = *(undefined8 **)(lVar11 + ((ulong)(uVar3 >> 0x14) & 0xff8) + 0x20);
    pdVar21 = (double *)*puVar25;
    pdVar21[1] = pdVar30[1];
    *pdVar21 = dVar9;
    if (((*(byte *)((undefined8 *)*puVar25 + 1) >> 6 & 1) != 0) &&
       ((undefined8 *)*puVar25 == puVar25 + 2)) {
      FUN_00f90210(param_1);
    }
    goto LAB_00fa4998;
  case 10:
    lVar15 = lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10;
    if (-1 < (int)uVar3) {
      lVar15 = lVar26 + (ulong)(uVar3 >> 0x17) * 0x10;
    }
    plVar28 = (long *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      plVar28 = (long *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    if (*(int *)(lVar26 + uVar36 * 0x10 + 8) == 0x45) {
      plVar8 = (long *)FUN_00fa16e8(*pdVar30,lVar15);
      if ((int)plVar8[1] != 0) {
        if ((((*(byte *)(plVar28 + 1) >> 6 & 1) != 0) &&
            ((*(byte *)((long)*pdVar30 + 9) >> 2 & 1) != 0)) && ((*(byte *)(*plVar28 + 9) & 3) != 0)
           ) {
          FUN_00f901f0(param_1);
        }
        lVar33 = plVar28[1];
        lVar15 = *plVar28;
        goto LAB_00fa5448;
      }
    }
    else {
      plVar8 = (long *)0x0;
    }
LAB_00fa5a88:
    FUN_00fa3b00(param_1,pdVar30,lVar15,plVar28,plVar8);
    goto LAB_00fa6928;
  case 0xb:
    dVar9 = (double)FUN_00fa0f30(param_1);
    *pdVar30 = dVar9;
    *(undefined4 *)(lVar26 + uVar36 * 0x10 + 8) = 0x45;
    if (uVar32 != 0 || uVar29 != 0) {
      uVar4 = FUN_00f938a0(uVar29);
      uVar5 = FUN_00f938a0(uVar32);
      FUN_00fa0b04(param_1,dVar9,uVar4,uVar5);
    }
    goto LAB_00fa585c;
  case 0xc:
    pdVar21 = (double *)(lVar26 + ((ulong)(uVar3 >> 0x13) & 0x1ff0));
    dVar9 = *pdVar21;
    puVar25 = (undefined8 *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      puVar25 = (undefined8 *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    uVar10 = *puVar25;
    pdVar30[3] = pdVar21[1];
    pdVar30[2] = dVar9;
    if (*(int *)(pdVar21 + 1) != 0x45) goto LAB_00fa5240;
    pdVar7 = (double *)FUN_00fa1618(*pdVar21,uVar10);
LAB_00fa500c:
    if (*(int *)(pdVar7 + 1) == 0) {
LAB_00fa5244:
      FUN_00fa39d0(param_1,pdVar21,puVar25,pdVar30,pdVar7);
      lVar26 = *plVar27;
    }
    else {
      dVar9 = *pdVar7;
      pdVar30[1] = pdVar7[1];
      *pdVar30 = dVar9;
    }
    goto LAB_00fa4998;
  case 0xd:
    pdVar21 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10);
    if (-1 < (int)uVar3) {
      pdVar21 = (double *)(lVar26 + (ulong)(uVar3 >> 0x17) * 0x10);
    }
    uVar29 = *(uint *)(pdVar21 + 1);
    pdVar7 = (double *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      pdVar7 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    if (uVar29 != 3) {
      if (uVar29 != 0x13) {
        if ((uVar29 & 0xf) == 4) {
          lVar15 = FUN_00f93c8c((long)*pdVar21 + 0x18,&local_80);
          dVar9 = *pdVar21;
          if (*(char *)((long)dVar9 + 8) == '\x04') {
            uVar31 = (ulong)*(byte *)((long)dVar9 + 0xb);
          }
          else {
            uVar31 = *(ulong *)((long)dVar9 + 0x10);
          }
          if (lVar15 == uVar31 + 1) {
            dVar9 = (double)(long)local_80;
            if (local_78 != 0x13) {
              dVar9 = local_80;
            }
            goto LAB_00fa66b4;
          }
        }
        goto LAB_00fa6af4;
      }
      if (*(int *)(pdVar7 + 1) != 0x13) {
        dVar9 = (double)(long)*pdVar21;
        goto LAB_00fa66b4;
      }
      lVar15 = lVar26 + uVar36 * 0x10;
      dVar9 = (double)((long)*pdVar7 + (long)*pdVar21);
LAB_00fa5144:
      *pdVar30 = dVar9;
      *(undefined4 *)(lVar15 + 8) = 0x13;
      goto LAB_00fa4998;
    }
    dVar9 = *pdVar21;
LAB_00fa66b4:
    uVar3 = *(uint *)(pdVar7 + 1);
    if (uVar3 == 3) {
      dVar14 = *pdVar7;
    }
    else {
      if (uVar3 != 0x13) {
        if ((uVar3 & 0xf) == 4) {
          lVar15 = FUN_00f93c8c((long)*pdVar7 + 0x18,&local_80);
          dVar14 = *pdVar7;
          if (*(char *)((long)dVar14 + 8) == '\x04') {
            uVar31 = (ulong)*(byte *)((long)dVar14 + 0xb);
          }
          else {
            uVar31 = *(ulong *)((long)dVar14 + 0x10);
          }
          if (lVar15 == uVar31 + 1) {
            dVar14 = (double)(long)local_80;
            if (local_78 != 0x13) {
              dVar14 = local_80;
            }
            goto LAB_00fa6ad8;
          }
        }
LAB_00fa6af4:
        uVar10 = 6;
        goto LAB_00fa6b38;
      }
      dVar14 = (double)(long)*pdVar7;
    }
LAB_00fa6ad8:
    dVar9 = dVar9 + dVar14;
    break;
  case 0xe:
    pdVar21 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10);
    if (-1 < (int)uVar3) {
      pdVar21 = (double *)(lVar26 + (ulong)(uVar3 >> 0x17) * 0x10);
    }
    uVar29 = *(uint *)(pdVar21 + 1);
    pdVar7 = (double *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      pdVar7 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    if (uVar29 != 3) {
      if (uVar29 == 0x13) {
        if (*(int *)(pdVar7 + 1) == 0x13) {
          lVar15 = lVar26 + uVar36 * 0x10;
          dVar9 = (double)((long)*pdVar21 - (long)*pdVar7);
          goto LAB_00fa5144;
        }
        dVar9 = (double)(long)*pdVar21;
        goto LAB_00fa655c;
      }
      if ((uVar29 & 0xf) == 4) {
        lVar15 = FUN_00f93c8c((long)*pdVar21 + 0x18,&local_80);
        dVar9 = *pdVar21;
        if (*(char *)((long)dVar9 + 8) == '\x04') {
          uVar31 = (ulong)*(byte *)((long)dVar9 + 0xb);
        }
        else {
          uVar31 = *(ulong *)((long)dVar9 + 0x10);
        }
        if (lVar15 == uVar31 + 1) {
          dVar9 = (double)(long)local_80;
          if (local_78 != 0x13) {
            dVar9 = local_80;
          }
          goto LAB_00fa655c;
        }
      }
      goto LAB_00fa6a74;
    }
    dVar9 = *pdVar21;
LAB_00fa655c:
    uVar3 = *(uint *)(pdVar7 + 1);
    if (uVar3 == 3) {
      dVar14 = *pdVar7;
    }
    else {
      if (uVar3 != 0x13) {
        if ((uVar3 & 0xf) == 4) {
          lVar15 = FUN_00f93c8c((long)*pdVar7 + 0x18,&local_80);
          dVar14 = *pdVar7;
          if (*(char *)((long)dVar14 + 8) == '\x04') {
            uVar31 = (ulong)*(byte *)((long)dVar14 + 0xb);
          }
          else {
            uVar31 = *(ulong *)((long)dVar14 + 0x10);
          }
          if (lVar15 == uVar31 + 1) {
            dVar14 = (double)(long)local_80;
            if (local_78 != 0x13) {
              dVar14 = local_80;
            }
            goto LAB_00fa6a68;
          }
        }
LAB_00fa6a74:
        uVar10 = 7;
        goto LAB_00fa6b38;
      }
      dVar14 = (double)(long)*pdVar7;
    }
LAB_00fa6a68:
    dVar9 = dVar9 - dVar14;
    break;
  case 0xf:
    pdVar21 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10);
    if (-1 < (int)uVar3) {
      pdVar21 = (double *)(lVar26 + (ulong)(uVar3 >> 0x17) * 0x10);
    }
    uVar29 = *(uint *)(pdVar21 + 1);
    pdVar7 = (double *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      pdVar7 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    if (uVar29 != 3) {
      if (uVar29 == 0x13) {
        if (*(int *)(pdVar7 + 1) == 0x13) {
          lVar15 = lVar26 + uVar36 * 0x10;
          dVar9 = (double)((long)*pdVar7 * (long)*pdVar21);
          goto LAB_00fa5144;
        }
        dVar9 = (double)(long)*pdVar21;
        goto LAB_00fa6624;
      }
      if ((uVar29 & 0xf) == 4) {
        lVar15 = FUN_00f93c8c((long)*pdVar21 + 0x18,&local_80);
        dVar9 = *pdVar21;
        if (*(char *)((long)dVar9 + 8) == '\x04') {
          uVar31 = (ulong)*(byte *)((long)dVar9 + 0xb);
        }
        else {
          uVar31 = *(ulong *)((long)dVar9 + 0x10);
        }
        if (lVar15 == uVar31 + 1) {
          dVar9 = (double)(long)local_80;
          if (local_78 != 0x13) {
            dVar9 = local_80;
          }
          goto LAB_00fa6624;
        }
      }
      goto LAB_00fa6aa8;
    }
    dVar9 = *pdVar21;
LAB_00fa6624:
    uVar3 = *(uint *)(pdVar7 + 1);
    if (uVar3 == 3) {
      dVar14 = *pdVar7;
    }
    else {
      if (uVar3 != 0x13) {
        if ((uVar3 & 0xf) == 4) {
          lVar15 = FUN_00f93c8c((long)*pdVar7 + 0x18,&local_80);
          dVar14 = *pdVar7;
          if (*(char *)((long)dVar14 + 8) == '\x04') {
            uVar31 = (ulong)*(byte *)((long)dVar14 + 0xb);
          }
          else {
            uVar31 = *(ulong *)((long)dVar14 + 0x10);
          }
          if (lVar15 == uVar31 + 1) {
            dVar14 = (double)(long)local_80;
            if (local_78 != 0x13) {
              dVar14 = local_80;
            }
            goto LAB_00fa664c;
          }
        }
LAB_00fa6aa8:
        uVar10 = 8;
        goto LAB_00fa6b38;
      }
      dVar14 = (double)(long)*pdVar7;
    }
LAB_00fa664c:
    dVar9 = dVar9 * dVar14;
    break;
  case 0x10:
    pdVar21 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10);
    if (-1 < (int)uVar3) {
      pdVar21 = (double *)(lVar26 + (ulong)(uVar3 >> 0x17) * 0x10);
    }
    uVar29 = *(uint *)(pdVar21 + 1);
    pdVar7 = (double *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      pdVar7 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    if (uVar29 != 3) {
      if (uVar29 != 0x13) {
        if ((uVar29 & 0xf) == 4) {
          lVar15 = FUN_00f93c8c((long)*pdVar21 + 0x18,&local_80);
          dVar9 = *pdVar21;
          if (*(char *)((long)dVar9 + 8) == '\x04') {
            uVar31 = (ulong)*(byte *)((long)dVar9 + 0xb);
          }
          else {
            uVar31 = *(ulong *)((long)dVar9 + 0x10);
          }
          if (lVar15 == uVar31 + 1) {
            dVar9 = (double)(long)local_80;
            if (local_78 != 0x13) {
              dVar9 = local_80;
            }
            goto LAB_00fa64d4;
          }
        }
        goto LAB_00fa6a38;
      }
      if (*(int *)(pdVar7 + 1) != 0x13) {
        dVar9 = (double)(long)*pdVar21;
        goto LAB_00fa64d4;
      }
      dVar9 = *pdVar7;
      if ((long)dVar9 + 1U < 2) {
        if (dVar9 == 0.0) {
                    /* WARNING: Subroutine does not return */
          FUN_00f8daa8(param_1,"attempt to perform \'n%%0\'");
        }
LAB_00fa64a0:
        dVar9 = 0.0;
      }
      else {
        dVar14 = *pdVar21;
        lVar15 = 0;
        if (dVar9 != 0.0) {
          lVar15 = (long)dVar14 / (long)dVar9;
        }
        lVar15 = (long)dVar14 - lVar15 * (long)dVar9;
        if (lVar15 == 0) goto LAB_00fa64a0;
        dVar9 = (double)(lVar15 + ((ulong)dVar9 & (long)((ulong)dVar9 ^ (ulong)dVar14) >> 0x3f));
      }
      *pdVar30 = dVar9;
      goto LAB_00fa6734;
    }
    dVar9 = *pdVar21;
LAB_00fa64d4:
    uVar3 = *(uint *)(pdVar7 + 1);
    if (uVar3 == 3) {
      dVar14 = *pdVar7;
    }
    else {
      if (uVar3 != 0x13) {
        if ((uVar3 & 0xf) == 4) {
          lVar15 = FUN_00f93c8c((long)*pdVar7 + 0x18,&local_80);
          dVar14 = *pdVar7;
          if (*(char *)((long)dVar14 + 8) == '\x04') {
            uVar31 = (ulong)*(byte *)((long)dVar14 + 0xb);
          }
          else {
            uVar31 = *(ulong *)((long)dVar14 + 0x10);
          }
          if (lVar15 == uVar31 + 1) {
            dVar14 = (double)(long)local_80;
            if (local_78 != 0x13) {
              dVar14 = local_80;
            }
            goto LAB_00fa6a0c;
          }
        }
LAB_00fa6a38:
        uVar10 = 9;
        goto LAB_00fa6b38;
      }
      dVar14 = (double)(long)*pdVar7;
    }
LAB_00fa6a0c:
    dVar37 = fmod(dVar9,dVar14);
    lVar15 = lVar26 + uVar36 * 0x10;
    dVar9 = dVar37 + dVar14;
    if (0.0 <= dVar37 * dVar14) {
      dVar9 = dVar37;
    }
    goto LAB_00fa6ae8;
  case 0x11:
    pdVar21 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10);
    if (-1 < (int)uVar3) {
      pdVar21 = (double *)(lVar26 + (ulong)(uVar3 >> 0x17) * 0x10);
    }
    uVar29 = *(uint *)(pdVar21 + 1);
    pdVar7 = (double *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      pdVar7 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    if (uVar29 != 3) {
      if (uVar29 == 0x13) {
        dVar9 = (double)(long)*pdVar21;
        goto LAB_00fa5940;
      }
      if ((uVar29 & 0xf) == 4) {
        lVar15 = FUN_00f93c8c((long)*pdVar21 + 0x18,&local_80);
        dVar9 = *pdVar21;
        if (*(char *)((long)dVar9 + 8) == '\x04') {
          uVar31 = (ulong)*(byte *)((long)dVar9 + 0xb);
        }
        else {
          uVar31 = *(ulong *)((long)dVar9 + 0x10);
        }
        if (lVar15 == uVar31 + 1) {
          dVar9 = (double)(long)local_80;
          if (local_78 != 0x13) {
            dVar9 = local_80;
          }
          goto LAB_00fa5940;
        }
      }
      goto LAB_00fa68dc;
    }
    dVar9 = *pdVar21;
LAB_00fa5940:
    uVar3 = *(uint *)(pdVar7 + 1);
    if (uVar3 == 3) {
      dVar14 = *pdVar7;
    }
    else {
      if (uVar3 != 0x13) {
        if ((uVar3 & 0xf) == 4) {
          lVar15 = FUN_00f93c8c((long)*pdVar7 + 0x18,&local_80);
          dVar14 = *pdVar7;
          if (*(char *)((long)dVar14 + 8) == '\x04') {
            uVar31 = (ulong)*(byte *)((long)dVar14 + 0xb);
          }
          else {
            uVar31 = *(ulong *)((long)dVar14 + 0x10);
          }
          if (lVar15 == uVar31 + 1) {
            dVar14 = (double)(long)local_80;
            if (local_78 != 0x13) {
              dVar14 = local_80;
            }
            goto LAB_00fa5bec;
          }
        }
LAB_00fa68dc:
        uVar10 = 10;
        goto LAB_00fa6914;
      }
      dVar14 = (double)(long)*pdVar7;
    }
LAB_00fa5bec:
    dVar9 = pow(dVar9,dVar14);
    *pdVar30 = dVar9;
    lVar15 = lVar26 + uVar36 * 0x10;
    uVar4 = 3;
    goto LAB_00fa61b8;
  case 0x12:
    pdVar21 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10);
    if (-1 < (int)uVar3) {
      pdVar21 = (double *)(lVar26 + (ulong)(uVar3 >> 0x17) * 0x10);
    }
    uVar29 = *(uint *)(pdVar21 + 1);
    pdVar7 = (double *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      pdVar7 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    if (uVar29 != 3) {
      if (uVar29 == 0x13) {
        dVar9 = (double)(long)*pdVar21;
        goto LAB_00fa5a60;
      }
      if ((uVar29 & 0xf) == 4) {
        lVar15 = FUN_00f93c8c((long)*pdVar21 + 0x18,&local_80);
        dVar9 = *pdVar21;
        if (*(char *)((long)dVar9 + 8) == '\x04') {
          uVar31 = (ulong)*(byte *)((long)dVar9 + 0xb);
        }
        else {
          uVar31 = *(ulong *)((long)dVar9 + 0x10);
        }
        if (lVar15 == uVar31 + 1) {
          dVar9 = (double)(long)local_80;
          if (local_78 != 0x13) {
            dVar9 = local_80;
          }
          goto LAB_00fa5a60;
        }
      }
      goto LAB_00fa6910;
    }
    dVar9 = *pdVar21;
LAB_00fa5a60:
    uVar3 = *(uint *)(pdVar7 + 1);
    if (uVar3 == 3) {
      dVar14 = *pdVar7;
LAB_00fa5c1c:
      lVar15 = lVar26 + uVar36 * 0x10;
      uVar4 = 3;
      *pdVar30 = dVar9 / dVar14;
      goto LAB_00fa61b8;
    }
    if (uVar3 == 0x13) {
      dVar14 = (double)(long)*pdVar7;
      goto LAB_00fa5c1c;
    }
    if ((uVar3 & 0xf) == 4) {
      lVar15 = FUN_00f93c8c((long)*pdVar7 + 0x18,&local_80);
      dVar14 = *pdVar7;
      if (*(char *)((long)dVar14 + 8) == '\x04') {
        uVar31 = (ulong)*(byte *)((long)dVar14 + 0xb);
      }
      else {
        uVar31 = *(ulong *)((long)dVar14 + 0x10);
      }
      if (lVar15 == uVar31 + 1) {
        dVar14 = (double)(long)local_80;
        if (local_78 != 0x13) {
          dVar14 = local_80;
        }
        goto LAB_00fa5c1c;
      }
    }
LAB_00fa6910:
    uVar10 = 0xb;
    goto LAB_00fa6914;
  case 0x13:
    pdVar21 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10);
    if (-1 < (int)uVar3) {
      pdVar21 = (double *)(lVar26 + (ulong)(uVar3 >> 0x17) * 0x10);
    }
    uVar29 = *(uint *)(pdVar21 + 1);
    pdVar7 = (double *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      pdVar7 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    if (uVar29 == 3) {
      dVar9 = *pdVar21;
LAB_00fa676c:
      uVar3 = *(uint *)(pdVar7 + 1);
      if (uVar3 == 3) {
        dVar14 = *pdVar7;
      }
      else {
        if (uVar3 != 0x13) {
          if ((uVar3 & 0xf) == 4) {
            lVar15 = FUN_00f93c8c((long)*pdVar7 + 0x18,&local_80);
            dVar14 = *pdVar7;
            if (*(char *)((long)dVar14 + 8) == '\x04') {
              uVar31 = (ulong)*(byte *)((long)dVar14 + 0xb);
            }
            else {
              uVar31 = *(ulong *)((long)dVar14 + 0x10);
            }
            if (lVar15 == uVar31 + 1) {
              dVar14 = (double)(long)local_80;
              if (local_78 != 0x13) {
                dVar14 = local_80;
              }
              goto LAB_00fa6794;
            }
          }
LAB_00fa6b28:
          uVar10 = 0xc;
          goto LAB_00fa6b38;
        }
        dVar14 = (double)(long)*pdVar7;
      }
LAB_00fa6794:
      lVar15 = lVar26 + uVar36 * 0x10;
      dVar9 = (double)(long)(dVar9 / dVar14);
      goto LAB_00fa6ae8;
    }
    if (uVar29 != 0x13) {
      if ((uVar29 & 0xf) == 4) {
        lVar15 = FUN_00f93c8c((long)*pdVar21 + 0x18,&local_80);
        dVar9 = *pdVar21;
        if (*(char *)((long)dVar9 + 8) == '\x04') {
          uVar31 = (ulong)*(byte *)((long)dVar9 + 0xb);
        }
        else {
          uVar31 = *(ulong *)((long)dVar9 + 0x10);
        }
        if (lVar15 == uVar31 + 1) {
          dVar9 = (double)(long)local_80;
          if (local_78 != 0x13) {
            dVar9 = local_80;
          }
          goto LAB_00fa676c;
        }
      }
      goto LAB_00fa6b28;
    }
    if (*(int *)(pdVar7 + 1) != 0x13) {
      dVar9 = (double)(long)*pdVar21;
      goto LAB_00fa676c;
    }
    dVar14 = *pdVar7;
    dVar9 = *pdVar21;
    if ((long)dVar14 + 1U < 2) {
      if (dVar14 == 0.0) {
                    /* WARNING: Subroutine does not return */
        FUN_00f8daa8(param_1,"attempt to divide by zero");
      }
      *pdVar30 = (double)-(long)dVar9;
    }
    else {
      dVar37 = 0.0;
      if (dVar14 != 0.0) {
        dVar37 = (double)((long)dVar9 / (long)dVar14);
      }
      if ((long)((ulong)dVar14 ^ (ulong)dVar9) < 0) {
        dVar37 = (double)((long)dVar37 - (ulong)(dVar9 != (double)((long)dVar37 * (long)dVar14)));
      }
      *pdVar30 = dVar37;
    }
LAB_00fa6734:
    *(undefined4 *)(lVar26 + uVar36 * 0x10 + 8) = 0x13;
    goto LAB_00fa4998;
  case 0x14:
    pdVar21 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10);
    if (-1 < (int)uVar3) {
      pdVar21 = (double *)(lVar26 + (ulong)(uVar3 >> 0x17) * 0x10);
    }
    uVar29 = *(uint *)(pdVar21 + 1);
    pdVar7 = (double *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      pdVar7 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    pdVar2 = pdVar21;
    if (uVar29 == 0x13) {
      dVar9 = *pdVar21;
    }
    else {
      while (uVar29 != 0x13) {
        if (uVar29 == 3) {
          dVar9 = (double)(long)*pdVar2;
          if (((*pdVar2 != dVar9) || (dVar9 < -9.223372036854776e+18)) ||
             (9.223372036854776e+18 <= dVar9)) goto LAB_00fa6860;
          dVar9 = (double)(long)dVar9;
          goto LAB_00fa5190;
        }
        if ((uVar29 & 0xf) != 4) goto LAB_00fa6860;
        lVar15 = FUN_00f93c8c((long)*pdVar2 + 0x18,&local_80);
        dVar9 = *pdVar2;
        if (*(char *)((long)dVar9 + 8) == '\x04') {
          uVar31 = (ulong)*(byte *)((long)dVar9 + 0xb);
        }
        else {
          uVar31 = *(ulong *)((long)dVar9 + 0x10);
        }
        if (lVar15 != uVar31 + 1) goto LAB_00fa6860;
        pdVar2 = &local_80;
        uVar29 = local_78;
      }
      dVar9 = *pdVar2;
    }
LAB_00fa5190:
    uVar3 = *(uint *)(pdVar7 + 1);
    pdVar2 = pdVar7;
    if (uVar3 == 0x13) {
      dVar14 = *pdVar7;
    }
    else {
      while (uVar3 != 0x13) {
        if (uVar3 == 3) {
          dVar14 = (double)(long)*pdVar2;
          if (((*pdVar2 != dVar14) || (dVar14 < -9.223372036854776e+18)) ||
             (9.223372036854776e+18 <= dVar14)) goto LAB_00fa6860;
          dVar14 = (double)(long)dVar14;
          goto LAB_00fa51a0;
        }
        if ((uVar3 & 0xf) != 4) goto LAB_00fa6860;
        lVar15 = FUN_00f93c8c((long)*pdVar2 + 0x18,&local_80);
        dVar14 = *pdVar2;
        if (*(char *)((long)dVar14 + 8) == '\x04') {
          uVar31 = (ulong)*(byte *)((long)dVar14 + 0xb);
        }
        else {
          uVar31 = *(ulong *)((long)dVar14 + 0x10);
        }
        if (lVar15 != uVar31 + 1) goto LAB_00fa6860;
        pdVar2 = &local_80;
        uVar3 = local_78;
      }
      dVar14 = *pdVar2;
    }
LAB_00fa51a0:
    dVar14 = (double)((ulong)dVar14 & (ulong)dVar9);
    goto LAB_00fa5554;
  case 0x15:
    pdVar21 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10);
    if (-1 < (int)uVar3) {
      pdVar21 = (double *)(lVar26 + (ulong)(uVar3 >> 0x17) * 0x10);
    }
    uVar29 = *(uint *)(pdVar21 + 1);
    pdVar7 = (double *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      pdVar7 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    pdVar2 = pdVar21;
    if (uVar29 == 0x13) {
      dVar14 = *pdVar21;
    }
    else {
      while (uVar29 != 0x13) {
        if (uVar29 == 3) {
          dVar9 = (double)(long)*pdVar2;
          if (((*pdVar2 != dVar9) || (dVar9 < -9.223372036854776e+18)) ||
             (9.223372036854776e+18 <= dVar9)) goto LAB_00fa6878;
          dVar14 = (double)(long)dVar9;
          goto LAB_00fa51e8;
        }
        if ((uVar29 & 0xf) != 4) goto LAB_00fa6878;
        lVar15 = FUN_00f93c8c((long)*pdVar2 + 0x18,&local_80);
        dVar9 = *pdVar2;
        if (*(char *)((long)dVar9 + 8) == '\x04') {
          uVar31 = (ulong)*(byte *)((long)dVar9 + 0xb);
        }
        else {
          uVar31 = *(ulong *)((long)dVar9 + 0x10);
        }
        if (lVar15 != uVar31 + 1) goto LAB_00fa6878;
        pdVar2 = &local_80;
        uVar29 = local_78;
      }
      dVar14 = *pdVar2;
    }
LAB_00fa51e8:
    uVar3 = *(uint *)(pdVar7 + 1);
    pdVar2 = pdVar7;
    if (uVar3 == 0x13) {
      dVar14 = (double)((ulong)*pdVar7 | (ulong)dVar14);
    }
    else {
      while (uVar3 != 0x13) {
        if (uVar3 == 3) {
          dVar9 = (double)(long)*pdVar2;
          if (((*pdVar2 != dVar9) || (dVar9 < -9.223372036854776e+18)) ||
             (9.223372036854776e+18 <= dVar9)) goto LAB_00fa6878;
          dVar14 = (double)((long)dVar9 | (ulong)dVar14);
          goto LAB_00fa5554;
        }
        if ((uVar3 & 0xf) != 4) goto LAB_00fa6878;
        lVar15 = FUN_00f93c8c((long)*pdVar2 + 0x18,&local_80);
        dVar9 = *pdVar2;
        if (*(char *)((long)dVar9 + 8) == '\x04') {
          uVar31 = (ulong)*(byte *)((long)dVar9 + 0xb);
        }
        else {
          uVar31 = *(ulong *)((long)dVar9 + 0x10);
        }
        if (lVar15 != uVar31 + 1) goto LAB_00fa6878;
        pdVar2 = &local_80;
        uVar3 = local_78;
      }
      dVar14 = (double)((ulong)*pdVar2 | (ulong)dVar14);
    }
    goto LAB_00fa5554;
  case 0x16:
    pdVar21 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10);
    if (-1 < (int)uVar3) {
      pdVar21 = (double *)(lVar26 + (ulong)(uVar3 >> 0x17) * 0x10);
    }
    uVar29 = *(uint *)(pdVar21 + 1);
    pdVar7 = (double *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      pdVar7 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    pdVar2 = pdVar21;
    if (uVar29 == 0x13) {
      dVar9 = *pdVar21;
    }
    else {
      while (uVar29 != 0x13) {
        if (uVar29 == 3) {
          dVar9 = (double)(long)*pdVar2;
          if (((*pdVar2 != dVar9) || (dVar9 < -9.223372036854776e+18)) ||
             (9.223372036854776e+18 <= dVar9)) goto LAB_00fa6890;
          dVar9 = (double)(long)dVar9;
          goto LAB_00fa5540;
        }
        if ((uVar29 & 0xf) != 4) goto LAB_00fa6890;
        lVar15 = FUN_00f93c8c((long)*pdVar2 + 0x18,&local_80);
        dVar9 = *pdVar2;
        if (*(char *)((long)dVar9 + 8) == '\x04') {
          uVar31 = (ulong)*(byte *)((long)dVar9 + 0xb);
        }
        else {
          uVar31 = *(ulong *)((long)dVar9 + 0x10);
        }
        if (lVar15 != uVar31 + 1) goto LAB_00fa6890;
        pdVar2 = &local_80;
        uVar29 = local_78;
      }
      dVar9 = *pdVar2;
    }
LAB_00fa5540:
    uVar3 = *(uint *)(pdVar7 + 1);
    pdVar2 = pdVar7;
    if (uVar3 == 0x13) {
      dVar14 = *pdVar7;
    }
    else {
      while (uVar3 != 0x13) {
        if (uVar3 == 3) {
          dVar14 = (double)(long)*pdVar2;
          if (((*pdVar2 != dVar14) || (dVar14 < -9.223372036854776e+18)) ||
             (9.223372036854776e+18 <= dVar14)) goto LAB_00fa6890;
          dVar14 = (double)(long)dVar14;
          goto LAB_00fa5550;
        }
        if ((uVar3 & 0xf) != 4) goto LAB_00fa6890;
        lVar15 = FUN_00f93c8c((long)*pdVar2 + 0x18,&local_80);
        dVar14 = *pdVar2;
        if (*(char *)((long)dVar14 + 8) == '\x04') {
          uVar31 = (ulong)*(byte *)((long)dVar14 + 0xb);
        }
        else {
          uVar31 = *(ulong *)((long)dVar14 + 0x10);
        }
        if (lVar15 != uVar31 + 1) goto LAB_00fa6890;
        pdVar2 = &local_80;
        uVar3 = local_78;
      }
      dVar14 = *pdVar2;
    }
LAB_00fa5550:
    dVar14 = (double)((ulong)dVar14 ^ (ulong)dVar9);
LAB_00fa5554:
    *pdVar30 = dVar14;
    *(undefined4 *)(lVar26 + uVar36 * 0x10 + 8) = 0x13;
    goto LAB_00fa4998;
  case 0x17:
    pdVar21 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10);
    if (-1 < (int)uVar3) {
      pdVar21 = (double *)(lVar26 + (ulong)(uVar3 >> 0x17) * 0x10);
    }
    uVar29 = *(uint *)(pdVar21 + 1);
    pdVar7 = (double *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      pdVar7 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    pdVar2 = pdVar21;
    if (uVar29 == 0x13) {
      dVar9 = *pdVar21;
    }
    else {
      while (uVar29 != 0x13) {
        if (uVar29 == 3) {
          dVar9 = (double)(long)*pdVar2;
          if (((*pdVar2 != dVar9) || (dVar9 < -9.223372036854776e+18)) ||
             (9.223372036854776e+18 <= dVar9)) goto LAB_00fa68a8;
          dVar9 = (double)(long)dVar9;
          goto LAB_00fa5624;
        }
        if ((uVar29 & 0xf) != 4) goto LAB_00fa68a8;
        lVar15 = FUN_00f93c8c((long)*pdVar2 + 0x18,&local_80);
        dVar9 = *pdVar2;
        if (*(char *)((long)dVar9 + 8) == '\x04') {
          uVar31 = (ulong)*(byte *)((long)dVar9 + 0xb);
        }
        else {
          uVar31 = *(ulong *)((long)dVar9 + 0x10);
        }
        if (lVar15 != uVar31 + 1) goto LAB_00fa68a8;
        pdVar2 = &local_80;
        uVar29 = local_78;
      }
      dVar9 = *pdVar2;
    }
LAB_00fa5624:
    uVar3 = *(uint *)(pdVar7 + 1);
    pdVar2 = pdVar7;
    if (uVar3 == 0x13) {
      dVar14 = *pdVar7;
    }
    else {
      while (uVar3 != 0x13) {
        if (uVar3 == 3) {
          dVar14 = (double)(long)*pdVar2;
          if (((*pdVar2 != dVar14) || (dVar14 < -9.223372036854776e+18)) ||
             (9.223372036854776e+18 <= dVar14)) goto LAB_00fa68a8;
          dVar14 = (double)(long)dVar14;
          if ((long)dVar14 < 0) goto LAB_00fa619c;
          goto LAB_00fa5638;
        }
        if ((uVar3 & 0xf) != 4) goto LAB_00fa68a8;
        lVar15 = FUN_00f93c8c((long)*pdVar2 + 0x18,&local_80);
        dVar14 = *pdVar2;
        if (*(char *)((long)dVar14 + 8) == '\x04') {
          uVar31 = (ulong)*(byte *)((long)dVar14 + 0xb);
        }
        else {
          uVar31 = *(ulong *)((long)dVar14 + 0x10);
        }
        if (lVar15 != uVar31 + 1) goto LAB_00fa68a8;
        pdVar2 = &local_80;
        uVar3 = local_78;
      }
      dVar14 = *pdVar2;
    }
    if (-1 < (long)dVar14) {
LAB_00fa5638:
      dVar9 = (double)((long)dVar9 << ((ulong)dVar14 & 0x3f));
      goto LAB_00fa563c;
    }
LAB_00fa619c:
    dVar9 = (double)((ulong)dVar9 >> (-(long)dVar14 & 0x3fU));
LAB_00fa61a4:
    dVar37 = 0.0;
    if (-0x40 < (long)dVar14) {
      dVar37 = dVar9;
    }
    goto LAB_00fa61ac;
  case 0x18:
    pdVar21 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10);
    if (-1 < (int)uVar3) {
      pdVar21 = (double *)(lVar26 + (ulong)(uVar3 >> 0x17) * 0x10);
    }
    uVar29 = *(uint *)(pdVar21 + 1);
    pdVar7 = (double *)(lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10);
    if ((uVar3 & 0x400000) != 0) {
      pdVar7 = (double *)(lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10);
    }
    pdVar2 = pdVar21;
    if (uVar29 == 0x13) {
      dVar9 = *pdVar21;
    }
    else {
      while (uVar29 != 0x13) {
        if (uVar29 == 3) {
          dVar9 = (double)(long)*pdVar2;
          if (((*pdVar2 != dVar9) || (dVar9 < -9.223372036854776e+18)) ||
             (9.223372036854776e+18 <= dVar9)) goto LAB_00fa6848;
          dVar9 = (double)(long)dVar9;
          goto LAB_00fa4ecc;
        }
        if ((uVar29 & 0xf) != 4) goto LAB_00fa6848;
        lVar15 = FUN_00f93c8c((long)*pdVar2 + 0x18,&local_80);
        dVar9 = *pdVar2;
        if (*(char *)((long)dVar9 + 8) == '\x04') {
          uVar31 = (ulong)*(byte *)((long)dVar9 + 0xb);
        }
        else {
          uVar31 = *(ulong *)((long)dVar9 + 0x10);
        }
        if (lVar15 != uVar31 + 1) goto LAB_00fa6848;
        pdVar2 = &local_80;
        uVar29 = local_78;
      }
      dVar9 = *pdVar2;
    }
LAB_00fa4ecc:
    uVar3 = *(uint *)(pdVar7 + 1);
    pdVar2 = pdVar7;
    if (uVar3 == 0x13) {
      dVar14 = *pdVar7;
    }
    else {
      while (uVar3 != 0x13) {
        if (uVar3 == 3) {
          dVar14 = (double)(long)*pdVar2;
          if (((*pdVar2 != dVar14) || (dVar14 < -9.223372036854776e+18)) ||
             (9.223372036854776e+18 <= dVar14)) goto LAB_00fa6848;
          dVar14 = (double)(long)dVar14;
          goto joined_r0x00fa6b98;
        }
        if ((uVar3 & 0xf) != 4) goto LAB_00fa6848;
        lVar15 = FUN_00f93c8c((long)*pdVar2 + 0x18,&local_80);
        dVar14 = *pdVar2;
        if (*(char *)((long)dVar14 + 8) == '\x04') {
          uVar31 = (ulong)*(byte *)((long)dVar14 + 0xb);
        }
        else {
          uVar31 = *(ulong *)((long)dVar14 + 0x10);
        }
        if (lVar15 != uVar31 + 1) goto LAB_00fa6848;
        pdVar2 = &local_80;
        uVar3 = local_78;
      }
      dVar14 = *pdVar2;
    }
joined_r0x00fa6b98:
    if ((long)dVar14 < 1) {
      dVar9 = (double)((long)dVar9 << (-(long)dVar14 & 0x3fU));
      goto LAB_00fa61a4;
    }
    dVar9 = (double)((ulong)dVar9 >> ((ulong)dVar14 & 0x3f));
LAB_00fa563c:
    dVar37 = 0.0;
    if ((long)dVar14 < 0x40) {
      dVar37 = dVar9;
    }
LAB_00fa61ac:
    *pdVar30 = dVar37;
    lVar15 = lVar26 + uVar36 * 0x10;
    uVar4 = 0x13;
LAB_00fa61b8:
    *(undefined4 *)(lVar15 + 8) = uVar4;
    goto LAB_00fa4998;
  case 0x19:
    pdVar21 = (double *)(lVar26 + ((ulong)(uVar3 >> 0x13) & 0x1ff0));
    uVar3 = *(uint *)(pdVar21 + 1);
    if (uVar3 != 3) {
      if (uVar3 != 0x13) {
        if ((uVar3 & 0xf) == 4) {
          lVar15 = FUN_00f93c8c((long)*pdVar21 + 0x18,&local_80);
          dVar9 = *pdVar21;
          if (*(char *)((long)dVar9 + 8) == '\x04') {
            uVar31 = (ulong)*(byte *)((long)dVar9 + 0xb);
          }
          else {
            uVar31 = *(ulong *)((long)dVar9 + 0x10);
          }
          if (lVar15 == uVar31 + 1) {
            dVar9 = (double)(long)local_80;
            if (local_78 != 0x13) {
              dVar9 = local_80;
            }
            goto LAB_00fa5e68;
          }
        }
        uVar10 = 0x12;
        goto LAB_00fa65ec;
      }
      dVar9 = (double)-(long)*pdVar21;
LAB_00fa5708:
      *pdVar30 = dVar9;
      *(undefined4 *)(lVar26 + uVar36 * 0x10 + 8) = 0x13;
      goto LAB_00fa4998;
    }
    dVar9 = *pdVar21;
LAB_00fa5e68:
    dVar9 = -dVar9;
    break;
  case 0x1a:
    pdVar21 = (double *)(lVar26 + ((ulong)(uVar3 >> 0x13) & 0x1ff0));
    if (*(int *)(pdVar21 + 1) == 0x13) {
      dVar9 = *pdVar21;
LAB_00fa56fc:
      dVar9 = (double)~(ulong)dVar9;
      goto LAB_00fa5708;
    }
    pdVar7 = pdVar21;
    do {
      uVar3 = *(uint *)(pdVar7 + 1);
      if (uVar3 == 0x13) {
        dVar9 = *pdVar7;
        goto LAB_00fa56fc;
      }
      if (uVar3 == 3) {
        dVar9 = (double)(long)*pdVar7;
        if (((*pdVar7 == dVar9) && (-9.223372036854776e+18 <= dVar9)) &&
           (dVar9 < 9.223372036854776e+18)) {
          dVar9 = (double)(long)dVar9;
          goto LAB_00fa56fc;
        }
        break;
      }
      if ((uVar3 & 0xf) != 4) break;
      lVar15 = FUN_00f93c8c((long)*pdVar7 + 0x18,&local_80);
      dVar9 = *pdVar7;
      if (*(char *)((long)dVar9 + 8) == '\x04') {
        uVar31 = (ulong)*(byte *)((long)dVar9 + 0xb);
      }
      else {
        uVar31 = *(ulong *)((long)dVar9 + 0x10);
      }
      pdVar7 = &local_80;
    } while (lVar15 == uVar31 + 1);
    uVar10 = 0x13;
LAB_00fa65ec:
    pdVar7 = pdVar21;
LAB_00fa6b38:
    FUN_00fa2c9c(param_1,pdVar21,pdVar7,pdVar30,uVar10);
    lVar26 = *plVar27;
    goto LAB_00fa4998;
  case 0x1b:
    iVar6 = *(int *)(lVar26 + (ulong)(uVar3 >> 0x17) * 0x10 + 8);
    if (iVar6 == 0) {
      uVar3 = 1;
    }
    else if (iVar6 == 1) {
      uVar3 = (uint)(*(int *)(lVar26 + (ulong)(uVar3 >> 0x17) * 0x10) == 0);
    }
    else {
      uVar3 = 0;
    }
    *(uint *)pdVar30 = uVar3;
    *(undefined4 *)(lVar26 + uVar36 * 0x10 + 8) = 1;
    goto LAB_00fa4998;
  case 0x1c:
    FUN_00fa477c(param_1,pdVar30,lVar26 + ((ulong)(uVar3 >> 0x13) & 0x1ff0));
    lVar26 = *plVar27;
    goto LAB_00fa4998;
  case 0x1d:
    uVar29 = uVar3 >> 0x17;
    uVar31 = (ulong)(uVar3 >> 0xe) & 0x1ff;
    *(ulong *)(param_1 + 0x10) = lVar26 + uVar31 * 0x10 + 0x10;
    FUN_00fa44a4(param_1,((int)uVar31 - uVar29) + 1);
    lVar26 = *plVar27;
    puVar25 = (undefined8 *)(lVar26 + (ulong)uVar29 * 0x10);
    uVar10 = *puVar25;
    puVar1 = (undefined8 *)(lVar26 + uVar36 * 0x10);
    puVar1[1] = puVar25[1];
    *puVar1 = uVar10;
    if (*(long *)(*(long *)(param_1 + 0x18) + 0x18) < 1) {
      *(long *)(param_1 + 0x10) = plVar34[1];
    }
    else {
      if (uVar29 <= uVar35) {
        puVar25 = puVar1 + 2;
      }
      *(undefined8 **)(param_1 + 0x10) = puVar25;
      FUN_00f90d50(param_1);
      lVar15 = plVar34[1];
      *(long *)(param_1 + 0x10) = lVar15;
      lVar26 = plVar34[4];
      *(long *)(param_1 + 0x10) = lVar15;
    }
    goto LAB_00fa4998;
  case 0x1e:
    if (uVar35 != 0) {
      FUN_00f8feb4(param_1,*plVar27 + uVar36 * 0x10 + -0x10);
    }
    goto LAB_00fa6e8c;
  case 0x1f:
    lVar15 = lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10;
    if (-1 < (int)uVar3) {
      lVar15 = lVar26 + (ulong)(uVar3 >> 0x17) * 0x10;
    }
    lVar26 = lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10;
    if ((uVar3 & 0x400000) != 0) {
      lVar26 = lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10;
    }
    uVar3 = FUN_00fa4158(param_1,lVar15,lVar26);
    goto LAB_00fa54ac;
  case 0x20:
    lVar15 = lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10;
    if (-1 < (int)uVar3) {
      lVar15 = lVar26 + (ulong)(uVar3 >> 0x17) * 0x10;
    }
    lVar26 = lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10;
    if ((uVar3 & 0x400000) != 0) {
      lVar26 = lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10;
    }
    uVar3 = FUN_00fa3cd8(param_1,lVar15,lVar26);
    goto LAB_00fa54ac;
  case 0x21:
    lVar15 = lVar12 + (ulong)(byte)(uVar3 >> 0x17) * 0x10;
    if (-1 < (int)uVar3) {
      lVar15 = lVar26 + (ulong)(uVar3 >> 0x17) * 0x10;
    }
    lVar26 = lVar26 + ((ulong)(uVar3 >> 0xe) & 0x1ff) * 0x10;
    if ((uVar3 & 0x400000) != 0) {
      lVar26 = lVar12 + (ulong)(byte)(uVar3 >> 0xe) * 0x10;
    }
    uVar3 = FUN_00fa3f4c(param_1,lVar15,lVar26);
LAB_00fa54ac:
    puVar13 = (uint *)*plVar24;
    if (uVar3 == uVar35) {
      uVar3 = *puVar13;
      uVar36 = (ulong)(uVar3 >> 6) & 0xff;
      if ((int)uVar36 != 0) {
        FUN_00f8feb4(param_1,*plVar27 + uVar36 * 0x10 + -0x10);
        puVar13 = (uint *)*plVar24;
      }
      puVar13 = puVar13 + (int)((uVar3 >> 0xe) - 0x1fffe);
    }
    else {
      puVar13 = puVar13 + 1;
    }
    *plVar24 = (long)puVar13;
    lVar26 = *plVar27;
    goto LAB_00fa4998;
  case 0x22:
    iVar6 = *(int *)(lVar26 + uVar36 * 0x10 + 8);
    if ((uVar3 & 0x7fc000) != 0) {
      if ((iVar6 != 0) && ((iVar6 != 1 || (*(uint *)pdVar30 != 0)))) goto LAB_00fa5c6c;
      goto LAB_00fa4fbc;
    }
    if ((iVar6 != 0) && ((iVar6 != 1 || (*(uint *)pdVar30 != 0)))) goto LAB_00fa4fbc;
LAB_00fa5c6c:
    puVar13 = (uint *)*plVar24;
    uVar3 = *puVar13;
    uVar36 = (ulong)(uVar3 >> 6) & 0xff;
    if ((int)uVar36 != 0) {
      FUN_00f8feb4(param_1,*plVar27 + uVar36 * 0x10 + -0x10);
      puVar13 = (uint *)*plVar24;
    }
    iVar6 = (uVar3 >> 0xe) - 0x1fffe;
    goto LAB_00fa6e98;
  case 0x23:
    pdVar21 = (double *)(lVar26 + ((ulong)(uVar3 >> 0x13) & 0x1ff0));
    iVar6 = *(int *)(pdVar21 + 1);
    if ((uVar3 & 0x7fc000) == 0) {
      if ((iVar6 == 0) || ((iVar6 == 1 && (*(int *)pdVar21 == 0)))) goto LAB_00fa5c4c;
    }
    else if ((iVar6 != 0) && ((iVar6 != 1 || (*(int *)pdVar21 != 0)))) {
LAB_00fa5c4c:
      dVar9 = *pdVar21;
      pdVar30[1] = pdVar21[1];
      *pdVar30 = dVar9;
      goto LAB_00fa5c6c;
    }
LAB_00fa4fbc:
    *plVar24 = *plVar24 + 4;
    goto LAB_00fa4998;
  case 0x24:
    if (uVar3 >> 0x17 != 0) {
      *(double **)(param_1 + 0x10) = pdVar30 + (ulong)(uVar3 >> 0x17) * 2;
    }
    iVar6 = FUN_00f8eae8(param_1,pdVar30,uVar32 - 1);
    if (iVar6 == 0) {
      plVar34 = *(long **)(param_1 + 0x20);
      goto LAB_00fa4978;
    }
    if (uVar32 != 0) {
      *(long *)(param_1 + 0x10) = plVar34[1];
    }
    lVar26 = *plVar27;
    goto LAB_00fa4998;
  case 0x25:
    if (uVar3 >> 0x17 != 0) {
      *(double **)(param_1 + 0x10) = pdVar30 + (ulong)(uVar3 >> 0x17) * 2;
    }
    iVar6 = FUN_00f8eae8(param_1,pdVar30,0xffffffff);
    if (iVar6 != 0) {
      lVar26 = *plVar27;
      goto LAB_00fa4998;
    }
    puVar25 = *(undefined8 **)(param_1 + 0x20);
    plVar27 = (long *)*puVar25;
    plVar34 = (long *)puVar25[2];
    plVar28 = (long *)*plVar34;
    plVar24 = (long *)(puVar25[4] + (ulong)*(byte *)(*(long *)(*plVar27 + 0x18) + 10) * 0x10);
    if (0 < *(int *)(*(long *)(lVar11 + 0x18) + 0x20)) {
      FUN_00f8feb4(param_1,plVar34[4]);
    }
    if (plVar27 < plVar24) {
      plVar8 = plVar27;
      plVar17 = plVar28;
      do {
        plVar16 = plVar8 + 2;
        lVar11 = *plVar8;
        plVar17[1] = plVar8[1];
        *plVar17 = lVar11;
        plVar8 = plVar16;
        plVar17 = plVar17 + 2;
      } while (plVar16 < plVar24);
    }
    plVar34[4] = (long)plVar28 + (puVar25[4] - (long)plVar27);
    lVar11 = (long)plVar28 + (*(long *)(param_1 + 0x10) - (long)plVar27);
    *(long *)(param_1 + 0x10) = lVar11;
    plVar34[1] = lVar11;
    plVar34[5] = puVar25[5];
    *(ushort *)((long)plVar34 + 0x42) = *(ushort *)((long)plVar34 + 0x42) | 0x20;
    *(long **)(param_1 + 0x20) = plVar34;
    goto LAB_00fa4978;
  case 0x26:
    goto switchD_00fa49ec_caseD_26;
  case 0x27:
    if (*(int *)(lVar26 + uVar36 * 0x10 + 8) != 0x13) {
      dVar9 = pdVar30[4] + *pdVar30;
      if (pdVar30[4] <= 0.0) {
        if (dVar9 < pdVar30[2]) goto LAB_00fa4998;
      }
      else if (pdVar30[2] < dVar9) goto LAB_00fa4998;
      *plVar24 = *plVar24 + (long)(int)((uVar3 >> 0xe) - 0x1ffff) * 4;
      *pdVar30 = dVar9;
      pdVar30[6] = dVar9;
      *(uint *)(pdVar30 + 7) = 3;
      goto LAB_00fa4998;
    }
    dVar9 = (double)((long)*pdVar30 + (long)pdVar30[4]);
    if ((long)pdVar30[4] < 1) {
      if ((long)dVar9 < (long)pdVar30[2]) goto LAB_00fa4998;
    }
    else if ((long)pdVar30[2] < (long)dVar9) goto LAB_00fa4998;
    *plVar24 = *plVar24 + (long)(int)((uVar3 >> 0xe) - 0x1ffff) * 4;
    *pdVar30 = dVar9;
    pdVar30[6] = dVar9;
    *(uint *)(pdVar30 + 7) = 0x13;
    goto LAB_00fa4998;
  case 0x28:
    puVar13 = (uint *)(lVar26 + uVar36 * 0x10 + 8);
    pdVar21 = pdVar30 + 2;
    if ((*puVar13 != 0x13) || (*(uint *)(pdVar30 + 5) != 0x13)) goto LAB_00fa6cc4;
    dVar9 = pdVar30[4];
    pdVar7 = pdVar21;
    do {
      uVar29 = *(uint *)(pdVar7 + 1);
      if (uVar29 == 0x13) {
        dVar14 = *pdVar7;
        goto LAB_00fa6c84;
      }
      if (uVar29 == 3) {
        dVar37 = (double)(long)*pdVar7;
        dVar14 = dVar37 + 1.0;
        if (*pdVar7 == dVar37 || -1 < (long)dVar9) {
          dVar14 = dVar37;
        }
        if ((-9.223372036854776e+18 <= dVar14) && (dVar14 < 9.223372036854776e+18)) {
          dVar14 = (double)(long)dVar14;
          goto LAB_00fa6c84;
        }
        break;
      }
      if ((uVar29 & 0xf) != 4) break;
      lVar15 = FUN_00f93c8c((long)*pdVar7 + 0x18,&local_80);
      dVar14 = *pdVar7;
      if (*(char *)((long)dVar14 + 8) == '\x04') {
        uVar36 = (ulong)*(byte *)((long)dVar14 + 0xb);
      }
      else {
        uVar36 = *(ulong *)((long)dVar14 + 0x10);
      }
      pdVar7 = &local_80;
    } while (lVar15 == uVar36 + 1);
    uVar29 = *(uint *)(pdVar30 + 3);
    if (uVar29 == 3) {
      dVar14 = *pdVar21;
LAB_00fa6c70:
      if (dVar14 <= 0.0) {
        dVar14 = -0.0;
        if ((long)dVar9 < 0) goto LAB_00fa6c84;
LAB_00fa6c94:
        dVar9 = 0.0;
      }
      else {
        dVar14 = NAN;
        if ((long)dVar9 < 0) goto LAB_00fa6c94;
LAB_00fa6c84:
        dVar9 = *pdVar30;
      }
      pdVar30[2] = dVar14;
      uVar29 = 0x13;
      *(uint *)(pdVar30 + 3) = 0x13;
      *pdVar30 = (double)((long)dVar9 - (long)pdVar30[4]);
    }
    else {
      if (uVar29 == 0x13) {
        dVar14 = (double)(long)*pdVar21;
        goto LAB_00fa6c70;
      }
      if ((uVar29 & 0xf) == 4) {
        lVar15 = FUN_00f93c8c((long)*pdVar21 + 0x18,&local_80);
        dVar14 = *pdVar21;
        if (*(char *)((long)dVar14 + 8) == '\x04') {
          uVar36 = (ulong)*(byte *)((long)dVar14 + 0xb);
        }
        else {
          uVar36 = *(ulong *)((long)dVar14 + 0x10);
        }
        if (lVar15 == uVar36 + 1) {
          dVar14 = (double)(long)local_80;
          if (local_78 != 0x13) {
            dVar14 = local_80;
          }
          goto LAB_00fa6c70;
        }
      }
LAB_00fa6cc4:
      uVar29 = *(uint *)(pdVar30 + 3);
      if (uVar29 == 3) {
        dVar9 = *pdVar21;
      }
      else if (uVar29 == 0x13) {
        dVar9 = (double)(long)*pdVar21;
      }
      else {
        if ((uVar29 & 0xf) != 4) {
LAB_00fa6ffc:
                    /* WARNING: Subroutine does not return */
          FUN_00f8daa8(param_1,"\'for\' limit must be a number");
        }
        lVar15 = FUN_00f93c8c((long)*pdVar21 + 0x18,&local_80);
        dVar9 = *pdVar21;
        if (*(char *)((long)dVar9 + 8) == '\x04') {
          uVar36 = (ulong)*(byte *)((long)dVar9 + 0xb);
        }
        else {
          uVar36 = *(ulong *)((long)dVar9 + 0x10);
        }
        if (lVar15 != uVar36 + 1) goto LAB_00fa6ffc;
        dVar9 = (double)(long)local_80;
        if (local_78 != 0x13) {
          dVar9 = local_80;
        }
      }
      uVar29 = *(uint *)(pdVar30 + 5);
      pdVar30[2] = dVar9;
      *(uint *)(pdVar30 + 3) = 3;
      if (uVar29 == 3) {
        dVar9 = pdVar30[4];
      }
      else if (uVar29 == 0x13) {
        dVar9 = (double)(long)pdVar30[4];
      }
      else {
        if ((uVar29 & 0xf) != 4) {
LAB_00fa700c:
                    /* WARNING: Subroutine does not return */
          FUN_00f8daa8(param_1,"\'for\' step must be a number");
        }
        lVar15 = FUN_00f93c8c((long)pdVar30[4] + 0x18,&local_80);
        dVar9 = pdVar30[4];
        if (*(char *)((long)dVar9 + 8) == '\x04') {
          uVar36 = (ulong)*(byte *)((long)dVar9 + 0xb);
        }
        else {
          uVar36 = *(ulong *)((long)dVar9 + 0x10);
        }
        if (lVar15 != uVar36 + 1) goto LAB_00fa700c;
        dVar9 = (double)(long)local_80;
        if (local_78 != 0x13) {
          dVar9 = local_80;
        }
      }
      pdVar30[4] = dVar9;
      *(uint *)(pdVar30 + 5) = 3;
      uVar29 = *puVar13;
      if (uVar29 == 3) {
        dVar14 = *pdVar30;
      }
      else if (uVar29 == 0x13) {
        dVar14 = (double)(long)*pdVar30;
      }
      else {
        if ((uVar29 & 0xf) != 4) {
LAB_00fa701c:
                    /* WARNING: Subroutine does not return */
          FUN_00f8daa8(param_1,"\'for\' initial value must be a number");
        }
        lVar15 = FUN_00f93c8c((long)*pdVar30 + 0x18,&local_80);
        dVar14 = *pdVar30;
        if (*(char *)((long)dVar14 + 8) == '\x04') {
          uVar36 = (ulong)*(byte *)((long)dVar14 + 0xb);
        }
        else {
          uVar36 = *(ulong *)((long)dVar14 + 0x10);
        }
        if (lVar15 != uVar36 + 1) goto LAB_00fa701c;
        dVar14 = (double)(long)local_80;
        if (local_78 != 0x13) {
          dVar14 = local_80;
        }
      }
      uVar29 = 3;
      *pdVar30 = dVar14 - dVar9;
    }
    *puVar13 = uVar29;
    goto LAB_00fa6e8c;
  case 0x29:
    pdVar30[9] = pdVar30[3];
    pdVar30[8] = pdVar30[2];
    pdVar30[0xb] = pdVar30[5];
    pdVar30[10] = pdVar30[4];
    pdVar30[7] = pdVar30[1];
    pdVar30[6] = *pdVar30;
    *(double **)(param_1 + 0x10) = pdVar30 + 0xc;
    FUN_00f8f050(param_1,pdVar30 + 6,uVar32);
    lVar26 = plVar34[4];
    *(long *)(param_1 + 0x10) = plVar34[1];
    puVar13 = (uint *)plVar34[5];
    plVar34[5] = (long)(puVar13 + 1);
    uVar3 = *puVar13;
    pdVar30 = (double *)(lVar26 + (ulong)(byte)(uVar3 >> 6) * 0x10);
  case 0x2a:
    if (*(uint *)(pdVar30 + 3) != 0) {
      pdVar30[1] = pdVar30[3];
      *pdVar30 = pdVar30[2];
LAB_00fa6e8c:
      puVar13 = (uint *)*plVar24;
      iVar6 = (uVar3 >> 0xe) - 0x1ffff;
LAB_00fa6e98:
      *plVar24 = (long)(puVar13 + iVar6);
    }
    goto LAB_00fa4998;
  case 0x2b:
    if (uVar29 == 0) {
      uVar29 = (int)((ulong)(*(long *)(param_1 + 0x10) - (long)pdVar30) >> 4) - 1;
    }
    if (uVar32 == 0) {
      puVar13 = (uint *)*plVar24;
      *plVar24 = (long)(puVar13 + 1);
      uVar32 = *puVar13 >> 6;
    }
    dVar9 = *pdVar30;
    uVar3 = (uVar29 + uVar32 * 0x32) - 0x32;
    if (*(uint *)((long)dVar9 + 0xc) < uVar3) {
      FUN_00fa0f10(param_1,dVar9,uVar3);
    }
    if (0 < (int)uVar29) {
      lVar15 = (long)(int)uVar29;
      plVar28 = (long *)(lVar26 + (lVar15 + uVar36) * 0x10);
      do {
        FUN_00fa0df8(param_1,dVar9,uVar3,plVar28);
        if ((((*(byte *)(plVar28 + 1) >> 6 & 1) != 0) &&
            ((*(byte *)((long)dVar9 + 9) >> 2 & 1) != 0)) && ((*(byte *)(*plVar28 + 9) & 3) != 0)) {
          FUN_00f901f0(param_1,dVar9);
        }
        lVar15 = lVar15 + -1;
        plVar28 = plVar28 + -2;
        uVar3 = uVar3 - 1;
      } while (0 < lVar15);
    }
    *(long *)(param_1 + 0x10) = plVar34[1];
    goto LAB_00fa4998;
  case 0x2c:
    lVar33 = *(long *)(*(long *)(*(long *)(lVar11 + 0x18) + 0x40) +
                      ((ulong)(uVar3 >> 0xb) & 0x1ffff8));
    lVar15 = *(long *)(lVar33 + 0x58);
    dVar9 = *(double *)(lVar33 + 0x60);
    uVar3 = *(uint *)(lVar33 + 0x10);
    uVar31 = (ulong)uVar3;
    if (dVar9 == 0.0) {
LAB_00fa57d4:
      dVar9 = (double)FUN_00f8fd24(param_1,uVar31);
      *(long *)((long)dVar9 + 0x18) = lVar33;
      *pdVar30 = dVar9;
      *(undefined4 *)(lVar26 + uVar36 * 0x10 + 8) = 0x46;
      if (0 < (int)uVar3) {
        pbVar19 = (byte *)(lVar15 + 9);
        plVar28 = (long *)((long)dVar9 + 0x20);
        do {
          if (pbVar19[-1] == 0) {
            lVar15 = *(long *)(lVar11 + (ulong)*pbVar19 * 8 + 0x20);
          }
          else {
            lVar15 = FUN_00f8fe04(param_1,lVar26 + (ulong)*pbVar19 * 0x10);
          }
          *plVar28 = lVar15;
          uVar31 = uVar31 - 1;
          pbVar19 = pbVar19 + 0x10;
          *(long *)(lVar15 + 8) = *(long *)(lVar15 + 8) + 1;
          plVar28 = plVar28 + 1;
        } while (uVar31 != 0);
      }
      if ((*(byte *)(lVar33 + 9) >> 2 & 1) == 0) {
        *(double *)(lVar33 + 0x60) = dVar9;
      }
    }
    else {
      if (0 < (int)uVar3) {
        puVar25 = (undefined8 *)((long)dVar9 + 0x20);
        pbVar19 = (byte *)(lVar15 + 9);
        uVar20 = uVar31;
        do {
          if (pbVar19[-1] == 0) {
            lVar23 = **(long **)(lVar11 + (ulong)*pbVar19 * 8 + 0x20);
          }
          else {
            lVar23 = lVar26 + (ulong)*pbVar19 * 0x10;
          }
          if (*(long *)*puVar25 != lVar23) goto LAB_00fa57d4;
          uVar20 = uVar20 - 1;
          puVar25 = puVar25 + 1;
          pbVar19 = pbVar19 + 0x10;
        } while (uVar20 != 0);
      }
      *pdVar30 = dVar9;
      *(undefined4 *)(lVar26 + uVar36 * 0x10 + 8) = 0x46;
    }
LAB_00fa585c:
    if (0 < *(long *)(*(long *)(param_1 + 0x18) + 0x18)) {
      *(double **)(param_1 + 0x10) = pdVar30 + 2;
      FUN_00f90d50(param_1);
      *(long *)(param_1 + 0x10) = plVar34[1];
      lVar26 = plVar34[4];
    }
    goto LAB_00fa4998;
  case 0x2d:
    uVar3 = ~(uint)*(byte *)(*(long *)(lVar11 + 0x18) + 10) + (int)((ulong)(lVar26 - *plVar34) >> 4)
    ;
    uVar32 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
    if (uVar29 == 0) {
      if (*(long *)(param_1 + 0x30) - *(long *)(param_1 + 0x10) >> 4 <= (long)(ulong)uVar32) {
        FUN_00f8e624(param_1,uVar32);
      }
      lVar26 = *plVar27;
      pdVar30 = (double *)(lVar26 + uVar36 * 0x10);
      *(double **)(param_1 + 0x10) = pdVar30 + (ulong)uVar32 * 2;
      uVar29 = uVar32;
    }
    else {
      uVar29 = uVar29 - 1;
    }
    uVar36 = 0;
    if ((int)uVar29 < 1) goto LAB_00fa6260;
    if (0 < (int)uVar3) {
      uVar36 = 0;
      pdVar21 = (double *)(lVar26 + (ulong)uVar32 * -0x10);
      pdVar7 = pdVar30;
      do {
        dVar9 = *pdVar21;
        uVar36 = uVar36 + 1;
        pdVar7[1] = pdVar21[1];
        *pdVar7 = dVar9;
        if ((long)(int)uVar29 <= (long)uVar36) break;
        pdVar21 = pdVar21 + 2;
        pdVar7 = pdVar7 + 2;
      } while (uVar36 < uVar32);
    }
    if ((int)uVar36 < (int)uVar29) goto LAB_00fa5d74;
    goto LAB_00fa4998;
  }
  lVar15 = lVar26 + uVar36 * 0x10;
LAB_00fa6ae8:
  *pdVar30 = dVar9;
  *(undefined4 *)(lVar15 + 8) = 3;
  goto LAB_00fa4998;
LAB_00fa6260:
  if (0 < (int)uVar29) {
LAB_00fa5d74:
    uVar36 = uVar36 & 0xffffffff;
    uVar20 = uVar29 - uVar36;
    uVar31 = uVar36;
    if (1 < uVar20) {
      uVar22 = uVar20 & 0xfffffffffffffffe;
      uVar31 = uVar22 + uVar36;
      pdVar21 = pdVar30 + uVar36 * 2 + 3;
      uVar36 = uVar22;
      do {
        *(uint *)(pdVar21 + -2) = 0;
        *(uint *)pdVar21 = 0;
        uVar36 = uVar36 - 2;
        pdVar21 = pdVar21 + 4;
      } while (uVar36 != 0);
      if (uVar20 == uVar22) goto LAB_00fa4998;
    }
    lVar15 = uVar29 - uVar31;
    pdVar30 = pdVar30 + uVar31 * 2 + 1;
    do {
      lVar15 = lVar15 + -1;
      *(uint *)pdVar30 = 0;
      pdVar30 = pdVar30 + 2;
    } while (lVar15 != 0);
  }
  goto LAB_00fa4998;
switchD_00fa49ec_caseD_26:
  if (0 < *(int *)(*(long *)(lVar11 + 0x18) + 0x20)) {
    FUN_00f8feb4(param_1,lVar26);
  }
  if (uVar29 == 0) {
    uVar36 = (ulong)(*(long *)(param_1 + 0x10) - (long)pdVar30) >> 4;
  }
  else {
    uVar36 = (ulong)(uVar29 - 1);
  }
  iVar6 = FUN_00f8e940(param_1,plVar34,pdVar30,uVar36);
  if ((*(byte *)((long)plVar34 + 0x42) >> 3 & 1) != 0) {
    return;
  }
  plVar34 = *(long **)(param_1 + 0x20);
  if (iVar6 != 0) {
    *(long *)(param_1 + 0x10) = plVar34[1];
  }
  goto LAB_00fa4978;
LAB_00fa6848:
  uVar10 = 0x11;
  goto LAB_00fa6914;
LAB_00fa68a8:
  uVar10 = 0x10;
  goto LAB_00fa6914;
LAB_00fa6890:
  uVar10 = 0xf;
  goto LAB_00fa6914;
LAB_00fa6878:
  uVar10 = 0xe;
  goto LAB_00fa6914;
LAB_00fa6860:
  uVar10 = 0xd;
LAB_00fa6914:
  FUN_00fa2c9c(param_1,pdVar21,pdVar7,pdVar30,uVar10);
LAB_00fa6928:
  lVar26 = *plVar27;
  goto LAB_00fa4998;
}

