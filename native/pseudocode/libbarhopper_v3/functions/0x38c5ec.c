// rea decompile_all
// name: FUN_0038c5ec
// address: 0x38c5ec
// body: available
// range: 0x38c5ec-0x38df07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x38ded4 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x38dedc to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x38dee0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x38dee4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x38dee8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x38deec to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x38def0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x38def4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.;
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_0038c5ec(long param_1,undefined8 param_2)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  undefined8 uVar10;
  int *piVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  int *piVar18;
  undefined4 *puVar19;
  int *piVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  int *piVar26;
  long lVar27;
  code *pcVar28;
  long lVar29;
  size_t sVar30;
  long lVar31;
  ulong uVar32;
  ulong uVar33;
  long lVar34;
  int iVar35;
  uint uVar36;
  float fVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  float fVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int **local_f0;
  int **local_e8;
  long local_c8;
  long local_b0;
  long local_a8;
  long local_a0;
  int *local_98;
  uint local_90 [2];
  int *local_88;
  int *piStack_80;
  int *local_78;
  long lStack_70;
  uint *local_68;
  
  uVar10 = FUN_003d9270(param_1,param_2,0,&local_98);
  if ((int)uVar10 != 0) {
    return uVar10;
  }
  uVar10 = FUN_003d9270(param_1,param_2,1,&local_a0);
  if ((int)uVar10 != 0) {
    return uVar10;
  }
  if ((local_98[8] == 4) && (uVar10 = FUN_0038c298(param_1,param_2), (int)uVar10 != 0)) {
    return uVar10;
  }
  uVar10 = FUN_003d9114(param_1,param_2,1,&local_a8);
  if ((int)uVar10 != 0) {
    return uVar10;
  }
  uVar4 = **(uint **)(local_a8 + 8);
  uVar10 = FUN_003d9114(param_1,param_2,0,&local_b0);
  if ((int)uVar10 != 0) {
    return uVar10;
  }
  piVar20 = *(int **)(local_b0 + 0x10);
  uVar36 = *piVar20 - 1;
  uVar9 = piVar20[(long)(int)uVar36 + 1];
  lVar25 = (long)(int)uVar9;
  if (*piVar20 < 2) {
    uVar36 = 1;
  }
  else {
    uVar21 = (ulong)uVar36;
    if (uVar36 < 8) {
      uVar24 = 0;
      uVar36 = 1;
    }
    else {
      uVar24 = uVar21 & 0xfffffff8;
      piVar18 = piVar20 + 5;
      iVar35 = 1;
      iVar38 = 1;
      iVar39 = 1;
      iVar40 = 1;
      iVar41 = 1;
      iVar43 = 1;
      iVar44 = 1;
      iVar45 = 1;
      uVar32 = uVar24;
      do {
        piVar11 = piVar18 + -4;
        piVar12 = piVar18 + -2;
        piVar26 = piVar18 + 2;
        uVar10 = *(undefined8 *)piVar18;
        uVar32 = uVar32 - 8;
        piVar18 = piVar18 + 8;
        iVar35 = (int)*(undefined8 *)piVar11 * iVar35;
        iVar38 = (int)((ulong)*(undefined8 *)piVar11 >> 0x20) * iVar38;
        iVar39 = (int)*(undefined8 *)piVar12 * iVar39;
        iVar40 = (int)((ulong)*(undefined8 *)piVar12 >> 0x20) * iVar40;
        iVar41 = (int)uVar10 * iVar41;
        iVar43 = (int)((ulong)uVar10 >> 0x20) * iVar43;
        iVar44 = (int)*(undefined8 *)piVar26 * iVar44;
        iVar45 = (int)((ulong)*(undefined8 *)piVar26 >> 0x20) * iVar45;
      } while (uVar32 != 0);
      uVar36 = iVar41 * iVar35 * iVar44 * iVar39 * iVar43 * iVar38 * iVar45 * iVar40;
      if (uVar24 == uVar21) goto LAB_0038c73c;
    }
    piVar20 = piVar20 + uVar24;
    lVar22 = uVar21 - uVar24;
    do {
      piVar20 = piVar20 + 1;
      lVar22 = lVar22 + -1;
      uVar36 = *piVar20 * uVar36;
    } while (lVar22 != 0);
  }
