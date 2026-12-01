// rea decompile_all
// name: FUN_00283208
// address: 0x283208
// body: available
// range: 0x283208-0x283967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x283964 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00283928) */

void FUN_00283208(long param_1,long param_2,long param_3,int *param_4,long param_5,
                 undefined8 param_6,long param_7,long param_8,long param_9,long param_10,
                 long param_11,long param_12,long param_13)

{
  float *pfVar1;
  uint *puVar2;
  float fVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  void *pvVar9;
  undefined8 *****__dest;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  uint *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  int *piVar19;
  float *pfVar20;
  undefined8 *puVar21;
  long lVar22;
  uint *puVar23;
  undefined8 uVar24;
  uint uVar25;
  ulong uVar26;
  undefined8 uVar27;
  void *__s;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  undefined8 local_d8;
  uint local_a8 [2];
  undefined8 *****local_a0 [3];
  uint local_88 [2];
  undefined8 local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar12 = *(long *)(param_2 + 0x28);
  iVar28 = *param_4;
  piVar19 = param_4 + 2;
  piVar13 = *(int **)piVar19;
  uVar25 = iVar28 - 2;
  uVar15 = (ulong)uVar25;
  piVar7 = piVar13;
  if (iVar28 < 6) {
    piVar7 = piVar19;
  }
  piVar6 = piVar13;
  if (iVar28 < 6) {
    piVar6 = piVar19;
  }
  iVar18 = *(int *)((long)piVar7 + (-(ulong)(uVar25 >> 0x1f) & 0xfffffffc00000000 | uVar15 << 2));
  uVar32 = *(uint *)((long)piVar6 +
                    (-(ulong)(iVar28 - 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar28 - 1U) << 2)
                    );
  if (2 < iVar28) {
    if (iVar28 < 6) {
      if (uVar25 < 8) {
        uVar16 = 0;
      }
      else {
        uVar16 = uVar15 & 0xfffffff8;
        iVar34 = 1;
        iVar35 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar33 = 1;
        piVar7 = param_4 + 6;
        uVar26 = uVar16;
        do {
          piVar13 = piVar7 + -4;
          piVar19 = piVar7 + -2;
          piVar6 = piVar7 + 2;
          uVar8 = *(undefined8 *)piVar7;
          uVar26 = uVar26 - 8;
          piVar7 = piVar7 + 8;
          uVar32 = (int)*(undefined8 *)piVar13 * uVar32;
          iVar33 = (int)((ulong)*(undefined8 *)piVar13 >> 0x20) * iVar33;
          iVar34 = (int)*(undefined8 *)piVar19 * iVar34;
          iVar35 = (int)((ulong)*(undefined8 *)piVar19 >> 0x20) * iVar35;
          iVar28 = (int)uVar8 * iVar28;
          iVar29 = (int)((ulong)uVar8 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)piVar6 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)piVar6 >> 0x20) * iVar31;
        } while (uVar26 != 0);
        uVar32 = iVar28 * uVar32 * iVar30 * iVar34 * iVar29 * iVar33 * iVar31 * iVar35;
        if (uVar16 == uVar15) goto LAB_0028339c;
      }
      lVar11 = uVar15 - uVar16;
      piVar7 = param_4 + uVar16 + 2;
      do {
        lVar11 = lVar11 + -1;
        uVar32 = *piVar7 * uVar32;
        piVar7 = piVar7 + 1;
      } while (lVar11 != 0);
    }
    else {
      if (uVar25 < 8) {
        uVar16 = 0;
      }
      else {
        uVar16 = uVar15 & 0xfffffff8;
        iVar34 = 1;
        iVar35 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar33 = 1;
        piVar7 = piVar13 + 4;
        uVar26 = uVar16;
        do {
          piVar19 = piVar7 + -4;
          piVar6 = piVar7 + -2;
          piVar5 = piVar7 + 2;
          uVar8 = *(undefined8 *)piVar7;
          uVar26 = uVar26 - 8;
          piVar7 = piVar7 + 8;
          uVar32 = (int)*(undefined8 *)piVar19 * uVar32;
          iVar33 = (int)((ulong)*(undefined8 *)piVar19 >> 0x20) * iVar33;
          iVar34 = (int)*(undefined8 *)piVar6 * iVar34;
          iVar35 = (int)((ulong)*(undefined8 *)piVar6 >> 0x20) * iVar35;
          iVar28 = (int)uVar8 * iVar28;
          iVar29 = (int)((ulong)uVar8 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)piVar5 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)piVar5 >> 0x20) * iVar31;
        } while (uVar26 != 0);
        uVar32 = iVar28 * uVar32 * iVar30 * iVar34 * iVar29 * iVar33 * iVar31 * iVar35;
        if (uVar16 == uVar15) goto LAB_0028339c;
      }
      lVar11 = uVar15 - uVar16;
      piVar7 = piVar13 + uVar16;
      do {
        lVar11 = lVar11 + -1;
        uVar32 = *piVar7 * uVar32;
        piVar7 = piVar7 + 1;
      } while (lVar11 != 0);
    }
  }
