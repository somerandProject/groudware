// rea decompile_all
// name: FUN_002eb60c
// address: 0x2eb60c
// body: available
// range: 0x2eb60c-0x2ebccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2ebcc0 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2ebcc8 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2ebccc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002eb60c(long param_1,undefined8 param_2,uint *param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  void *__ptr;
  undefined8 *puVar12;
  undefined8 uVar13;
  char *pcVar14;
  int iVar15;
  code *pcVar16;
  ulong uVar17;
  int *piVar18;
  ulong uVar19;
  uint uVar20;
  undefined8 *puVar21;
  ulong uVar22;
  size_t sVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  int iVar27;
  float fVar28;
  undefined **local_160;
  long *local_158;
  int *piStack_150;
  uint local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined8 *local_128;
  undefined8 *local_120;
  undefined8 *local_118;
  int local_110 [2];
  long local_108;
  undefined8 uStack_100;
  uint *local_f8;
  undefined8 uStack_f0;
  uint local_e8;
  undefined4 uStack_e4;
  int local_e0;
  int iStack_dc;
  uint local_d8;
  uint uStack_d4;
  void **local_d0;
  void *local_c8;
  void *local_c0;
  void *local_b8;
  void *local_b0;
  void *local_a8;
  void *local_a0;
  int local_94;
  long local_90;
  long local_88;
  long local_80;
  int *local_78;
  long local_70;
  long lStack_68;
  
  iVar10 = FUN_003d9114(param_1,param_2,0,&lStack_68);
  if (iVar10 != 0) {
    return iVar10;
  }
  iVar10 = FUN_003d9114(param_1,param_2,1,&local_70);
  if (iVar10 != 0) {
    return iVar10;
  }
  lVar24 = *(long *)(param_1 + 0x10);
  uVar9 = param_3[0xb];
  iVar10 = FUN_003d9270(param_1,param_2,0,&local_78);
  if (iVar10 != 0) {
    return iVar10;
  }
  iVar10 = FUN_003d9270(param_1,param_2,1,&local_80);
  if (iVar10 != 0) {
    return iVar10;
  }
  iVar10 = FUN_003d9270(param_1,param_2,2,&local_88);
  if (iVar10 != 0) {
    return iVar10;
  }
  iVar10 = FUN_003d9270(param_1,param_2,3,&local_90);
  if (iVar10 != 0) {
    return iVar10;
  }
  uVar5 = *param_3;
  uVar20 = uVar5;
  if ((int)param_3[2] <= (int)uVar5) {
    uVar20 = param_3[2];
  }
  if ((int)uVar20 < 1) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s was not true.",
               "third_party/tensorflow/lite/kernels/detection_postprocess.cc",0x285,
               "num_detections_per_class > 0");
    return 1;
  }
  uVar6 = param_3[5];
  uVar7 = *(undefined4 *)(*(long *)(lStack_68 + 0x10) + 8);
  iVar8 = *(int *)(*(long *)(local_70 + 0x10) + 0xc);
  iVar10 = uVar20 + uVar5;
  local_94 = 0;
  local_b0 = (void *)0x0;
  local_a8 = (void *)0x0;
  local_a0 = (void *)0x0;
  if (iVar10 != 0) {
    if (iVar10 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_b0);
    }
    sVar23 = (long)iVar10 * 8;
    local_b0 = (void *)FUN_004855e0(sVar23);
    pvVar1 = (void *)((long)local_b0 + sVar23);
    local_a0 = pvVar1;
    memset(local_b0,0,sVar23);
    local_a8 = pvVar1;
  }
  local_c8 = (void *)0x0;
  local_c0 = (void *)0x0;
  local_b8 = (void *)0x0;
  if (uVar6 != 0) {
    if ((int)uVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_c8);
    }
    sVar23 = (long)(int)uVar6 * 4;
    local_c8 = (void *)FUN_004855e0(sVar23);
    pvVar1 = (void *)((long)local_c8 + sVar23);
    local_b8 = pvVar1;
    memset(local_c8,0,sVar23);
    local_c0 = pvVar1;
  }
  local_d0 = &local_c8;
  local_108 = param_1;
  uStack_100 = param_2;
  local_f8 = param_3;
  uStack_f0 = param_4;
  local_e8 = uVar6;
  uStack_e4 = uVar7;
  local_e0 = iVar8 - uVar6;
  iStack_dc = iVar8;
  local_d8 = uVar20;
  uStack_d4 = uVar5;
  lVar11 = FUN_003cd23c(param_1);
  iVar10 = *(int *)(lVar11 + 0x1c);
  if (iVar10 == 1) {
    iVar10 = FUN_002eb328(&local_108,0,uVar6 - 1,&local_94,&local_b0);
    if (iVar10 != 0) goto LAB_002ebc98;
  }
  else {
    local_128 = (undefined8 *)0x0;
    local_120 = (undefined8 *)0x0;
    local_118 = (undefined8 *)0x0;
    local_110[0] = iVar10;
    if (iVar10 != 0) {
      if (iVar10 < 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_128 = (undefined8 *)FUN_004855e0((long)iVar10 * 0x38);
      local_118 = local_128 + (long)iVar10 * 7;
      uVar20 = 0;
      local_120 = local_128;
      while( true ) {
        local_160 = &PTR_FUN_00495e18;
        uStack_144 = 0;
        uStack_140 = 0;
        uStack_13c = 0;
        uStack_138 = 0;
        local_12c = 0;
        local_134 = 0;
        uStack_130 = 0;
        local_158 = &local_108;
        piStack_150 = local_110;
        local_148 = uVar20;
        if (local_120 < local_118) {
          *local_120 = &PTR_FUN_00495e18;
          local_120[5] = 0;
          local_120[6] = 0;
          local_120[2] = local_110;
          local_120[1] = &local_108;
          local_120[3] = (ulong)uVar20;
          local_120[4] = 0;
          local_120[4] = 0;
          local_120[5] = 0;
          local_120[6] = 0;
          local_120 = local_120 + 7;
        }
        else {
          FUN_002edd90(&local_128,&local_160);
          local_160 = &PTR_FUN_00495e18;
          if ((void *)CONCAT44(uStack_13c,uStack_140) != (void *)0x0) {
            uStack_138 = uStack_140;
            local_134 = uStack_13c;
            free((void *)CONCAT44(uStack_13c,uStack_140));
          }
        }
        if (iVar10 - 1U == uVar20) break;
        uVar20 = uVar20 + 1;
      }
    }
    puVar12 = local_128;
    uVar17 = (long)local_120 - (long)local_128;
    lVar11 = FUN_003cd23c(param_1);
    uVar13 = FUN_003cd6d8(*(undefined8 *)(lVar11 + 8));
    FUN_003d83ec(uVar13,(int)(uVar17 >> 3) * -0x49249249,0x38,puVar12);
    puVar12 = local_120;
    if (local_120 == local_128) {
      puVar21 = local_120;
      if (local_120 == (undefined8 *)0x0) goto LAB_002ebb18;
    }
    else {
      uVar17 = 0;
      uVar26 = 0;
      puVar21 = local_128;
      do {
        iVar10 = *(int *)((long)puVar21 + uVar17 * 0x38 + 0x1c);
        if (iVar10 != 0) {
          uVar25 = -(uVar26 >> 0x1f) & 0xfffffff800000000 | uVar26 << 3;
          uVar19 = (ulong)(int)uVar26;
          memcpy((void *)((long)local_b0 + uVar25),(void *)puVar21[uVar17 * 7 + 4],(long)iVar10 << 3
                );
          pvVar1 = local_b0;
          uVar22 = (ulong)*(int *)((long)local_128 + uVar17 * 0x38 + 0x1c);
          lVar11 = (long)local_b0 + uVar25;
          uVar25 = uVar22;
          if ((long)uVar19 <= (long)uVar22) {
            uVar25 = uVar19;
          }
          pvVar2 = (void *)((long)local_b0 + (uVar22 + uVar19) * 8);
          if (0 < (long)uVar25) {
            do {
              __ptr = (void *)FUN_0048564c(uVar25 << 3,&DAT_0014a395);
              if (__ptr != (void *)0x0) {
                FUN_002ed72c(pvVar1,lVar11,pvVar2,&local_160,uVar19,uVar22,__ptr,uVar25);
                free(__ptr);
                goto LAB_002eb9d4;
              }
              uVar25 = uVar25 >> 1;
            } while (uVar25 != 0);
          }
          FUN_002ed72c(pvVar1,lVar11,pvVar2,&local_160,uVar19,uVar22,0,0);
LAB_002eb9d4:
          uVar20 = *(int *)((long)local_128 + uVar17 * 0x38 + 0x1c) + (int)uVar26;
          uVar4 = uVar5;
          if ((int)uVar20 <= (int)uVar5) {
            uVar4 = uVar20;
          }
          uVar26 = (ulong)uVar4;
          puVar12 = local_120;
          puVar21 = local_128;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < (ulong)(((long)puVar12 - (long)puVar21 >> 3) * 0x6db6db6db6db6db7));
      local_94 = (int)uVar26;
    }
    if (puVar12 == puVar21) {
      puVar12 = puVar21;
    }
    else {
      do {
        puVar12 = puVar12 + -7;
        (**(code **)*puVar12)(puVar12);
      } while (puVar21 != puVar12);
      puVar12 = local_128;
    }
    local_120 = puVar21;
    free(puVar12);
  }
LAB_002ebb18:
  if (0 < (int)uVar5) {
    uVar17 = 0;
    piVar18 = (int *)(lVar24 + (long)(int)uVar9 * 0x70);
    do {
      if ((long)uVar17 < (long)local_94) {
        iVar15 = *local_78;
        if (iVar15 == 1) {
          iVar15 = *piVar18;
          if (iVar15 == 1) {
            piVar3 = (int *)((long)local_b0 + uVar17 * 8);
            iVar10 = *piVar3;
            iVar27 = piVar3[1];
            iVar15 = 0;
            if (iVar8 != 0) {
              iVar15 = iVar10 / iVar8;
            }
            puVar12 = (undefined8 *)(*(long *)(piVar18 + 2) + (long)iVar15 * 0x10);
            uVar13 = *puVar12;
            puVar21 = (undefined8 *)(*(long *)(local_78 + 2) + uVar17 * 0x10);
            puVar21[1] = puVar12[1];
            *puVar21 = uVar13;
            fVar28 = (float)(int)((iVar10 - (iVar8 - uVar6)) - iVar15 * iVar8);
            goto LAB_002ebb68;
          }
          pcVar16 = *(code **)(param_1 + 0x28);
          pcVar14 = "decoded_boxes->type";
          uVar13 = 0x2c9;
        }
        else {
          pcVar16 = *(code **)(param_1 + 0x28);
          pcVar14 = "detection_boxes->type";
          uVar13 = 0x2c8;
        }
LAB_002ebc88:
        iVar10 = 1;
        (*pcVar16)(param_1,"%s:%d %s != %s (%d != %d)",
                   "third_party/tensorflow/lite/kernels/detection_postprocess.cc",uVar13,pcVar14,
                   "kTfLiteFloat32",iVar15,1);
        goto LAB_002ebc98;
      }
      iVar15 = *local_78;
      if (iVar15 != 1) {
        pcVar16 = *(code **)(param_1 + 0x28);
        pcVar14 = "detection_boxes->type";
        uVar13 = 0x2d2;
        goto LAB_002ebc88;
      }
      fVar28 = 0.0;
      iVar27 = 0;
      puVar12 = (undefined8 *)(*(long *)(local_78 + 2) + uVar17 * 0x10);
      *puVar12 = 0;
      puVar12[1] = 0;
LAB_002ebb68:
      lVar24 = uVar17 * 4;
      uVar17 = uVar17 + 1;
      *(float *)(*(long *)(local_80 + 8) + lVar24) = fVar28;
      *(int *)(*(long *)(local_88 + 8) + lVar24) = iVar27;
    } while (uVar17 != uVar5);
  }
  iVar10 = 0;
  **(float **)(local_90 + 8) = (float)local_94;
  local_a8 = local_b0;
LAB_002ebc98:
  if (local_c8 != (void *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  return iVar10;
}