LAB_0038c73c:
  if (*local_98 - 1U < 9) {
    uVar21 = (ulong)uVar9;
    lVar22 = (long)(int)uVar4;
    local_90[0] = uVar4;
    switch(*local_98) {
    case 1:
      if (local_b0 == 0) {
        local_c8 = 0;
      }
      else {
        local_c8 = *(long *)(local_b0 + 8);
      }
      lVar15 = *(long *)(local_98 + 2);
      lVar23 = *(long *)(local_a0 + 8);
      uVar3 = uVar9;
      if ((int)uVar4 <= (int)uVar9) {
        uVar3 = uVar4;
      }
      piStack_80 = (int *)0x0;
      local_88 = (int *)0x0;
      lStack_70 = 0;
      local_78 = (int *)0x0;
      if (uVar3 != 0xffffffff) {
        if ((int)uVar3 < -1) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_88 = (int *)FUN_004855e0((long)(int)(uVar3 + 1) * 4);
        local_78 = local_88 + (int)(uVar3 + 1);
      }
      piVar20 = local_88;
      if (0 < (int)uVar36) {
        uVar32 = 0;
        do {
          lVar34 = local_c8 + uVar32 * lVar25 * 4;
          piStack_80 = piVar20;
          lStack_70 = lVar34;
          if (0 < (int)uVar9) {
            uVar24 = 0;
            do {
              sVar30 = (long)piStack_80 - (long)piVar20;
              uVar33 = (long)sVar30 >> 2;
              iVar35 = (int)uVar24;
              if ((ulong)(long)(int)local_90[0] < uVar33) {
                fVar37 = *(float *)(lStack_70 + (long)*piVar20 * 4);
                fVar42 = *(float *)(lStack_70 + uVar24 * 4);
                if ((fVar37 < fVar42) || (((long)uVar24 < (long)*piVar20 && (fVar37 <= fVar42)))) {
                  piStack_80[-1] = iVar35;
                  goto LAB_0038dc24;
                }
              }
              else {
                if (piStack_80 == local_78) {
                  uVar2 = uVar33 + 1;
                  if (uVar2 >> 0x3e != 0) {
LAB_0038ded0:
                    local_e8 = &local_88;
                    /* WARNING: Subroutine does not return */
                    FUN_00488a90(local_e8);
                  }
                  if (uVar2 <= (ulong)((long)sVar30 >> 1)) {
                    uVar2 = (long)sVar30 >> 1;
                  }
                  if (0x1ffffffffffffffe < uVar33) {
                    uVar2 = 0x3fffffffffffffff;
                  }
                  if (uVar2 == 0) {
                    piVar11 = (int *)0x0;
                    piVar18 = (int *)(uVar33 * 4);
                    *piVar18 = iVar35;
                  }
                  else {
                    if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    piVar11 = (int *)FUN_004855e0(uVar2 << 2);
                    piVar18 = piVar11 + uVar33;
                    *piVar18 = iVar35;
                  }
                  if (0 < (long)sVar30) {
                    memcpy(piVar11,piVar20,sVar30);
                  }
                  local_78 = piVar11 + uVar2;
                  local_88 = piVar11;
                  piStack_80 = piVar18 + 1;
                  if (piVar20 != (int *)0x0) {
                    free(piVar20);
                  }
                }
                else {
                  *piStack_80 = iVar35;
                  piStack_80 = piStack_80 + 1;
                }
                piVar20 = local_88;
                lVar29 = (long)piStack_80 - (long)local_88 >> 2;
                if ((lVar29 == (long)(int)local_90[0] + 1) &&
                   (local_68 = local_90, 4 < (long)piStack_80 - (long)local_88)) {
                  lVar14 = lVar29 + -1;
                  if (-1 < lVar29 + -2) {
                    lVar14 = lVar29 + -2;
                  }
                  lVar31 = (lVar14 >> 1) + 1;
                  piVar18 = local_88 + (lVar14 >> 1);
                  do {
                    FUN_0038df14(piVar20,&local_68,lVar29,piVar18);
                    lVar31 = lVar31 + -1;
                    piVar18 = piVar18 + -1;
                  } while (0 < lVar31);
LAB_0038dc24:
                  local_68 = local_90;
                  if (4 < (long)piStack_80 - (long)local_88) {
                    iVar35 = *local_88;
                    *local_88 = piStack_80[-1];
                    piStack_80[-1] = iVar35;
                    FUN_0038df14(local_88,&local_68,
                                 ((ulong)((long)piStack_80 - (long)local_88) >> 2) - 1,local_88);
                  }
                }
              }
              uVar24 = uVar24 + 1;
              piVar20 = local_88;
            } while (uVar24 != uVar21);
          }
          uVar24 = (long)piStack_80 - (long)piVar20 >> 2;
          if ((ulong)(long)(int)local_90[0] < uVar24) {
            piVar18 = piStack_80 + -1;
            if (4 < (long)piVar18 - (long)piVar20) {
              uVar24 = (ulong)((long)piVar18 - (long)piVar20) >> 2;
              do {
                piVar18 = piVar18 + -1;
                iVar35 = *piVar20;
                *piVar20 = *piVar18;
                *piVar18 = iVar35;
                if (uVar24 - 2 == 0) break;
                lVar29 = uVar24 - 2;
                if (-1 < (long)(uVar24 - 3)) {
                  lVar29 = uVar24 - 3;
                }
                if (uVar24 == 3) {
LAB_0038dcf8:
                  uVar33 = 1;
                  piVar11 = piVar20 + 1;
                }
                else {
                  iVar35 = piVar20[2];
                  iVar38 = piVar20[1];
                  fVar37 = *(float *)(lStack_70 + (long)iVar35 * 4);
                  fVar42 = *(float *)(lStack_70 + (long)iVar38 * 4);
                  if ((fVar42 <= fVar37) && ((iVar35 <= iVar38 || (fVar42 < fVar37))))
                  goto LAB_0038dcf8;
                  uVar33 = 2;
                  piVar11 = piVar20 + 2;
                }
                iVar35 = *piVar20;
                lVar14 = (long)*piVar11;
                fVar37 = *(float *)(lStack_70 + (long)iVar35 * 4);
                fVar42 = *(float *)(lStack_70 + lVar14 * 4);
                if ((fVar42 <= fVar37) && ((iVar35 <= *piVar11 || (fVar42 < fVar37)))) {
                  piVar12 = piVar20;
                  do {
                    piVar26 = piVar11;
                    *piVar12 = (int)lVar14;
                    if (lVar29 >> 1 < (long)uVar33) break;
                    lVar14 = uVar33 * 2;
                    uVar33 = uVar33 << 1 | 1;
                    uVar2 = lVar14 + 2;
                    piVar11 = piVar20 + uVar33;
                    if ((long)uVar2 < (long)(uVar24 - 1)) {
                      iVar38 = piVar11[1];
                      fVar37 = *(float *)(lStack_70 + (long)iVar38 * 4);
                      fVar42 = *(float *)(lStack_70 + (long)*piVar11 * 4);
                      if (fVar37 < fVar42) {
LAB_0038ddd0:
                        uVar33 = uVar2;
                        piVar11 = piVar11 + 1;
                      }
                      else if (*piVar11 < iVar38) {
                        if (fVar37 <= fVar42) goto LAB_0038ddd0;
                      }
                    }
                    lVar14 = (long)*piVar11;
                    fVar37 = *(float *)(lStack_70 + (long)iVar35 * 4);
                    fVar42 = *(float *)(lStack_70 + lVar14 * 4);
                    if (fVar37 < fVar42) break;
                    piVar12 = piVar26;
                  } while ((iVar35 <= *piVar11) || (fVar42 < fVar37));
                  *piVar26 = iVar35;
                }
                bVar1 = 2 < (long)uVar24;
                uVar24 = uVar24 - 1;
              } while (bVar1);
              uVar24 = (long)piStack_80 - (long)local_88 >> 2;
              piVar20 = local_88;
            }
            uVar33 = (ulong)(int)local_90[0];
            if (uVar33 < uVar24 || uVar33 - uVar24 == 0) {
              if (uVar33 < uVar24) {
                piStack_80 = piVar20 + uVar33;
              }
            }
            else {
              FUN_001bf994(&local_88,uVar33 - uVar24);
            }
          }
          else {
            local_68 = local_90;
            FUN_0038e06c(piVar20,piStack_80,&local_68);
          }
          piVar18 = piStack_80;
          piVar20 = local_88;
          lVar29 = uVar32 * lVar22 * 4;
          if ((long)piStack_80 - (long)local_88 != 0) {
            memmove((void *)(lVar23 + lVar29),local_88,(long)piStack_80 - (long)local_88);
          }
          if (piVar20 != piVar18) {
            puVar19 = (undefined4 *)(lVar15 + lVar29);
            piVar11 = piVar20;
            do {
              piVar12 = piVar11 + 1;
              *puVar19 = *(undefined4 *)(lVar34 + (long)*piVar11 * 4);
              puVar19 = puVar19 + 1;
              piVar11 = piVar12;
            } while (piVar18 != piVar12);
          }
          uVar32 = uVar32 + 1;
        } while (uVar32 != uVar36);
      }
      break;
    case 2:
      lVar25 = *(long *)(local_b0 + 8);
      lVar23 = *(long *)(local_98 + 2);
      uVar3 = uVar9;
      if ((int)uVar4 <= (int)uVar9) {
        uVar3 = uVar4;
      }
      lVar15 = *(long *)(local_a0 + 8);
      piStack_80 = (int *)0x0;
      local_88 = (int *)0x0;
      lStack_70 = 0;
      local_78 = (int *)0x0;
      if (uVar3 != 0xffffffff) {
        if ((int)uVar3 < -1) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_88 = (int *)FUN_004855e0((long)(int)(uVar3 + 1) * 4);
        local_78 = local_88 + (int)(uVar3 + 1);
      }
      piVar20 = local_88;
      if (0 < (int)uVar36) {
        uVar32 = 0;
        do {
          lVar34 = lVar25 + uVar32 * (long)(int)uVar9 * 4;
          piStack_80 = piVar20;
          lStack_70 = lVar34;
          if (0 < (int)uVar9) {
            uVar24 = 0;
            do {
              sVar30 = (long)piStack_80 - (long)piVar20;
              uVar33 = (long)sVar30 >> 2;
              iVar35 = (int)uVar24;
              if ((ulong)(long)(int)local_90[0] < uVar33) {
                iVar38 = *(int *)(lStack_70 + (long)*piVar20 * 4);
                iVar39 = *(int *)(lStack_70 + uVar24 * 4);
                if ((iVar38 < iVar39) || (((long)uVar24 < (long)*piVar20 && (iVar38 <= iVar39)))) {
                  piStack_80[-1] = iVar35;
                  goto LAB_0038ca98;
                }
              }
              else {
                if (piStack_80 == local_78) {
                  uVar2 = uVar33 + 1;
                  if (uVar2 >> 0x3e != 0) {
LAB_0038ded8:
                    local_f0 = &local_88;
                    /* WARNING: Subroutine does not return */
                    FUN_00488a90(local_f0);
                  }
                  if (uVar2 <= (ulong)((long)sVar30 >> 1)) {
                    uVar2 = (long)sVar30 >> 1;
                  }
                  if (0x1ffffffffffffffe < uVar33) {
                    uVar2 = 0x3fffffffffffffff;
                  }
                  if (uVar2 == 0) {
                    piVar11 = (int *)0x0;
                    piVar18 = (int *)(uVar33 * 4);
                    *piVar18 = iVar35;
                  }
                  else {
                    if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    piVar11 = (int *)FUN_004855e0(uVar2 << 2);
                    piVar18 = piVar11 + uVar33;
                    *piVar18 = iVar35;
                  }
                  if (0 < (long)sVar30) {
                    memcpy(piVar11,piVar20,sVar30);
                  }
                  local_78 = piVar11 + uVar2;
                  local_88 = piVar11;
                  piStack_80 = piVar18 + 1;
                  if (piVar20 != (int *)0x0) {
                    free(piVar20);
                  }
                }
                else {
                  *piStack_80 = iVar35;
                  piStack_80 = piStack_80 + 1;
                }
                piVar20 = local_88;
                lVar29 = (long)piStack_80 - (long)local_88 >> 2;
                if ((lVar29 == (long)(int)local_90[0] + 1) &&
                   (local_68 = local_90, 4 < (long)piStack_80 - (long)local_88)) {
                  lVar14 = lVar29 + -1;
                  if (-1 < lVar29 + -2) {
                    lVar14 = lVar29 + -2;
                  }
                  lVar31 = (lVar14 >> 1) + 1;
                  piVar18 = local_88 + (lVar14 >> 1);
                  do {
                    FUN_00390644(piVar20,&local_68,lVar29,piVar18);
                    lVar31 = lVar31 + -1;
                    piVar18 = piVar18 + -1;
                  } while (0 < lVar31);
LAB_0038ca98:
                  local_68 = local_90;
                  if (4 < (long)piStack_80 - (long)local_88) {
                    iVar35 = *local_88;
                    *local_88 = piStack_80[-1];
                    piStack_80[-1] = iVar35;
                    FUN_00390644(local_88,&local_68,
                                 ((ulong)((long)piStack_80 - (long)local_88) >> 2) - 1,local_88);
                  }
                }
              }
              uVar24 = uVar24 + 1;
              piVar20 = local_88;
            } while (uVar24 != uVar21);
          }
          uVar24 = (long)piStack_80 - (long)piVar20 >> 2;
          if ((ulong)(long)(int)local_90[0] < uVar24) {
            piVar18 = piStack_80 + -1;
            if (4 < (long)piVar18 - (long)piVar20) {
              uVar24 = (ulong)((long)piVar18 - (long)piVar20) >> 2;
              do {
                piVar18 = piVar18 + -1;
                iVar35 = *piVar20;
                *piVar20 = *piVar18;
                *piVar18 = iVar35;
                if (uVar24 - 2 == 0) break;
                lVar29 = uVar24 - 2;
                if (-1 < (long)(uVar24 - 3)) {
                  lVar29 = uVar24 - 3;
                }
                if (uVar24 == 3) {
LAB_0038cb6c:
                  uVar33 = 1;
                  piVar11 = piVar20 + 1;
                }
                else {
                  iVar39 = piVar20[2];
                  iVar40 = piVar20[1];
                  iVar35 = *(int *)(lStack_70 + (long)iVar39 * 4);
                  iVar38 = *(int *)(lStack_70 + (long)iVar40 * 4);
                  if ((iVar38 <= iVar35) && ((iVar39 <= iVar40 || (iVar38 < iVar35))))
                  goto LAB_0038cb6c;
                  uVar33 = 2;
                  piVar11 = piVar20 + 2;
                }
                iVar35 = *piVar20;
                lVar14 = (long)*piVar11;
                iVar38 = *(int *)(lStack_70 + (long)iVar35 * 4);
                iVar39 = *(int *)(lStack_70 + lVar14 * 4);
                if ((iVar39 <= iVar38) && ((iVar35 <= *piVar11 || (iVar39 < iVar38)))) {
                  piVar12 = piVar20;
                  do {
                    piVar26 = piVar11;
                    *piVar12 = (int)lVar14;
                    if (lVar29 >> 1 < (long)uVar33) break;
                    lVar14 = uVar33 * 2;
                    uVar33 = uVar33 << 1 | 1;
                    uVar2 = lVar14 + 2;
                    piVar11 = piVar20 + uVar33;
                    if ((long)uVar2 < (long)(uVar24 - 1)) {
                      iVar40 = piVar11[1];
                      iVar38 = *(int *)(lStack_70 + (long)iVar40 * 4);
                      iVar39 = *(int *)(lStack_70 + (long)*piVar11 * 4);
                      if (iVar38 < iVar39) {
LAB_0038cc44:
                        uVar33 = uVar2;
                        piVar11 = piVar11 + 1;
                      }
                      else if (*piVar11 < iVar40) {
                        if (iVar38 <= iVar39) goto LAB_0038cc44;
                      }
                    }
                    lVar14 = (long)*piVar11;
                    iVar38 = *(int *)(lStack_70 + (long)iVar35 * 4);
                    iVar39 = *(int *)(lStack_70 + lVar14 * 4);
                    if (iVar38 < iVar39) break;
                    piVar12 = piVar26;
                  } while ((iVar35 <= *piVar11) || (iVar39 < iVar38));
                  *piVar26 = iVar35;
                }
                bVar1 = 2 < (long)uVar24;
                uVar24 = uVar24 - 1;
              } while (bVar1);
              uVar24 = (long)piStack_80 - (long)local_88 >> 2;
              piVar20 = local_88;
            }
            uVar33 = (ulong)(int)local_90[0];
            if (uVar33 < uVar24 || uVar33 - uVar24 == 0) {
              if (uVar33 < uVar24) {
                piStack_80 = piVar20 + uVar33;
              }
            }
            else {
              FUN_001bf994(&local_88,uVar33 - uVar24);
            }
          }
          else {
            local_68 = local_90;
            FUN_0039079c(piVar20,piStack_80,&local_68);
          }
          piVar18 = piStack_80;
          piVar20 = local_88;
          lVar29 = uVar32 * lVar22 * 4;
          if ((long)piStack_80 - (long)local_88 != 0) {
            memmove((void *)(lVar15 + lVar29),local_88,(long)piStack_80 - (long)local_88);
          }
          if (piVar20 != piVar18) {
            puVar19 = (undefined4 *)(lVar23 + lVar29);
            piVar11 = piVar20;
            do {
              piVar12 = piVar11 + 1;
              *puVar19 = *(undefined4 *)(lVar34 + (long)*piVar11 * 4);
              puVar19 = puVar19 + 1;
              piVar11 = piVar12;
            } while (piVar18 != piVar12);
          }
          uVar32 = uVar32 + 1;
        } while (uVar32 != uVar36);
      }
      break;
    case 3:
      lVar23 = *(long *)(local_b0 + 8);
      lVar15 = *(long *)(local_98 + 2);
      uVar3 = uVar9;
      if ((int)uVar4 <= (int)uVar9) {
        uVar3 = uVar4;
      }
      lVar34 = *(long *)(local_a0 + 8);
      piStack_80 = (int *)0x0;
      local_88 = (int *)0x0;
      lStack_70 = 0;
      local_78 = (int *)0x0;
      if (uVar3 != 0xffffffff) {
        if ((int)uVar3 < -1) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_88 = (int *)FUN_004855e0((long)(int)(uVar3 + 1) * 4);
        local_78 = local_88 + (int)(uVar3 + 1);
      }
      piVar20 = local_88;
      if (0 < (int)uVar36) {
        uVar32 = 0;
        do {
          lVar29 = lVar23 + uVar32 * lVar25;
          piStack_80 = piVar20;
          lStack_70 = lVar29;
          if (0 < (int)uVar9) {
            uVar24 = 0;
            do {
              sVar30 = (long)piStack_80 - (long)piVar20;
              uVar33 = (long)sVar30 >> 2;
              iVar35 = (int)uVar24;
              if ((ulong)(long)(int)local_90[0] < uVar33) {
                bVar5 = *(byte *)(lStack_70 + *piVar20);
                if ((bVar5 < *(byte *)(lStack_70 + uVar24)) ||
                   (((long)uVar24 < (long)*piVar20 && (bVar5 <= *(byte *)(lStack_70 + uVar24))))) {
                  piStack_80[-1] = iVar35;
                  goto LAB_0038cee8;
                }
              }
              else {
                if (piStack_80 == local_78) {
                  uVar2 = uVar33 + 1;
                  if (uVar2 >> 0x3e != 0) goto LAB_0038ded0;
                  if (uVar2 <= (ulong)((long)sVar30 >> 1)) {
                    uVar2 = (long)sVar30 >> 1;
                  }
                  if (0x1ffffffffffffffe < uVar33) {
                    uVar2 = 0x3fffffffffffffff;
                  }
                  if (uVar2 == 0) {
                    piVar11 = (int *)0x0;
                    piVar18 = (int *)(uVar33 * 4);
                    *piVar18 = iVar35;
                  }
                  else {
                    if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    piVar11 = (int *)FUN_004855e0(uVar2 << 2);
                    piVar18 = piVar11 + uVar33;
                    *piVar18 = iVar35;
                  }
                  if (0 < (long)sVar30) {
                    memcpy(piVar11,piVar20,sVar30);
                  }
                  local_78 = piVar11 + uVar2;
                  local_88 = piVar11;
                  piStack_80 = piVar18 + 1;
                  if (piVar20 != (int *)0x0) {
                    free(piVar20);
                  }
                }
                else {
                  *piStack_80 = iVar35;
                  piStack_80 = piStack_80 + 1;
                }
                piVar20 = local_88;
                lVar14 = (long)piStack_80 - (long)local_88 >> 2;
                if ((lVar14 == (long)(int)local_90[0] + 1) &&
                   (local_68 = local_90, 4 < (long)piStack_80 - (long)local_88)) {
                  lVar31 = lVar14 + -1;
                  if (-1 < lVar14 + -2) {
                    lVar31 = lVar14 + -2;
                  }
                  lVar13 = (lVar31 >> 1) + 1;
                  piVar18 = local_88 + (lVar31 >> 1);
                  do {
                    FUN_0038ec24(piVar20,&local_68,lVar14,piVar18);
                    lVar13 = lVar13 + -1;
                    piVar18 = piVar18 + -1;
                  } while (0 < lVar13);
LAB_0038cee8:
                  local_68 = local_90;
                  if (4 < (long)piStack_80 - (long)local_88) {
                    iVar35 = *local_88;
                    *local_88 = piStack_80[-1];
                    piStack_80[-1] = iVar35;
                    FUN_0038ec24(local_88,&local_68,
                                 ((ulong)((long)piStack_80 - (long)local_88) >> 2) - 1,local_88);
                  }
                }
              }
              uVar24 = uVar24 + 1;
              piVar20 = local_88;
            } while (uVar24 != uVar21);
          }
          uVar24 = (long)piStack_80 - (long)piVar20 >> 2;
          if ((ulong)(long)(int)local_90[0] < uVar24) {
            piVar18 = piStack_80 + -1;
            if (4 < (long)piVar18 - (long)piVar20) {
              uVar24 = (ulong)((long)piVar18 - (long)piVar20) >> 2;
              do {
                piVar18 = piVar18 + -1;
                iVar35 = *piVar20;
                *piVar20 = *piVar18;
                *piVar18 = iVar35;
                if (uVar24 - 2 == 0) break;
                lVar14 = uVar24 - 2;
                if (-1 < (long)(uVar24 - 3)) {
                  lVar14 = uVar24 - 3;
                }
                if (uVar24 == 3) {
LAB_0038cfb4:
                  uVar33 = 1;
                  piVar11 = piVar20 + 1;
                }
                else {
                  iVar35 = piVar20[2];
                  iVar38 = piVar20[1];
                  bVar5 = *(byte *)(lStack_70 + iVar35);
                  bVar6 = *(byte *)(lStack_70 + iVar38);
                  if ((bVar6 <= bVar5) && ((iVar35 <= iVar38 || (bVar6 < bVar5))))
                  goto LAB_0038cfb4;
                  uVar33 = 2;
                  piVar11 = piVar20 + 2;
                }
                iVar35 = *piVar20;
                lVar31 = (long)*piVar11;
                bVar5 = *(byte *)(lStack_70 + iVar35);
                if ((*(byte *)(lStack_70 + lVar31) <= bVar5) &&
                   ((iVar35 <= *piVar11 || (*(byte *)(lStack_70 + lVar31) < bVar5)))) {
                  piVar12 = piVar20;
                  do {
                    piVar26 = piVar11;
                    *piVar12 = (int)lVar31;
                    if (lVar14 >> 1 < (long)uVar33) break;
                    lVar31 = uVar33 * 2;
                    uVar33 = uVar33 << 1 | 1;
                    uVar2 = lVar31 + 2;
                    piVar11 = piVar20 + uVar33;
                    if ((long)uVar2 < (long)(uVar24 - 1)) {
                      iVar38 = piVar11[1];
                      bVar5 = *(byte *)(lStack_70 + iVar38);
                      bVar6 = *(byte *)(lStack_70 + *piVar11);
                      if (bVar5 < bVar6) {
LAB_0038d08c:
                        uVar33 = uVar2;
                        piVar11 = piVar11 + 1;
                      }
                      else if (*piVar11 < iVar38) {
                        if (bVar5 <= bVar6) goto LAB_0038d08c;
                      }
                    }
                    lVar31 = (long)*piVar11;
                    bVar5 = *(byte *)(lStack_70 + iVar35);
                    if (bVar5 < *(byte *)(lStack_70 + lVar31)) break;
                    piVar12 = piVar26;
                  } while ((iVar35 <= *piVar11) || (*(byte *)(lStack_70 + lVar31) < bVar5));
                  *piVar26 = iVar35;
                }
                bVar1 = 2 < (long)uVar24;
                uVar24 = uVar24 - 1;
              } while (bVar1);
              uVar24 = (long)piStack_80 - (long)local_88 >> 2;
              piVar20 = local_88;
            }
            uVar33 = (ulong)(int)local_90[0];
            if (uVar33 < uVar24 || uVar33 - uVar24 == 0) {
              if (uVar33 < uVar24) {
                piStack_80 = piVar20 + uVar33;
              }
            }
            else {
              FUN_001bf994(&local_88,uVar33 - uVar24);
            }
          }
          else {
            local_68 = local_90;
            FUN_0038ed7c(piVar20,piStack_80,&local_68);
          }
          piVar18 = piStack_80;
          piVar20 = local_88;
          if ((long)piStack_80 - (long)local_88 != 0) {
            memmove((void *)(lVar34 + uVar32 * lVar22 * 4),local_88,
                    (long)piStack_80 - (long)local_88);
          }
          if (piVar20 != piVar18) {
            puVar17 = (undefined1 *)(lVar15 + uVar32 * lVar22);
            piVar11 = piVar20;
            do {
              piVar12 = piVar11 + 1;
              *puVar17 = *(undefined1 *)(lVar29 + *piVar11);
              puVar17 = puVar17 + 1;
              piVar11 = piVar12;
            } while (piVar18 != piVar12);
          }
          uVar32 = uVar32 + 1;
        } while (uVar32 != uVar36);
      }
      break;
    case 4:
      lVar23 = *(long *)(local_b0 + 8);
      lVar15 = *(long *)(local_98 + 2);
      uVar3 = uVar9;
      if ((int)uVar4 <= (int)uVar9) {
        uVar3 = uVar4;
      }
      lVar34 = *(long *)(local_a0 + 8);
      piStack_80 = (int *)0x0;
      local_88 = (int *)0x0;
      lStack_70 = 0;
      local_78 = (int *)0x0;
      if (uVar3 != 0xffffffff) {
        if ((int)uVar3 < -1) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_88 = (int *)FUN_004855e0((long)(int)(uVar3 + 1) * 4);
        local_78 = local_88 + (int)(uVar3 + 1);
      }
      piVar20 = local_88;
      if (0 < (int)uVar36) {
        uVar32 = 0;
        do {
          lVar29 = lVar23 + uVar32 * lVar25 * 8;
          piStack_80 = piVar20;
          lStack_70 = lVar29;
          if (0 < (int)uVar9) {
            uVar24 = 0;
            do {
              sVar30 = (long)piStack_80 - (long)piVar20;
              uVar33 = (long)sVar30 >> 2;
              iVar35 = (int)uVar24;
              if ((ulong)(long)(int)local_90[0] < uVar33) {
                lVar14 = *(long *)(lStack_70 + (long)*piVar20 * 8);
                lVar31 = *(long *)(lStack_70 + uVar24 * 8);
                if ((lVar14 < lVar31) || (((long)uVar24 < (long)*piVar20 && (lVar14 <= lVar31)))) {
                  piStack_80[-1] = iVar35;
                  goto LAB_0038d338;
                }
              }
              else {
                if (piStack_80 == local_78) {
                  uVar2 = uVar33 + 1;
                  if (uVar2 >> 0x3e != 0) goto LAB_0038ded0;
                  if (uVar2 <= (ulong)((long)sVar30 >> 1)) {
                    uVar2 = (long)sVar30 >> 1;
                  }
                  if (0x1ffffffffffffffe < uVar33) {
                    uVar2 = 0x3fffffffffffffff;
                  }
                  if (uVar2 == 0) {
                    piVar11 = (int *)0x0;
                    piVar18 = (int *)(uVar33 * 4);
                    *piVar18 = iVar35;
                  }
                  else {
                    if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    piVar11 = (int *)FUN_004855e0(uVar2 << 2);
                    piVar18 = piVar11 + uVar33;
                    *piVar18 = iVar35;
                  }
                  if (0 < (long)sVar30) {
                    memcpy(piVar11,piVar20,sVar30);
                  }
                  local_78 = piVar11 + uVar2;
                  local_88 = piVar11;
                  piStack_80 = piVar18 + 1;
                  if (piVar20 != (int *)0x0) {
                    free(piVar20);
                  }
                }
                else {
                  *piStack_80 = iVar35;
                  piStack_80 = piStack_80 + 1;
                }
                piVar20 = local_88;
                lVar14 = (long)piStack_80 - (long)local_88 >> 2;
                if ((lVar14 == (long)(int)local_90[0] + 1) &&
                   (local_68 = local_90, 4 < (long)piStack_80 - (long)local_88)) {
                  lVar31 = lVar14 + -1;
                  if (-1 < lVar14 + -2) {
                    lVar31 = lVar14 + -2;
                  }
                  lVar13 = (lVar31 >> 1) + 1;
                  piVar18 = local_88 + (lVar31 >> 1);
                  do {
                    FUN_00391354(piVar20,&local_68,lVar14,piVar18);
                    lVar13 = lVar13 + -1;
                    piVar18 = piVar18 + -1;
                  } while (0 < lVar13);
LAB_0038d338:
                  local_68 = local_90;
                  if (4 < (long)piStack_80 - (long)local_88) {
                    iVar35 = *local_88;
                    *local_88 = piStack_80[-1];
                    piStack_80[-1] = iVar35;
                    FUN_00391354(local_88,&local_68,
                                 ((ulong)((long)piStack_80 - (long)local_88) >> 2) - 1,local_88);
                  }
                }
              }
              uVar24 = uVar24 + 1;
              piVar20 = local_88;
            } while (uVar24 != uVar21);
          }
          uVar24 = (long)piStack_80 - (long)piVar20 >> 2;
          if ((ulong)(long)(int)local_90[0] < uVar24) {
            piVar18 = piStack_80 + -1;
            if (4 < (long)piVar18 - (long)piVar20) {
              uVar24 = (ulong)((long)piVar18 - (long)piVar20) >> 2;
              do {
                piVar18 = piVar18 + -1;
                iVar35 = *piVar20;
                *piVar20 = *piVar18;
                *piVar18 = iVar35;
                if (uVar24 - 2 == 0) break;
                lVar14 = uVar24 - 2;
                if (-1 < (long)(uVar24 - 3)) {
                  lVar14 = uVar24 - 3;
                }
                if (uVar24 == 3) {
LAB_0038d404:
                  uVar33 = 1;
                  piVar11 = piVar20 + 1;
                }
                else {
                  iVar35 = piVar20[2];
                  iVar38 = piVar20[1];
                  lVar31 = *(long *)(lStack_70 + (long)iVar35 * 8);
                  lVar13 = *(long *)(lStack_70 + (long)iVar38 * 8);
                  if ((lVar13 <= lVar31) && ((iVar35 <= iVar38 || (lVar13 < lVar31))))
                  goto LAB_0038d404;
                  uVar33 = 2;
                  piVar11 = piVar20 + 2;
                }
                iVar35 = *piVar20;
                lVar13 = (long)*piVar11;
                lVar27 = *(long *)(lStack_70 + (long)iVar35 * 8);
                lVar31 = *(long *)(lStack_70 + lVar13 * 8);
                if ((lVar31 <= lVar27) && ((iVar35 <= *piVar11 || (lVar31 < lVar27)))) {
                  piVar12 = piVar20;
                  do {
                    piVar26 = piVar11;
                    *piVar12 = (int)lVar13;
                    if (lVar14 >> 1 < (long)uVar33) break;
                    lVar31 = uVar33 * 2;
                    uVar33 = uVar33 << 1 | 1;
                    uVar2 = lVar31 + 2;
                    piVar11 = piVar20 + uVar33;
                    if ((long)uVar2 < (long)(uVar24 - 1)) {
                      iVar38 = piVar11[1];
                      lVar31 = *(long *)(lStack_70 + (long)iVar38 * 8);
                      lVar13 = *(long *)(lStack_70 + (long)*piVar11 * 8);
                      if (lVar31 < lVar13) {
LAB_0038d4dc:
                        uVar33 = uVar2;
                        piVar11 = piVar11 + 1;
                      }
                      else if (*piVar11 < iVar38) {
                        if (lVar31 <= lVar13) goto LAB_0038d4dc;
                      }
                    }
                    lVar13 = (long)*piVar11;
                    lVar27 = *(long *)(lStack_70 + (long)iVar35 * 8);
                    lVar31 = *(long *)(lStack_70 + lVar13 * 8);
                    if (lVar27 < lVar31) break;
                    piVar12 = piVar26;
                  } while ((iVar35 <= *piVar11) || (lVar31 < lVar27));
                  *piVar26 = iVar35;
                }
                bVar1 = 2 < (long)uVar24;
                uVar24 = uVar24 - 1;
              } while (bVar1);
              uVar24 = (long)piStack_80 - (long)local_88 >> 2;
              piVar20 = local_88;
            }
            uVar33 = (ulong)(int)local_90[0];
            if (uVar33 < uVar24 || uVar33 - uVar24 == 0) {
              if (uVar33 < uVar24) {
                piStack_80 = piVar20 + uVar33;
              }
            }
            else {
              FUN_001bf994(&local_88,uVar33 - uVar24);
            }
          }
          else {
            local_68 = local_90;
            FUN_003914ac(piVar20,piStack_80,&local_68);
          }
          piVar18 = piStack_80;
          piVar20 = local_88;
          if ((long)piStack_80 - (long)local_88 != 0) {
            memmove((void *)(lVar34 + uVar32 * lVar22 * 4),local_88,
                    (long)piStack_80 - (long)local_88);
          }
          if (piVar20 != piVar18) {
            puVar16 = (undefined8 *)(lVar15 + uVar32 * lVar22 * 8);
            piVar11 = piVar20;
            do {
              piVar12 = piVar11 + 1;
              *puVar16 = *(undefined8 *)(lVar29 + (long)*piVar11 * 8);
              puVar16 = puVar16 + 1;
              piVar11 = piVar12;
            } while (piVar18 != piVar12);
          }
          uVar32 = uVar32 + 1;
        } while (uVar32 != uVar36);
      }
      break;
    default:
      goto switchD_0038c774_caseD_5;
    case 9:
      lVar25 = *(long *)(local_b0 + 8);
      lVar23 = *(long *)(local_98 + 2);
      uVar3 = uVar9;
      if ((int)uVar4 <= (int)uVar9) {
        uVar3 = uVar4;
      }
      lVar15 = *(long *)(local_a0 + 8);
      piStack_80 = (int *)0x0;
      local_88 = (int *)0x0;
      lStack_70 = 0;
      local_78 = (int *)0x0;
      if (uVar3 != 0xffffffff) {
        if ((int)uVar3 < -1) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_88 = (int *)FUN_004855e0((long)(int)(uVar3 + 1) * 4);
        local_78 = local_88 + (int)(uVar3 + 1);
      }
      piVar20 = local_88;
      if (0 < (int)uVar36) {
        uVar21 = 0;
        do {
          lVar34 = lVar25 + uVar21 * (long)(int)uVar9;
          piStack_80 = piVar20;
          lStack_70 = lVar34;
          if (0 < (int)uVar9) {
            uVar32 = 0;
            do {
              sVar30 = (long)piStack_80 - (long)piVar20;
              uVar24 = (long)sVar30 >> 2;
              iVar35 = (int)uVar32;
              if ((ulong)(long)(int)local_90[0] < uVar24) {
                cVar7 = *(char *)(lStack_70 + *piVar20);
                if ((cVar7 < *(char *)(lStack_70 + uVar32)) ||
                   (((long)uVar32 < (long)*piVar20 && (cVar7 <= *(char *)(lStack_70 + uVar32))))) {
                  piStack_80[-1] = iVar35;
                  goto LAB_0038d794;
                }
              }
              else {
                if (piStack_80 == local_78) {
                  uVar33 = uVar24 + 1;
                  if (uVar33 >> 0x3e != 0) goto LAB_0038ded8;
                  if (uVar33 <= (ulong)((long)sVar30 >> 1)) {
                    uVar33 = (long)sVar30 >> 1;
                  }
                  if (0x1ffffffffffffffe < uVar24) {
                    uVar33 = 0x3fffffffffffffff;
                  }
                  if (uVar33 == 0) {
                    piVar11 = (int *)0x0;
                    piVar18 = (int *)(uVar24 * 4);
                    *piVar18 = iVar35;
                  }
                  else {
                    if (uVar33 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    piVar11 = (int *)FUN_004855e0(uVar33 << 2);
                    piVar18 = piVar11 + uVar24;
                    *piVar18 = iVar35;
                  }
                  if (0 < (long)sVar30) {
                    memcpy(piVar11,piVar20,sVar30);
                  }
                  local_78 = piVar11 + uVar33;
                  local_88 = piVar11;
                  piStack_80 = piVar18 + 1;
                  if (piVar20 != (int *)0x0) {
                    free(piVar20);
                  }
                }
                else {
                  *piStack_80 = iVar35;
                  piStack_80 = piStack_80 + 1;
                }
                piVar20 = local_88;
                lVar29 = (long)piStack_80 - (long)local_88 >> 2;
                if ((lVar29 == (long)(int)local_90[0] + 1) &&
                   (local_68 = local_90, 4 < (long)piStack_80 - (long)local_88)) {
                  lVar14 = lVar29 + -1;
                  if (-1 < lVar29 + -2) {
                    lVar14 = lVar29 + -2;
                  }
                  lVar31 = (lVar14 >> 1) + 1;
                  piVar18 = local_88 + (lVar14 >> 1);
                  do {
                    FUN_0038f934(piVar20,&local_68,lVar29,piVar18);
                    lVar31 = lVar31 + -1;
                    piVar18 = piVar18 + -1;
                  } while (0 < lVar31);
LAB_0038d794:
                  local_68 = local_90;
                  if (4 < (long)piStack_80 - (long)local_88) {
                    iVar35 = *local_88;
                    *local_88 = piStack_80[-1];
                    piStack_80[-1] = iVar35;
                    FUN_0038f934(local_88,&local_68,
                                 ((ulong)((long)piStack_80 - (long)local_88) >> 2) - 1,local_88);
                  }
                }
              }
              uVar32 = uVar32 + 1;
              piVar20 = local_88;
            } while (uVar32 != uVar9);
          }
          uVar32 = (long)piStack_80 - (long)piVar20 >> 2;
          if ((ulong)(long)(int)local_90[0] < uVar32) {
            piVar18 = piStack_80 + -1;
            if (4 < (long)piVar18 - (long)piVar20) {
              uVar32 = (ulong)((long)piVar18 - (long)piVar20) >> 2;
              do {
                piVar18 = piVar18 + -1;
                iVar35 = *piVar20;
                *piVar20 = *piVar18;
                *piVar18 = iVar35;
                if (uVar32 - 2 == 0) break;
                lVar29 = uVar32 - 2;
                if (-1 < (long)(uVar32 - 3)) {
                  lVar29 = uVar32 - 3;
                }
                if (uVar32 == 3) {
LAB_0038d860:
                  uVar24 = 1;
                  piVar11 = piVar20 + 1;
                }
                else {
                  iVar35 = piVar20[2];
                  iVar38 = piVar20[1];
                  cVar7 = *(char *)(lStack_70 + iVar35);
                  cVar8 = *(char *)(lStack_70 + iVar38);
                  if ((cVar8 <= cVar7) && ((iVar35 <= iVar38 || (cVar8 < cVar7))))
                  goto LAB_0038d860;
                  uVar24 = 2;
                  piVar11 = piVar20 + 2;
                }
                iVar35 = *piVar20;
                lVar14 = (long)*piVar11;
                cVar7 = *(char *)(lStack_70 + iVar35);
                if ((*(char *)(lStack_70 + lVar14) <= cVar7) &&
                   ((iVar35 <= *piVar11 || (*(char *)(lStack_70 + lVar14) < cVar7)))) {
                  piVar12 = piVar20;
                  do {
                    piVar26 = piVar11;
                    *piVar12 = (int)lVar14;
                    if (lVar29 >> 1 < (long)uVar24) break;
                    lVar14 = uVar24 * 2;
                    uVar24 = uVar24 << 1 | 1;
                    uVar33 = lVar14 + 2;
                    piVar11 = piVar20 + uVar24;
                    if ((long)uVar33 < (long)(uVar32 - 1)) {
                      iVar38 = piVar11[1];
                      cVar7 = *(char *)(lStack_70 + iVar38);
                      cVar8 = *(char *)(lStack_70 + *piVar11);
                      if (cVar7 < cVar8) {
LAB_0038d938:
                        uVar24 = uVar33;
                        piVar11 = piVar11 + 1;
                      }
                      else if (*piVar11 < iVar38) {
                        if (cVar7 <= cVar8) goto LAB_0038d938;
                      }
                    }
                    lVar14 = (long)*piVar11;
                    cVar7 = *(char *)(lStack_70 + iVar35);
                    if (cVar7 < *(char *)(lStack_70 + lVar14)) break;
                    piVar12 = piVar26;
                  } while ((iVar35 <= *piVar11) || (*(char *)(lStack_70 + lVar14) < cVar7));
                  *piVar26 = iVar35;
                }
                bVar1 = 2 < (long)uVar32;
                uVar32 = uVar32 - 1;
              } while (bVar1);
              uVar32 = (long)piStack_80 - (long)local_88 >> 2;
              piVar20 = local_88;
            }
            uVar24 = (ulong)(int)local_90[0];
            if (uVar24 < uVar32 || uVar24 - uVar32 == 0) {
              if (uVar24 < uVar32) {
                piStack_80 = piVar20 + uVar24;
              }
            }
            else {
              FUN_001bf994(&local_88,uVar24 - uVar32);
            }
          }
          else {
            local_68 = local_90;
            FUN_0038fa8c(piVar20,piStack_80,&local_68);
          }
          piVar18 = piStack_80;
          piVar20 = local_88;
          if ((long)piStack_80 - (long)local_88 != 0) {
            memmove((void *)(lVar15 + uVar21 * lVar22 * 4),local_88,
                    (long)piStack_80 - (long)local_88);
          }
          if (piVar20 != piVar18) {
            puVar17 = (undefined1 *)(lVar23 + uVar21 * lVar22);
            piVar11 = piVar20;
            do {
              piVar12 = piVar11 + 1;
              *puVar17 = *(undefined1 *)(lVar34 + *piVar11);
              puVar17 = puVar17 + 1;
              piVar11 = piVar12;
            } while (piVar18 != piVar12);
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 != uVar36);
      }
    }
    if (piVar20 != (int *)0x0) {
      piStack_80 = piVar20;
      free(piVar20);
    }
    uVar10 = 0;
  }
  else {
switchD_0038c774_caseD_5:
    pcVar28 = *(code **)(param_1 + 0x28);
    uVar10 = FUN_004436ec();
    (*pcVar28)(param_1,"Type %s is currently not supported by TopK.",uVar10);
    uVar10 = 1;
  }
  return uVar10;
}

