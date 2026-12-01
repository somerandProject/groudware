// rea decompile_all
// name: FUN_002fa6b0
// address: 0x2fa6b0
// body: available
// range: 0x2fa6b0-0x2fad3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2fad3c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fa6b0(long param_1,long param_2,undefined4 *param_3,undefined8 param_4,long param_5,
                 long param_6,long param_7,int param_8,int param_9,long param_10,long param_11,
                 undefined8 param_12,long param_13,long param_14,long param_15)

{
  undefined1 (*pauVar1) [16];
  float *__s;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 ******ppppppuVar7;
  undefined8 ******ppppppuVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char cVar11;
  undefined8 ******ppppppuVar12;
  undefined8 ******extraout_x8;
  undefined8 ******extraout_x8_00;
  undefined8 ******extraout_x8_01;
  long lVar13;
  ulong uVar14;
  long lVar15;
  float *pfVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  float *pfVar20;
  float *pfVar21;
  ulong uVar22;
  undefined1 (*pauVar23) [16];
  void *__src;
  int iVar24;
  uint *puVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  float *pfVar31;
  uint uVar32;
  ulong uVar33;
  float fVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
  uint local_c8;
  undefined8 ******local_c0 [3];
  uint local_a8;
  undefined8 ******local_a0 [3];
  uint local_88;
  undefined8 ******local_80 [3];
  undefined8 ******local_68;
  
  lVar6 = tpidr_el0;
  ppppppuVar12 = *(undefined8 *******)(lVar6 + 0x28);
  local_68 = ppppppuVar12;
  if (param_5 == 0) {
    uVar28 = 0;
    local_88 = 0;
joined_r0x002fa73c:
    if (param_15 != 0) goto LAB_002fa740;
LAB_002fa784:
    uVar29 = 0;
    local_a8 = 0;
    if (param_6 == 0) goto LAB_002fa794;
LAB_002fa7bc:
    puVar25 = *(uint **)(param_6 + 0x10);
    uVar32 = *puVar25;
    local_c8 = uVar32;
    if ((int)uVar32 < 6) {
      ppppppuVar12 = local_c0;
    }
    else {
      ppppppuVar12 = (undefined8 ******)thunk_FUN_004855e0((ulong)uVar32 << 2);
      local_c0[0] = ppppppuVar12;
    }
    memcpy(ppppppuVar12,puVar25 + 1,(long)(int)uVar32 << 2);
    uVar33 = (ulong)uVar32;
    ppppppuVar12 = local_c0[0];
  }
  else {
    puVar25 = *(uint **)(param_5 + 0x10) + 1;
    local_88 = **(uint **)(param_5 + 0x10);
    uVar28 = (ulong)local_88;
    lVar27 = (long)(int)local_88;
    if ((int)local_88 < 6) {
      memcpy(local_80,puVar25,lVar27 << 2);
      ppppppuVar12 = extraout_x8_00;
      goto joined_r0x002fa73c;
    }
    local_80[0] = (undefined8 ******)thunk_FUN_004855e0(uVar28 << 2);
    memcpy(local_80[0],puVar25,lVar27 << 2);
    ppppppuVar12 = extraout_x8;
    if (param_15 == 0) goto LAB_002fa784;
LAB_002fa740:
    puVar25 = *(uint **)(param_15 + 0x10);
    local_a8 = *puVar25;
    uVar29 = (ulong)local_a8;
    lVar27 = (long)(int)local_a8;
    if ((int)local_a8 < 6) {
      ppppppuVar12 = local_a0;
    }
    else {
      ppppppuVar12 = (undefined8 ******)thunk_FUN_004855e0(uVar29 << 2);
      local_a0[0] = ppppppuVar12;
    }
    memcpy(ppppppuVar12,puVar25 + 1,lVar27 << 2);
    ppppppuVar12 = extraout_x8_01;
    if (param_6 != 0) goto LAB_002fa7bc;
LAB_002fa794:
    uVar33 = 0;
    local_c8 = 0;
  }
  uVar14 = -(uVar33 >> 0x1f) & 0xfffffffc00000000 | uVar33 << 2;
  ppppppuVar7 = local_80[0];
  if ((int)uVar28 < 6) {
    ppppppuVar7 = local_80;
  }
  uVar32 = (uint)uVar33;
  ppppppuVar8 = ppppppuVar12;
  if ((int)uVar32 < 6) {
    ppppppuVar8 = local_c0;
  }
  iVar2 = *(int *)((long)ppppppuVar7 + ((-(uVar28 >> 0x1f) & 0xfffffffc00000000 | uVar28 << 2) - 4))
  ;
  iVar24 = *(int *)((long)ppppppuVar8 + (uVar14 - 4));
  if ((int)uVar32 < 6) {
    ppppppuVar12 = local_c0;
  }
  if (iVar24 <= iVar2) {
    iVar2 = iVar24;
  }
  ppppppuVar7 = local_a0[0];
  if ((int)uVar29 < 6) {
    ppppppuVar7 = local_a0;
  }
  uVar3 = *(uint *)((long)ppppppuVar12 + (uVar14 - 8));
  uVar4 = *(uint *)((long)ppppppuVar7 + ((-(uVar29 >> 0x1f) & 0xfffffffc00000000 | uVar29 << 2) - 4)
                   );
  uVar5 = param_9 - param_8;
  if ((int)uVar3 <= (int)uVar4) {
    uVar4 = uVar3;
  }
  if (param_5 == 0) {
    lVar30 = (long)iVar2 * (long)param_8;
    lVar27 = lVar30 * 4;
    if (param_15 == 0) goto LAB_002fa8dc;
LAB_002fa8c0:
    lVar13 = *(long *)(param_15 + 8);
  }
  else {
    lVar30 = (long)iVar2 * (long)param_8;
    lVar27 = *(long *)(param_5 + 8) + lVar30 * 4;
    if (param_15 != 0) goto LAB_002fa8c0;
LAB_002fa8dc:
    lVar13 = 0;
  }
  __s = (float *)(lVar13 + (long)(int)(uVar4 * param_8) * 4);
  if (param_7 == 0) {
    if (0 < (int)(uVar4 * uVar5)) {
      memset(__s,0,(ulong)(uVar4 * uVar5) << 2);
    }
  }
  else if ((0 < (int)uVar5) && (uVar4 != 0)) {
    __src = *(void **)(param_7 + 8);
    uVar29 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
    uVar28 = (ulong)uVar5;
    pfVar31 = __s;
    do {
      memmove(pfVar31,__src,uVar29);
      uVar28 = uVar28 - 1;
      pfVar31 = (float *)((long)pfVar31 + uVar29);
    } while (uVar28 != 0);
  }
  uVar28 = thunk_FUN_003cb080(lVar27,iVar2 * uVar5);
  if ((uVar28 & 1) != 0) {
    FUN_002f98a8(__s,uVar4 * uVar5,*param_3,__s);
    goto joined_r0x002fac8c;
  }
  if (param_11 == 0) {
    lVar13 = 0;
    cVar11 = *(char *)((long)param_3 + 9);
    if (cVar11 == '\0') goto LAB_002faa48;
LAB_002fa9a4:
    lVar18 = (long)param_8;
    lVar15 = 0;
    if (param_14 != 0) {
      lVar15 = *(long *)(param_14 + 8);
    }
    lVar15 = lVar15 + lVar18 * 4;
    if (param_13 == 0) {
      uVar28 = lVar13 + lVar18 * 4;
      goto joined_r0x002faa54;
    }
    pfVar31 = *(float **)(param_13 + 8);
    uVar28 = lVar13 + lVar18 * 4;
  }
  else {
    lVar13 = *(long *)(param_11 + 8);
    cVar11 = *(char *)((long)param_3 + 9);
    if (cVar11 != '\0') goto LAB_002fa9a4;
LAB_002faa48:
    lVar15 = 0;
    uVar28 = lVar13 + (long)param_8 * 4;
joined_r0x002faa54:
    pfVar31 = (float *)0x0;
  }
  lVar18 = 0;
  if (param_10 != 0) {
    lVar18 = *(long *)(param_10 + 8);
  }
  lVar19 = (long)param_8;
  lVar18 = lVar18 + lVar30;
  if (0 < (int)uVar5) {
    if (cVar11 == '\0') {
      iVar24 = 0;
      uVar33 = (ulong)uVar5;
      uVar29 = uVar28;
      do {
        thunk_FUN_003cb214(lVar27 + (long)iVar24 * 4,iVar2,lVar18 + iVar24,auStack_cc,auStack_d0,
                           uVar29);
        uVar33 = uVar33 - 1;
        uVar29 = uVar29 + 4;
        iVar24 = iVar24 + iVar2;
      } while (uVar33 != 0);
    }
    else {
      uVar33 = (ulong)uVar5;
      lVar30 = lVar15;
      lVar26 = lVar18;
      uVar29 = uVar28;
      do {
        thunk_FUN_003cb424(lVar27,iVar2,lVar26,uVar29,lVar30);
        uVar33 = uVar33 - 1;
        lVar30 = lVar30 + 4;
        uVar29 = uVar29 + 4;
        lVar26 = lVar26 + iVar2;
        lVar27 = lVar27 + (long)iVar2 * 4;
      } while (uVar33 != 0);
    }
    if (0 < (int)uVar5) {
      uVar29 = (ulong)uVar5;
      pfVar20 = (float *)(param_6 + 0x18);
      if ((uVar5 < 8) ||
         ((uVar28 < param_6 + 0x19U && (pfVar20 < (float *)(lVar13 + (lVar19 + uVar29) * 4))))) {
        uVar33 = 0;
LAB_002faaf0:
        lVar27 = uVar29 - uVar33;
        pfVar16 = (float *)(lVar13 + (uVar33 + lVar19) * 4);
        do {
          lVar27 = lVar27 + -1;
          *pfVar16 = *pfVar20 * *pfVar16;
          pfVar16 = pfVar16 + 1;
        } while (lVar27 != 0);
      }
      else {
        fVar34 = *pfVar20;
        uVar33 = uVar29 & 0xfffffff8;
        pfVar16 = (float *)(lVar13 + lVar19 * 4 + 0x10);
        uVar14 = uVar33;
        do {
          uVar14 = uVar14 - 8;
          *(ulong *)(pfVar16 + -2) =
               CONCAT44(fVar34 * (float)((ulong)*(undefined8 *)(pfVar16 + -2) >> 0x20),
                        fVar34 * (float)*(undefined8 *)(pfVar16 + -2));
          *(ulong *)(pfVar16 + -4) =
               CONCAT44(fVar34 * (float)((ulong)*(undefined8 *)(pfVar16 + -4) >> 0x20),
                        fVar34 * (float)*(undefined8 *)(pfVar16 + -4));
          pfVar16[2] = fVar34 * pfVar16[2];
          pfVar16[3] = fVar34 * pfVar16[3];
          *pfVar16 = fVar34 * *pfVar16;
          pfVar16[1] = fVar34 * pfVar16[1];
          pfVar16 = pfVar16 + 8;
        } while (uVar14 != 0);
        if (uVar33 != uVar29) goto LAB_002faaf0;
      }
      if (((*(char *)((long)param_3 + 9) != '\0') && (0 < (int)uVar5)) && (0 < (int)uVar4)) {
        uVar14 = (ulong)uVar4;
        uVar33 = 0;
        uVar17 = uVar14 & 0xfffffff8;
        pfVar20 = __s;
        do {
          fVar34 = *(float *)(uVar28 + uVar33 * 4) * (float)*(int *)(lVar15 + uVar33 * 4);
          if ((uVar4 < 8) || ((pfVar20 < pfVar31 + uVar4 && (pfVar31 < pfVar20 + uVar14)))) {
            pfVar16 = pfVar20;
            uVar22 = 0;
LAB_002fab90:
            lVar27 = uVar14 - uVar22;
            pfVar20 = pfVar16;
            pfVar21 = pfVar31 + uVar22;
            do {
              lVar27 = lVar27 + -1;
              pfVar16 = pfVar20 + 1;
              *pfVar20 = *pfVar20 - fVar34 * (float)(int)*pfVar21;
              pfVar20 = pfVar16;
              pfVar21 = pfVar21 + 1;
            } while (lVar27 != 0);
          }
          else {
            pfVar16 = pfVar20 + uVar17;
            pfVar20 = pfVar20 + 4;
            uVar22 = uVar17;
            pauVar23 = (undefined1 (*) [16])(pfVar31 + 4);
            do {
              pauVar1 = pauVar23 + -1;
              auVar36 = *pauVar23;
              uVar10 = *(undefined8 *)(pfVar20 + -2);
              uVar9 = *(undefined8 *)(pfVar20 + -4);
              uVar22 = uVar22 - 8;
              pauVar23 = pauVar23 + 2;
              auVar35 = NEON_scvtf(*pauVar1,4);
              auVar36 = NEON_scvtf(auVar36,4);
              auVar37._0_8_ =
                   CONCAT44((float)((ulong)*(undefined8 *)pfVar20 >> 0x20) - fVar34 * auVar36._4_4_,
                            (float)*(undefined8 *)pfVar20 - fVar34 * auVar36._0_4_);
              auVar37._8_4_ = (float)*(undefined8 *)(pfVar20 + 2) - fVar34 * auVar36._8_4_;
              auVar37._12_4_ =
                   (float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20) - fVar34 * auVar36._12_4_;
              pfVar20[-2] = (float)uVar10 - fVar34 * auVar35._8_4_;
              pfVar20[-1] = (float)((ulong)uVar10 >> 0x20) - fVar34 * auVar35._12_4_;
              pfVar20[-4] = (float)uVar9 - fVar34 * auVar35._0_4_;
              pfVar20[-3] = (float)((ulong)uVar9 >> 0x20) - fVar34 * auVar35._4_4_;
              *(long *)(pfVar20 + 2) = auVar37._8_8_;
              *(undefined8 *)pfVar20 = auVar37._0_8_;
              pfVar20 = pfVar20 + 8;
            } while (uVar22 != 0);
            uVar22 = uVar17;
            if (uVar17 != uVar14) goto LAB_002fab90;
          }
          uVar33 = uVar33 + 1;
          pfVar20 = pfVar16;
        } while (uVar33 != uVar29);
      }
    }
  }
  lVar27 = *(long *)(param_1 + 0x10);
  if (param_6 == 0) {
    uVar9 = 0;
    if (lVar27 == 0) goto LAB_002fac50;
LAB_002fac28:
    uVar10 = *(undefined8 *)(lVar27 + (long)*(int *)(*(long *)(param_2 + 0x18) + 0x18) * 0x70 + 8);
  }
  else {
    uVar9 = *(undefined8 *)(param_6 + 8);
    if (lVar27 != 0) goto LAB_002fac28;
LAB_002fac50:
    uVar10 = 0;
  }
  thunk_FUN_003cac7c(uVar9,uVar10,uVar4,iVar2,lVar18,uVar28,uVar5,__s);
  FUN_002f98a8(__s,uVar4 * uVar5,*param_3,__s);
  uVar32 = local_c8;
joined_r0x002fac8c:
  if ((5 < (int)uVar32) && (local_c0[0] != (undefined8 ******)0x0)) {
    free(local_c0[0]);
  }
  if ((5 < (int)local_a8) && (local_a0[0] != (undefined8 ******)0x0)) {
    free(local_a0[0]);
  }
  if ((5 < (int)local_88) && (local_80[0] != (undefined8 ******)0x0)) {
    free(local_80[0]);
  }
  if (*(undefined8 *******)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

