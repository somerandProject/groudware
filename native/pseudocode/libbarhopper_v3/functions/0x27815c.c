// rea decompile_all
// name: FUN_0027815c
// address: 0x27815c
// body: available
// range: 0x27815c-0x278607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x278604 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0027815c(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  void *__s;
  void *pvVar6;
  undefined8 uVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  undefined4 *puVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  float *pfVar16;
  long lVar17;
  long *plVar19;
  long *plVar18;
  long lVar20;
  int iVar21;
  size_t __n;
  long lVar22;
  long lVar23;
  long lVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  bool bVar27;
  undefined4 uVar28;
  long *local_a0;
  long *local_98;
  undefined8 local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  long local_70;
  long local_68;
  
  puVar25 = *(undefined4 **)(param_2 + 0x20);
  iVar4 = FUN_003d9114(param_1,param_2,0,&local_68);
  if (iVar4 != 0) {
    return iVar4;
  }
  iVar4 = FUN_003d9270(param_1,param_2,0,&local_70);
  if (iVar4 != 0) {
    return iVar4;
  }
  uVar5 = FUN_003b103c(*(undefined8 *)(puVar25 + 4),*puVar25,puVar25[1]);
  if ((uVar5 & 1) == 0) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s was not true.",
               "third_party/tensorflow/lite/kernels/audio_spectrogram.cc",0x77,
               "params->spectrogram->Initialize(params->window_size, params->stride)");
    return 1;
  }
  if (local_68 == 0) {
    puVar26 = (undefined4 *)0x0;
  }
  else {
    puVar26 = *(undefined4 **)(local_68 + 8);
  }
  iVar4 = *(int *)(*(long *)(local_68 + 0x10) + 4);
  if (local_70 == 0) {
    lVar23 = 0;
  }
  else {
    lVar23 = *(long *)(local_70 + 8);
  }
  iVar1 = *(int *)(*(long *)(local_68 + 0x10) + 8);
  iVar2 = *(int *)(*(long *)(puVar25 + 4) + 4);
  lVar20 = (long)iVar2;
  local_88 = (void *)0x0;
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  if (iVar4 == 0) {
    __s = (void *)0x0;
    pvVar6 = local_80;
  }
  else {
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_88);
    }
    __n = (long)iVar4 * 4;
    __s = (void *)FUN_004855e0(__n);
    pvVar6 = (void *)((long)__s + __n);
    local_88 = __s;
    local_78 = pvVar6;
    memset(__s,0,__n);
  }
  local_80 = __s;
  if (iVar1 < 1) {
    iVar21 = 0;
  }
  else {
    lVar22 = 0;
    iVar21 = 0;
    lVar24 = 0;
    local_80 = pvVar6;
    do {
      iVar3 = puVar25[3];
      if (0 < iVar4) {
        lVar9 = 0;
        puVar12 = puVar26;
        do {
          uVar28 = *puVar12;
          puVar12 = puVar12 + iVar1;
          *(undefined4 *)((long)local_88 + lVar9 * 4) = uVar28;
          lVar9 = lVar9 + 1;
        } while (iVar4 != lVar9);
      }
      local_a0 = (long *)0x0;
      local_98 = (long *)0x0;
      local_90 = 0;
      uVar5 = FUN_003b0e08(*(undefined8 *)(puVar25 + 4),&local_88,&local_a0);
      if ((uVar5 & 1) == 0) {
        pcVar11 = *(code **)(param_1 + 0x28);
        uVar7 = 0x8c;
        pcVar8 = 
        "params->spectrogram->ComputeSquaredMagnitudeSpectrogram( input_for_channel, &spectrogram_output)"
        ;
LAB_0027847c:
        (*pcVar11)(param_1,"%s:%d %s was not true.",
                   "third_party/tensorflow/lite/kernels/audio_spectrogram.cc",uVar7,pcVar8);
LAB_002784b4:
        bVar27 = false;
        iVar21 = 1;
      }
      else {
        lVar9 = ((long)local_98 - (long)local_a0 >> 3) * -0x5555555555555555;
        if (lVar9 != (int)puVar25[3]) {
          (**(code **)(param_1 + 0x28))
                    (param_1,"%s:%d %s != %s (%d != %d)",
                     "third_party/tensorflow/lite/kernels/audio_spectrogram.cc",0x8e,
                     "spectrogram_output.size()","params->output_height");
          goto LAB_002784b4;
        }
        if ((local_a0 != local_98) && (lVar20 != local_a0[1] - *local_a0 >> 2)) {
          pcVar11 = *(code **)(param_1 + 0x28);
          uVar7 = 0x90;
          pcVar8 = "spectrogram_output.empty() || (spectrogram_output[0].size() == output_width)";
          goto LAB_0027847c;
        }
        if ((int)puVar25[3] < 1) {
LAB_00278548:
          bVar27 = true;
        }
        else {
          if (0 < iVar2) {
            pfVar16 = (float *)*local_a0;
            lVar10 = local_a0[1] - (long)pfVar16 >> 2;
            if (lVar10 == lVar20) {
              lVar9 = 0;
              lVar14 = lVar23 + lVar24 * lVar20 * (long)iVar3 * 4;
              lVar15 = lVar23 + lVar22 * iVar3;
              plVar13 = local_a0;
              do {
                if (*(char *)(puVar25 + 2) == '\0') {
                  *(float *)(lVar14 + lVar9 * lVar20 * 4) = SQRT(*pfVar16);
                  if (iVar2 != 1) {
                    lVar10 = 1;
                    do {
                      lVar17 = lVar10 * 4;
                      lVar10 = lVar10 + 1;
                      *(float *)(lVar15 + lVar17) = SQRT(*(float *)(*plVar13 + lVar17));
                    } while (lVar20 != lVar10);
                  }
                }
                else {
                  *(float *)(lVar14 + lVar9 * lVar20 * 4) = *pfVar16;
                  if (iVar2 != 1) {
                    lVar10 = 1;
                    do {
                      lVar17 = lVar10 * 4;
                      lVar10 = lVar10 + 1;
                      *(undefined4 *)(lVar15 + lVar17) = *(undefined4 *)(*plVar13 + lVar17);
                    } while (lVar20 != lVar10);
                  }
                }
                lVar9 = lVar9 + 1;
                if ((int)puVar25[3] <= lVar9) goto LAB_00278548;
                plVar13 = local_a0 + lVar9 * 3;
                pfVar16 = (float *)*plVar13;
                lVar15 = lVar15 + lVar20 * 4;
                lVar10 = plVar13[1] - (long)pfVar16 >> 2;
              } while (lVar10 == lVar20);
            }
LAB_0027841c:
            (**(code **)(param_1 + 0x28))
                      (param_1,"%s:%d %s != %s (%d != %d)",
                       "third_party/tensorflow/lite/kernels/audio_spectrogram.cc",0x93,
                       "spectrogram_row.size()","output_width",lVar10,lVar20);
            goto LAB_002784b4;
          }
          lVar14 = 0;
          plVar13 = local_a0 + 1;
          do {
            lVar10 = *plVar13 - plVar13[-1] >> 2;
            if (lVar10 != lVar20) goto LAB_0027841c;
            lVar14 = lVar14 + 1;
            plVar13 = plVar13 + 3;
            bVar27 = true;
          } while (lVar14 < lVar9);
        }
      }
      plVar13 = local_a0;
      if (local_a0 != (long *)0x0) {
        if (local_98 != local_a0) {
          plVar18 = local_98;
          do {
            plVar19 = plVar18 + -3;
            pvVar6 = (void *)*plVar19;
            if (pvVar6 != (void *)0x0) {
              plVar18[-2] = (long)pvVar6;
              free(pvVar6);
            }
            plVar18 = plVar19;
          } while (plVar13 != plVar19);
        }
        local_98 = plVar13;
        free(local_a0);
      }
      if (!bVar27) goto LAB_002785c8;
      lVar24 = lVar24 + 1;
      puVar26 = puVar26 + 1;
      lVar22 = lVar22 + lVar20 * 4;
    } while (lVar24 != iVar1);
    iVar21 = 0;
LAB_002785c8:
    local_80 = local_88;
  }
  if (local_80 != (void *)0x0) {
    free(local_80);
  }
  return iVar21;
}