LAB_0028339c:
  if (param_9 == 0) {
    if (1 < (int)uVar32) {
LAB_002834c8:
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s was not true.",
                 "third_party/tensorflow/lite/kernels/batch_matmul.cc",0x1d2,
                 "scaling_factor_size >= num_batches_to_quantize");
      uVar8 = 1;
      goto LAB_002838d4;
    }
LAB_002834fc:
    uVar15 = 0;
    if (param_12 != 0) goto LAB_0028350c;
LAB_00283578:
    __s = (void *)0x0;
    if (param_11 != 0) goto LAB_00283514;
LAB_00283580:
    uVar8 = 0;
    if (*(char *)(lVar12 + 2) != '\0') goto LAB_00283520;
LAB_0028358c:
    memset(__s,0,*(size_t *)(param_12 + 0x28));
    if (param_8 != 0) goto LAB_00283524;
LAB_002835a4:
    lVar11 = 0;
    if (param_7 != 0) goto LAB_00283530;
LAB_002835b0:
    local_d8 = 0;
    if (param_5 != 0) goto LAB_00283544;
LAB_002835c0:
    lVar22 = 0;
  }
  else {
    puVar23 = *(uint **)(param_9 + 0x10) + 1;
    uVar25 = **(uint **)(param_9 + 0x10);
    local_88[0] = uVar25;
    if ((int)uVar25 < 6) {
      piVar7 = (int *)&local_80;
      memcpy(piVar7,puVar23,(long)(int)uVar25 << 2);
      if (0 < (int)uVar25) goto LAB_00283424;
      if (1 < (int)uVar32) goto LAB_002834c8;
    }
    else {
      piVar7 = (int *)thunk_FUN_004855e0((ulong)uVar25 << 2);
      local_80 = piVar7;
      memcpy(piVar7,puVar23,(ulong)uVar25 << 2);
LAB_00283424:
      uVar15 = (ulong)uVar25;
      if (uVar25 < 8) {
        uVar16 = 0;
        iVar28 = 1;
LAB_00283488:
        lVar11 = uVar15 - uVar16;
        piVar7 = piVar7 + uVar16;
        do {
          lVar11 = lVar11 + -1;
          iVar28 = *piVar7 * iVar28;
          piVar7 = piVar7 + 1;
        } while (lVar11 != 0);
      }
      else {
        uVar16 = uVar15 & 0xfffffff8;
        piVar13 = piVar7 + 4;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        iVar36 = 1;
        uVar26 = uVar16;
        do {
          piVar19 = piVar13 + -4;
          piVar6 = piVar13 + -2;
          piVar5 = piVar13 + 2;
          uVar8 = *(undefined8 *)piVar13;
          uVar26 = uVar26 - 8;
          piVar13 = piVar13 + 8;
          iVar28 = (int)*(undefined8 *)piVar19 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)piVar19 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)piVar6 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)piVar6 >> 0x20) * iVar31;
          iVar33 = (int)uVar8 * iVar33;
          iVar34 = (int)((ulong)uVar8 >> 0x20) * iVar34;
          iVar35 = (int)*(undefined8 *)piVar5 * iVar35;
          iVar36 = (int)((ulong)*(undefined8 *)piVar5 >> 0x20) * iVar36;
        } while (uVar26 != 0);
        iVar28 = iVar33 * iVar28 * iVar35 * iVar30 * iVar34 * iVar29 * iVar36 * iVar31;
        if (uVar16 != uVar15) goto LAB_00283488;
      }
      if ((5 < (int)uVar25) && (local_80 != (int *)0x0)) {
        free(local_80);
      }
      if (iVar28 < (int)uVar32) goto LAB_002834c8;
      if (param_9 == 0) goto LAB_002834fc;
    }
    uVar15 = *(ulong *)(param_9 + 8);
    if (param_12 == 0) goto LAB_00283578;
