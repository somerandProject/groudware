// rea decompile_all
// name: FUN_002ead54
// address: 0x2ead54
// body: available
// range: 0x2ead54-0x2eb327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2eb318 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2eb320 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2eb324 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002ead54(long param_1,undefined8 param_2,long param_3,undefined8 param_4,int param_5,
                long *param_6)

{
  ulong uVar1;
  void *pvVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  size_t __n;
  int iVar8;
  void *__dest;
  undefined8 uVar9;
  char *pcVar10;
  code *pcVar11;
  ulong uVar12;
  float *pfVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  size_t __n_00;
  int iVar17;
  int *piVar18;
  undefined4 *__src;
  undefined4 *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  void *local_d8;
  void *local_d0;
  void *local_c8;
  void *local_c0;
  void *local_b8;
  undefined8 local_b0;
  void *local_a8;
  void *local_a0;
  undefined8 local_98;
  void *local_90;
  void *local_88;
  undefined8 local_80;
  long local_78;
  
  iVar8 = FUN_003d9114(param_1,param_2,0,&local_78);
  if (iVar8 != 0) {
    return iVar8;
  }
  if (param_5 < 0) {
    pcVar11 = *(code **)(param_1 + 0x28);
    pcVar10 = "(max_detections >= 0)";
    uVar9 = 0x1b8;
  }
  else {
    fVar31 = *(float *)(param_3 + 0x10);
    if ((fVar31 <= 0.0) || (1.0 < fVar31)) {
      pcVar11 = *(code **)(param_1 + 0x28);
      pcVar10 = 
      "(intersection_over_union_threshold > 0.0f) && (intersection_over_union_threshold <= 1.0f)";
      uVar9 = 0x1bc;
    }
    else {
      lVar21 = *(long *)(param_1 + 0x10);
      lVar20 = (long)*(int *)(param_3 + 0x2c);
      piVar18 = (int *)(lVar21 + lVar20 * 0x70);
      iVar8 = *piVar18;
      if (iVar8 != 1) {
        (**(code **)(param_1 + 0x28))
                  (param_1,"%s:%d %s != %s (%d != %d)",
                   "third_party/tensorflow/lite/kernels/detection_postprocess.cc",0x1be,
                   "decoded_boxes->type","kTfLiteFloat32",iVar8,1);
        return 1;
      }
      uVar7 = *(uint *)(*(long *)(local_78 + 0x10) + 8);
      if ((int)uVar7 < 1) {
LAB_002eaf30:
        local_90 = (void *)0x0;
        local_88 = (void *)0x0;
        local_80 = 0;
        local_a8 = (void *)0x0;
        local_a0 = (void *)0x0;
        local_98 = 0;
        FUN_002eab50(*(undefined4 *)(param_3 + 0xc),param_4,&local_a8,&local_90);
        local_c0 = (void *)0x0;
        local_b8 = (void *)0x0;
        local_b0 = 0;
        uVar16 = (long)local_a0 - (long)local_a8;
        uVar12 = uVar16 >> 2;
        __n = (long)(uVar16 * 0x40000000) >> 0x20;
        iVar8 = (int)uVar12;
        if (iVar8 != 0) {
          FUN_001bf994(&local_c0);
        }
        FUN_002eaa18(local_a8,uVar12 & 0xffffffff,local_c0);
        __src = (undefined4 *)*param_6;
        if (iVar8 <= param_5) {
          param_5 = iVar8;
        }
        param_6[1] = (long)__src;
        local_d8 = (void *)0x0;
        local_d0 = (void *)0x0;
        local_c8 = (void *)0x0;
        if (__n != 0) {
          if ((uVar16 & 0x3ffffffff) >> 0x21 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00488a90(&local_d8);
          }
          local_d8 = (void *)FUN_004855e0(__n);
          pvVar2 = (void *)((long)local_d8 + __n);
          local_c8 = pvVar2;
          memset(local_d8,1,__n);
          local_d0 = pvVar2;
        }
        if ((0 < iVar8) && (param_5 != 0)) {
          uVar15 = 0;
          __n_00 = 0;
          lVar22 = 0;
          uVar23 = 1;
          puVar19 = __src;
          do {
            pvVar2 = local_90;
            if (*(char *)((long)local_d8 + lVar22) == '\x01') {
              lVar14 = (long)*(int *)((long)local_c0 + lVar22 * 4);
              if (puVar19 == (undefined4 *)param_6[2]) {
                uVar1 = uVar15 + 1;
                if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00488a90(param_6);
                }
                if (uVar1 <= (ulong)((long)__n_00 >> 1)) {
                  uVar1 = (long)__n_00 >> 1;
                }
                if (0x1ffffffffffffffe < uVar15) {
                  uVar1 = 0x3fffffffffffffff;
                }
                if (uVar1 == 0) {
                  __dest = (void *)0x0;
                }
                else {
                  if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  __dest = (void *)FUN_004855e0(uVar1 << 2);
                }
                puVar19 = (undefined4 *)((long)__dest + uVar15 * 4);
                *puVar19 = *(undefined4 *)((long)pvVar2 + lVar14 * 4);
                if (0 < (long)__n_00) {
                  memcpy(__dest,__src,__n_00);
                }
                *param_6 = (long)__dest;
                param_6[1] = (long)(puVar19 + 1);
                param_6[2] = (long)((long)__dest + uVar1 * 4);
                if (__src != (undefined4 *)0x0) {
                  free(__src);
                }
              }
              else {
                *puVar19 = *(undefined4 *)((long)local_90 + lVar14 * 4);
                param_6[1] = (long)(puVar19 + 1);
              }
              uVar12 = (ulong)((int)uVar12 - 1);
              *(undefined1 *)((long)local_d8 + lVar22) = 0;
              if (lVar22 + 1 < (long)__n) {
                uVar15 = uVar23;
                do {
                  if (*(char *)((long)local_d8 + uVar15) == '\x01') {
                    iVar8 = *piVar18;
                    if (iVar8 != 1) {
                      iVar17 = 1;
                      (**(code **)(param_1 + 0x28))
                                (param_1,"%s:%d %s != %s (%d != %d)",
                                 "third_party/tensorflow/lite/kernels/detection_postprocess.cc",
                                 0x1df,"decoded_boxes->type","kTfLiteFloat32",iVar8,1);
                      goto LAB_002eb2d0;
                    }
                    lVar14 = *(long *)(lVar21 + lVar20 * 0x70 + 8);
                    fVar33 = 0.0;
                    pfVar13 = (float *)(lVar14 + (long)*(int *)((long)local_90 +
                                                               (long)*(int *)((long)local_c0 +
                                                                             lVar22 * 4) * 4) * 0x10
                                       );
                    pfVar3 = (float *)(lVar14 + (long)*(int *)((long)local_90 +
                                                              (long)*(int *)((long)local_c0 +
                                                                            uVar15 * 4) * 4) * 0x10)
                    ;
                    fVar27 = pfVar13[2];
                    fVar24 = pfVar13[3];
                    fVar30 = pfVar13[1];
                    fVar29 = pfVar3[2];
                    fVar28 = pfVar3[3];
                    fVar32 = pfVar3[1];
                    fVar25 = (fVar27 - *pfVar13) * (fVar24 - fVar30);
                    if ((0.0 < fVar25) &&
                       (fVar26 = (fVar29 - *pfVar3) * (fVar28 - fVar32), 0.0 < fVar26)) {
                      pfVar4 = pfVar3;
                      if (*pfVar3 <= *pfVar13) {
                        pfVar4 = pfVar13;
                      }
                      pfVar5 = pfVar3 + 1;
                      if (fVar32 <= fVar30) {
                        pfVar5 = pfVar13 + 1;
                      }
                      pfVar6 = pfVar3 + 2;
                      if (fVar27 <= fVar29) {
                        pfVar6 = pfVar13 + 2;
                      }
                      pfVar3 = pfVar3 + 3;
                      if (fVar24 <= fVar28) {
                        pfVar3 = pfVar13 + 3;
                      }
                      fVar24 = *pfVar6 - *pfVar4;
                      if (fVar24 <= 0.0) {
                        fVar24 = 0.0;
                      }
                      fVar27 = *pfVar3 - *pfVar5;
                      if (fVar27 <= 0.0) {
                        fVar27 = 0.0;
                      }
                      fVar33 = (fVar24 * fVar27) / ((fVar25 + fVar26) - fVar24 * fVar27);
                    }
                    if (fVar31 < fVar33) {
                      uVar12 = (ulong)((int)uVar12 - 1);
                      *(undefined1 *)((long)local_d8 + uVar15) = 0;
                    }
                  }
                  uVar15 = uVar15 + 1;
                } while ((uVar16 >> 2 & 0xffffffff) != uVar15);
              }
            }
            lVar22 = lVar22 + 1;
            iVar17 = 0;
            if (((int)uVar12 == 0) || ((long)__n <= lVar22)) goto LAB_002eb2d0;
            __src = (undefined4 *)*param_6;
            puVar19 = (undefined4 *)param_6[1];
            uVar23 = uVar23 + 1;
            __n_00 = (long)puVar19 - (long)__src;
            uVar15 = (long)__n_00 >> 2;
          } while (uVar15 < (ulong)(long)param_5);
        }
        iVar17 = 0;
LAB_002eb2d0:
        if (local_d8 != (void *)0x0) {
          local_d0 = local_d8;
          free(local_d8);
        }
        if (local_c0 != (void *)0x0) {
          local_b8 = local_c0;
          free(local_c0);
        }
        if (local_a8 != (void *)0x0) {
          local_a0 = local_a8;
          free(local_a8);
        }
        if (local_90 == (void *)0x0) {
          return iVar17;
        }
        local_88 = local_90;
        free(local_90);
        return iVar17;
      }
      pfVar13 = *(float **)(lVar21 + lVar20 * 0x70 + 8);
      if ((*pfVar13 <= pfVar13[2]) && (pfVar13[1] <= pfVar13[3])) {
        pfVar13 = pfVar13 + 7;
        uVar12 = 1;
        do {
          uVar16 = uVar12;
          if ((uVar7 == uVar16) || (pfVar13[-1] < pfVar13[-3])) break;
          pfVar3 = pfVar13 + -2;
          fVar25 = *pfVar13;
          pfVar13 = pfVar13 + 4;
          uVar12 = uVar16 + 1;
        } while (*pfVar3 <= fVar25);
        if (uVar7 <= uVar16) goto LAB_002eaf30;
      }
      pcVar11 = *(code **)(param_1 + 0x28);
      pcVar10 = "ValidateBoxes(decoded_boxes, num_boxes)";
      uVar9 = 0x1bf;
    }
  }
  (*pcVar11)(param_1,"%s:%d %s was not true.",
             "third_party/tensorflow/lite/kernels/detection_postprocess.cc",uVar9,pcVar10);
  return 1;
}