LAB_0028350c:
    __s = *(void **)(param_12 + 8);
    if (param_11 == 0) goto LAB_00283580;
LAB_00283514:
    uVar8 = *(undefined8 *)(param_11 + 8);
    if (*(char *)(lVar12 + 2) == '\0') goto LAB_0028358c;
LAB_00283520:
    if (param_8 == 0) goto LAB_002835a4;
LAB_00283524:
    lVar11 = *(long *)(param_8 + 8);
    if (param_7 == 0) goto LAB_002835b0;
LAB_00283530:
    local_d8 = *(undefined8 *)(param_7 + 8);
    if (param_5 == 0) goto LAB_002835c0;
LAB_00283544:
    lVar22 = *(long *)(param_5 + 8);
  }
  if (0 < (int)uVar32) {
    if (*(char *)(lVar12 + 2) == '\0') {
      iVar28 = 0;
      uVar16 = (ulong)uVar32;
      uVar26 = uVar15;
      do {
        thunk_FUN_003cb214(lVar22 + (long)iVar28 * 4,iVar18,lVar11 + iVar28,local_88,local_a8,uVar26
                          );
        uVar16 = uVar16 - 1;
        uVar26 = uVar26 + 4;
        iVar28 = iVar28 + iVar18;
      } while (uVar16 != 0);
    }
    else {
      uVar16 = (ulong)uVar32;
      uVar26 = uVar15;
      pvVar9 = __s;
      lVar12 = lVar11;
      do {
        thunk_FUN_003cb424(lVar22,iVar18,lVar12,uVar26,pvVar9);
        uVar16 = uVar16 - 1;
        pvVar9 = (void *)((long)pvVar9 + 4);
        uVar26 = uVar26 + 4;
        lVar12 = lVar12 + iVar18;
        lVar22 = lVar22 + (long)iVar18 * 4;
      } while (uVar16 != 0);
    }
    if (0 < (int)uVar32) {
      pfVar1 = (float *)(param_7 + 0x18);
      uVar26 = (ulong)uVar32;
      if ((uVar32 < 8) || ((uVar15 < param_7 + 0x19U && (pfVar1 < (float *)(uVar15 + uVar26 * 4)))))
      {
        uVar16 = 0;
      }
      else {
        fVar3 = *pfVar1;
        uVar16 = uVar26 & 0xfffffff8;
        puVar21 = (undefined8 *)(uVar15 + 0x10);
        uVar17 = uVar16;
        do {
          uVar17 = uVar17 - 8;
          puVar21[-1] = CONCAT44(fVar3 * (float)((ulong)puVar21[-1] >> 0x20),
                                 fVar3 * (float)puVar21[-1]);
          puVar21[-2] = CONCAT44(fVar3 * (float)((ulong)puVar21[-2] >> 0x20),
                                 fVar3 * (float)puVar21[-2]);
          puVar21[1] = CONCAT44(fVar3 * (float)((ulong)puVar21[1] >> 0x20),fVar3 * (float)puVar21[1]
                               );
          *puVar21 = CONCAT44(fVar3 * (float)((ulong)*puVar21 >> 0x20),fVar3 * (float)*puVar21);
          puVar21 = puVar21 + 4;
        } while (uVar17 != 0);
        if (uVar16 == uVar26) goto LAB_002836c0;
      }
      lVar12 = uVar26 - uVar16;
      pfVar20 = (float *)(uVar15 + uVar16 * 4);
      do {
        lVar12 = lVar12 + -1;
        *pfVar20 = *pfVar1 * *pfVar20;
        pfVar20 = pfVar20 + 1;
      } while (lVar12 != 0);
    }
  }
LAB_002836c0:
  if (param_13 == 0) {
    pvVar9 = (void *)0x0;
    uVar25 = 0;
    local_88[0] = 0;
    uVar32 = 1;
LAB_002837f0:
    memset(pvVar9,0,(ulong)uVar32 << 2);
  }
  else {
    puVar23 = *(uint **)(param_13 + 0x10) + 1;
    uVar25 = **(uint **)(param_13 + 0x10);
    uVar26 = (ulong)uVar25;
    local_88[0] = uVar25;
    if ((int)uVar25 < 6) {
      memcpy(&local_80,puVar23,(long)(int)uVar25 << 2);
      if ((int)uVar25 < 1) {
        uVar32 = 1;
        pvVar9 = *(void **)(param_13 + 8);
        goto LAB_002837f0;
      }
    }
    else {
      local_80 = (int *)thunk_FUN_004855e0(uVar26 << 2);
      memcpy(local_80,puVar23,uVar26 << 2);
    }
    if (uVar25 < 2) {
      uVar17 = 0;
      uVar32 = 1;
LAB_002837a8:
      puVar14 = (uint *)(local_80 + uVar17);
      puVar23 = local_88 + uVar17 + 2;
      lVar12 = uVar26 - uVar17;
      do {
        puVar2 = puVar14;
        if ((int)uVar25 < 6) {
          puVar2 = puVar23;
        }
        puVar14 = puVar14 + 1;
        lVar12 = lVar12 + -1;
        puVar23 = puVar23 + 1;
        uVar32 = *puVar2 * uVar32;
      } while (lVar12 != 0);
    }
    else {
      uVar17 = uVar26 & 0xfffffffe;
      iVar28 = 1;
      piVar7 = (int *)((long)&local_80 + 4);
      iVar18 = 1;
      piVar13 = local_80;
      uVar16 = uVar17;
      do {
        piVar19 = piVar13 + 1;
        piVar6 = piVar13;
        if ((int)uVar25 < 6) {
          piVar19 = piVar7;
          piVar6 = piVar7 + -1;
        }
        piVar13 = piVar13 + 2;
        uVar16 = uVar16 - 2;
        iVar28 = *piVar6 * iVar28;
        iVar18 = *piVar19 * iVar18;
        piVar7 = piVar7 + 2;
      } while (uVar16 != 0);
      uVar32 = iVar18 * iVar28;
      if (uVar17 != uVar26) goto LAB_002837a8;
    }
    if (param_13 == 0) {
      pvVar9 = (void *)0x0;
    }
    else {
      pvVar9 = *(void **)(param_13 + 8);
    }
    if (0 < (int)uVar32) goto LAB_002837f0;
  }
  if (param_13 == 0) {
    local_a8[0] = 0;
    if (param_10 != 0) goto LAB_0028385c;
LAB_00283830:
    uVar24 = 0;
    if (param_13 != 0) goto LAB_00283864;
LAB_00283838:
    uVar27 = 0;
  }
  else {
    puVar23 = *(uint **)(param_13 + 0x10);
    uVar32 = *puVar23;
    local_a8[0] = uVar32;
    if ((int)uVar32 < 6) {
      __dest = local_a0;
    }
    else {
      __dest = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar32 << 2);
      local_a0[0] = __dest;
    }
    memcpy(__dest,puVar23 + 1,(long)(int)uVar32 << 2);
    if (param_10 == 0) goto LAB_00283830;
LAB_0028385c:
    uVar24 = *(undefined8 *)(param_10 + 8);
    if (param_13 == 0) goto LAB_00283838;
LAB_00283864:
    uVar27 = *(undefined8 *)(param_13 + 8);
  }
  uVar10 = FUN_003cd23c(param_1);
  FUN_00283aa0(param_6,local_d8,param_4,lVar11,uVar15,__s,uVar8,local_a8,uVar24,uVar27,
               param_3 + 0x15,uVar10);
  if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *****)0x0)) {
    free(local_a0[0]);
  }
  if ((5 < (int)uVar25) && (local_80 != (int *)0x0)) {
    free(local_80);
  }
  uVar8 = 0;
LAB_002838d4:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}

